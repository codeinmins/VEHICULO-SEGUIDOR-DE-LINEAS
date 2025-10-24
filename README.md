# 🚗 Robot Seguidor de Línea — Arduino + Tinkercad

Este proyecto muestra la simulación de un **robot seguidor de línea** construido en **Tinkercad** y programado en **Arduino UNO**.  
El sistema utiliza **tres sensores infrarrojos (IR)** para detectar una línea negra y ajustar la dirección de los motores, manteniendo el movimiento del robot dentro del camino trazado.

---

## 🧠 Descripción del proyecto

El robot sigue una línea negra sobre una superficie clara utilizando tres sensores IR (izquierdo, central y derecho).  
Según las lecturas, el sistema decide si debe **avanzar**, **girar** o **detenerse**, controlando dos motores DC a través de un **driver L298N**.  

Este proyecto está completamente simulado en **[Tinkercad](https://www.tinkercad.com)** y es ideal para aprender sobre sensores, control de motores y lógica básica en robótica.

---

## ⚙️ Componentes utilizados

- 1 × Arduino UNO  
- 1 × Módulo driver de motores **L298N**  
- 2 × Motores DC con ruedas  
- 1 × Rueda loca delantera  
- 3 × Sensores IR (siguelínea)  
- 1 × Fuente de alimentación 7–12V o batería de 9V  
- Cables de conexión (jumpers)

---

## 🧩 Archivos del proyecto

- `sketchup.ino` → Código principal del robot  
- `/images/schemas.png` → Imagen del circuito simulado  
- `README.md` → Documentación del proyecto  

---

## 📸 Circuito en Tinkercad

![Circuito en Tinkercad](images/schema.png)

---

## 🚀 Cómo probar el proyecto

1. Descarga este repositorio.  
2. Abre el archivo `sketchup.ino` en el **Arduino IDE**.  
3. Conecta tu **Arduino UNO** y sube el programa.  
4. Asegúrate de que los sensores IR y el driver L298N estén correctamente cableados.  
5. Coloca el robot sobre una pista con una línea negra y observa cómo sigue el recorrido.

---

## 🎥 Redes sociales

Sigue el desarrollo y las demostraciones de este y otros proyectos:

- 📱 **TikTok:** [code.in.mins](https://www.tiktok.com/@code.in.mins)  
- ▶️ **YouTube:** [code-in-mins](https://youtube.com/@code-in-mins)

---

## 🧾 Licencia

Este proyecto está disponible bajo la licencia **MIT**.  
Puedes usarlo, modificarlo y compartirlo con fines educativos o personales, citando al autor.

---

## 👨‍💻 Autor

Proyecto desarrollado por **Code in mins**  
> Experimentos, simulaciones y prototipos para aprender electrónica y robótica de forma práctica.
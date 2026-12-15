// FUN_0cb91570 @ 0xcb91570  (thumb)

void FUN_0cb91570(int param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  puVar4 = puRam2014f99c;
  if (puRam2014f99c != (undefined4 *)0x0) {
    do {
      if (puVar4[3] == param_1) {
        if (-1 < (int)(puVar4[2] << 0x1f)) {
          FUN_0cb5fd00(0x2014f99c,puVar4);
          FUN_0cb5f1e4(0x2cd747a8,puVar4,*puVar4);
          FUN_0cbb5f4c(puVar4 + -2);
          goto joined_r0x0cb915e2;
        }
        if (param_1 != 0) {
          bVar1 = *(byte *)(puVar4 + 1);
          bVar2 = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            pcVar3 = pcRam2014f938;
            if (pcRam2014f938 != (code *)0x0) {
LAB_0cb915a0:
              (*pcVar3)(param_1,2 < bVar1,bVar2);
            }
          }
          else if (pcRam2014f910 != (code *)0x0) {
            bVar2 = 0;
            pcVar3 = pcRam2014f910;
            goto LAB_0cb915a0;
          }
        }
        FUN_0cb5f1e4(0x2cd7476c,puVar4,*puVar4);
        puVar4[3] = 0;
joined_r0x0cb915e2:
        if (puRam2014f9a4 != puVar4) {
          return;
        }
        puRam2014f9a4 = (undefined4 *)0x0;
        return;
      }
      puVar4 = (undefined4 *)puVar4[-2];
    } while (puVar4 != (undefined4 *)0x0);
  }
  return;
}



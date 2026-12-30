// FUN_0c75cdb4 @ 0xc75cdb4  (thumb)

void FUN_0c75cdb4(int param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  puVar4 = puRam2013c2f4;
  if (puRam2013c2f4 != (undefined4 *)0x0) {
    do {
      if (puVar4[3] == param_1) {
        if (-1 < (int)(puVar4[2] << 0x1f)) {
          FUN_0c72ad28(0x2013c2f4,puVar4);
          FUN_0c72a0f0(0x2cc82878,puVar4,*puVar4);
          status_init(puVar4 + -2);
          goto joined_r0x0c75ce26;
        }
        if (param_1 != 0) {
          bVar1 = *(byte *)(puVar4 + 1);
          bVar2 = bVar1 & 1;
          if ((bVar1 & 1) == 0) {
            pcVar3 = pcRam2013c290;
            if (pcRam2013c290 != (code *)0x0) {
LAB_0c75cde4:
              (*pcVar3)(param_1,2 < bVar1,bVar2);
            }
          }
          else if (pcRam2013c268 != (code *)0x0) {
            bVar2 = 0;
            pcVar3 = pcRam2013c268;
            goto LAB_0c75cde4;
          }
        }
        FUN_0c72a0f0(0x2cc8283c,puVar4,*puVar4);
        puVar4[3] = 0;
joined_r0x0c75ce26:
        if (puRam2013c2fc != puVar4) {
          return;
        }
        puRam2013c2fc = (undefined4 *)0x0;
        return;
      }
      puVar4 = (undefined4 *)puVar4[-2];
    } while (puVar4 != (undefined4 *)0x0);
  }
  return;
}



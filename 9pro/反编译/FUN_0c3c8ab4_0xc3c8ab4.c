// FUN_0c3c8ab4 @ 0xc3c8ab4  (thumb)

void FUN_0c3c8ab4(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 in_r3;
  code *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (cRam200cddf0 == '\0') {
    uVar5 = 1;
    for (puVar4 = puRam200a9d84; puVar4 != (undefined4 *)0x0;
        puVar4 = *(undefined4 **)((int)puVar4 + iRam200a9d7c)) {
      bVar1 = *(byte *)((int)puVar4 + 0x1d);
      if (((int)((uint)bVar1 << 0x1f) < 0) && (uVar5 != 0)) {
        if (((bVar1 & 2) == 0) && (pcVar3 = (code *)puVar4[2], pcVar3 != (code *)0x0)) {
          (*pcVar3)(*puVar4,1,(uint)bVar1,pcVar3,in_r3);
          *(byte *)((int)puVar4 + 0x1d) = *(byte *)((int)puVar4 + 0x1d) | 2;
        }
        if ((code *)puVar4[6] != (code *)0x0) {
          (*(code *)puVar4[6])(*puVar4,0);
        }
        uVar5 = (*(code *)puVar4[1])(*puVar4);
        if (uVar5 == 0) {
          uVar5 = ~(uint)*(byte *)((int)puVar4 + 0x1d) & 1;
        }
      }
      else {
        if (((bVar1 & 2) != 0) && ((code *)puVar4[2] != (code *)0x0)) {
          (*(code *)puVar4[2])(*puVar4,0);
          *(byte *)((int)puVar4 + 0x1d) = *(byte *)((int)puVar4 + 0x1d) & 0xfd;
        }
        if ((code *)puVar4[6] != (code *)0x0) {
          (*(code *)puVar4[6])(*puVar4,1);
        }
      }
    }
  }
  bVar2 = true;
  for (puVar4 = puRam200a9d84; puVar4 != (undefined4 *)0x0;
      puVar4 = *(undefined4 **)((int)puVar4 + iRam200a9d7c)) {
    if (((int)((uint)*(byte *)((int)puVar4 + 0x1d) << 0x1f) < 0) && (bVar2)) {
      (*(code *)puVar4[3])(*puVar4,1);
      bVar2 = false;
    }
    else {
      (*(code *)puVar4[3])(*puVar4,0);
    }
  }
  return;
}



// FUN_0c9b5e80 @ 0xc9b5e80  (thumb)

void FUN_0c9b5e80(void)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 in_r3;
  code *pcVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if ((cRam2013fe28 == '\0') &&
     (puVar3 = (undefined4 *)func_0x0ca00d88(0x200eb7d4), puVar3 != (undefined4 *)0x0)) {
    uVar5 = 1;
    iVar6 = 0;
    do {
      bVar2 = *(byte *)((int)puVar3 + 0x1d);
      iVar7 = iVar6;
      if (iVar6 < 0x20) {
        iVar7 = iVar6 + 1;
      }
      if (((int)((uint)bVar2 << 0x1f) < 0) && (uVar5 != 0)) {
        if (((bVar2 & 2) == 0) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(*puVar3,1);
          *(byte *)((int)puVar3 + 0x1d) = *(byte *)((int)puVar3 + 0x1d) | 2;
        }
        if ((code *)puVar3[6] != (code *)0x0) {
          (*(code *)puVar3[6])(*puVar3,0);
        }
        uVar5 = (*(code *)puVar3[1])(*puVar3);
        if (uVar5 == 0) {
          uVar5 = ~(uint)*(byte *)((int)puVar3 + 0x1d) & 1;
        }
      }
      else {
        if (((bVar2 & 2) != 0) && (pcVar4 = (code *)puVar3[2], pcVar4 != (code *)0x0)) {
          (*pcVar4)(*puVar3,0,bVar2 & 2,pcVar4,in_r3);
          *(byte *)((int)puVar3 + 0x1d) = *(byte *)((int)puVar3 + 0x1d) & 0xfd;
        }
        if ((code *)puVar3[6] != (code *)0x0) {
          (*(code *)puVar3[6])(*puVar3,1);
        }
      }
      puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
      if (puVar3 == (undefined4 *)0x0) {
        return;
      }
      bVar1 = iVar6 < 0x20;
      iVar6 = iVar7;
    } while (bVar1);
    do {
      bVar2 = *(byte *)((int)puVar3 + 0x1d);
      if (((int)((uint)bVar2 << 0x1f) < 0) && (uVar5 != 0)) {
        if (((bVar2 & 2) == 0) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(*puVar3,1);
          *(byte *)((int)puVar3 + 0x1d) = *(byte *)((int)puVar3 + 0x1d) | 2;
        }
        if ((code *)puVar3[6] != (code *)0x0) {
          (*(code *)puVar3[6])(*puVar3,0);
        }
        uVar5 = (*(code *)puVar3[1])(*puVar3);
        if (uVar5 == 0) {
          uVar5 = ~(uint)*(byte *)((int)puVar3 + 0x1d) & 1;
        }
      }
      else {
        if (((bVar2 & 2) != 0) && ((code *)puVar3[2] != (code *)0x0)) {
          (*(code *)puVar3[2])(*puVar3,0);
          *(byte *)((int)puVar3 + 0x1d) = *(byte *)((int)puVar3 + 0x1d) & 0xfd;
        }
        if ((code *)puVar3[6] != (code *)0x0) {
          (*(code *)puVar3[6])(*puVar3,1);
        }
      }
      puVar3 = (undefined4 *)func_0x0ca00330(0x200eb7d4,puVar3);
    } while (puVar3 != (undefined4 *)0x0);
  }
  return;
}



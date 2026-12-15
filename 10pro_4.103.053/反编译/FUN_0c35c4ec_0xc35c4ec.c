// FUN_0c35c4ec @ 0xc35c4ec  (thumb)

void FUN_0c35c4ec(uint *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  
  if (param_2 == 0) {
    cVar11 = '\x01';
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(param_2 + 0xf);
    cVar11 = *(char *)(param_2 + 0x13);
  }
  uVar9 = uVar6 >> 0x18;
  uVar8 = (uVar6 << 8) >> 0x18;
  uVar10 = (uVar6 << 0x10) >> 0x18;
  uVar12 = uVar6 & 0xff;
  piVar7 = piRam20101f50;
  if (piRam20101f50 != (int *)0x20101f50) {
    do {
      bVar3 = 3;
      iVar5 = 0x2cda0492;
      do {
        if ((uint)*(byte *)(iVar5 + -2) == (uint)*(byte *)((int)piVar7 + 0xf)) break;
        bVar3 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar3 != 0);
      bVar4 = 3;
      iVar5 = 0x2cda0492;
      do {
        if (*(byte *)(iVar5 + -2) == uVar12) break;
        bVar4 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar4 != 0);
      if (bVar4 < bVar3) {
        uVar9 = (uint)*(byte *)((int)piVar7 + 0x12);
        uVar10 = (uint)*(byte *)(piVar7 + 4);
        uVar12 = (uint)*(byte *)((int)piVar7 + 0xf);
      }
      bVar3 = 4;
      pcVar1 = (char *)((int)piVar7 + 0x13);
      iVar5 = 0x2cda048a;
      do {
        if (*(char *)(iVar5 + -2) == *pcVar1) break;
        bVar3 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar3 != 0);
      bVar4 = 4;
      iVar5 = 0x2cda048a;
      do {
        if (*(char *)(iVar5 + -2) == cVar11) break;
        bVar4 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar4 != 0);
      pcVar2 = (char *)((int)piVar7 + 0x11);
      piVar7 = (int *)*piVar7;
      if (bVar4 < bVar3) {
        cVar11 = *pcVar1;
      }
      if (*pcVar2 == '\x01') {
        uVar8 = 1;
      }
    } while (piVar7 != (int *)0x20101f50);
    uVar6 = uVar12 | uVar10 << 8 | uVar8 << 0x10 | uVar9 << 0x18;
  }
  *param_1 = uVar6;
  *(char *)(param_1 + 1) = cVar11;
  return;
}



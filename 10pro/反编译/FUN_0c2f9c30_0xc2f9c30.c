// FUN_0c2f9c30 @ 0xc2f9c30  (thumb)

void FUN_0c2f9c30(uint *param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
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
  iVar7 = iRam20103dc4;
  if (iRam20103dc4 != 0x20103dc0) {
    do {
      bVar3 = 3;
      iVar5 = 0x2ccff07a;
      do {
        if ((uint)*(byte *)(iVar5 + -2) == (uint)*(byte *)(iVar7 + 0xf)) break;
        bVar3 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar3 != 0);
      bVar4 = 3;
      iVar5 = 0x2ccff07a;
      do {
        if (*(byte *)(iVar5 + -2) == uVar12) break;
        bVar4 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar4 != 0);
      if (bVar4 < bVar3) {
        uVar9 = (uint)*(byte *)(iVar7 + 0x12);
        uVar10 = (uint)*(byte *)(iVar7 + 0x10);
        uVar12 = (uint)*(byte *)(iVar7 + 0xf);
      }
      bVar3 = 4;
      pcVar1 = (char *)(iVar7 + 0x13);
      iVar5 = 0x2ccff072;
      do {
        if (*(char *)(iVar5 + -2) == *pcVar1) break;
        bVar3 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar3 != 0);
      bVar4 = 4;
      iVar5 = 0x2ccff072;
      do {
        if (*(char *)(iVar5 + -2) == cVar11) break;
        bVar4 = *(byte *)(iVar5 + 1);
        iVar5 = iVar5 + 2;
      } while (bVar4 != 0);
      pcVar2 = (char *)(iVar7 + 0x11);
      iVar7 = *(int *)(iVar7 + 4);
      if (bVar4 < bVar3) {
        cVar11 = *pcVar1;
      }
      if (*pcVar2 == '\x01') {
        uVar8 = 1;
      }
    } while (iVar7 != 0x20103dc0);
    uVar6 = uVar12 | uVar10 << 8 | uVar8 << 0x10 | uVar9 << 0x18;
  }
  *param_1 = uVar6;
  *(char *)(param_1 + 1) = cVar11;
  return;
}



// FUN_0c7017c8 @ 0xc7017c8  (thumb)

void FUN_0c7017c8(byte *param_1,int param_2,int *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  
  func_0x0c5975d8();
  uVar3 = func_0x0c5975d8(param_1);
  iVar1 = (int)uVar3 / 2;
  if ((int)uVar3 < 2) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    pbVar9 = (byte *)(param_2 + -1);
    do {
      bVar2 = param_1[iVar8 * 2];
      uVar6 = bVar2 - 0x3a;
      uVar7 = bVar2 - 0x37;
      if (0x2c < uVar6) {
        uVar7 = (uint)(byte)(bVar2 - 0x30);
      }
      bVar2 = param_1[iVar8 * 2 + 1];
      if (uVar6 < 0x2d) {
        uVar7 = uVar7 & 0xff;
      }
      bVar5 = bVar2 - 0x37;
      if (0x2c < bVar2 - 0x3a) {
        bVar5 = bVar2 - 0x30;
      }
      iVar8 = iVar8 + 1;
      pbVar9 = pbVar9 + 1;
      *pbVar9 = bVar5 & 0xf | (byte)(uVar7 << 4);
    } while (iVar8 < iVar1);
    param_1 = param_1 + iVar1 * 2;
    iVar8 = iVar1;
  }
  uVar6 = uVar3 & 1;
  if (uVar6 != 0) {
    bVar2 = *param_1;
    if (bVar2 - 0x3a < 0x2d) {
      cVar4 = bVar2 - 0x37;
    }
    else {
      cVar4 = bVar2 - 0x30;
    }
    *(char *)(param_2 + iVar8) = cVar4;
  }
  if ((int)uVar3 < 0) {
    uVar6 = -uVar6;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = uVar6 + iVar1;
  }
  return;
}



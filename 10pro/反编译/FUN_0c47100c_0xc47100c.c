// FUN_0c47100c @ 0xc47100c  (thumb)

void FUN_0c47100c(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  uVar2 = func_0x0c4c85b0();
  iVar3 = (int)uVar2 >> 1;
  if (iVar3 != 0) {
    pbVar10 = (byte *)(param_2 + -1);
    pbVar8 = param_1 + 2;
    do {
      uVar7 = (uint)pbVar8[-2];
      pbVar9 = pbVar8 + 2;
      uVar6 = uVar7 - 0x3a;
      if (uVar6 < 0x2d) {
        uVar7 = uVar7 - 0x37 & 0xff;
      }
      bVar1 = pbVar8[-1];
      if (0x2c < uVar6) {
        uVar7 = uVar7 - 0x30;
      }
      if (0x2c < uVar6) {
        uVar7 = uVar7 & 0xff;
      }
      bVar4 = bVar1 - 0x37;
      if (0x2c < bVar1 - 0x3a) {
        bVar4 = bVar1 - 0x30;
      }
      pbVar10 = pbVar10 + 1;
      *pbVar10 = bVar4 & 0xf | (byte)(uVar7 << 4);
      pbVar8 = pbVar9;
    } while (param_1 + 2 + iVar3 * 2 != pbVar9);
    param_1 = param_1 + iVar3 * 2;
  }
  if ((uVar2 & 1) != 0) {
    bVar1 = *param_1;
    if (bVar1 - 0x3a < 0x2d) {
      cVar5 = bVar1 - 0x37;
    }
    else {
      cVar5 = bVar1 - 0x30;
    }
    *(char *)(param_2 + iVar3) = cVar5;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (uVar2 & 1) + iVar3;
  }
  return;
}



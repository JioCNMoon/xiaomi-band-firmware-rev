// FUN_0c1c2c04 @ 0xc1c2c04  (thumb)

void FUN_0c1c2c04(int param_1,undefined4 param_2,short param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  uint unaff_r4;
  int unaff_r7;
  short *unaff_r9;
  bool bVar5;
  
  uVar3 = param_3 - (short)((int)(short)(param_4 - param_1) -
                            ((param_4 - param_1) * 0x10000 >> 0x1f) >> 1);
  iVar1 = FUN_0c1d8710();
  iVar2 = FUN_0c1d8710();
  if (((iVar1 == 0) && (iVar2 == 0)) || (iVar1 = FUN_0c1c0ad4(), iVar1 == 1)) {
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1f) {
      uVar3 = uVar3 & ~((short)uVar3 >> 0x1f);
    }
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1e) {
      uVar3 = uVar3 & (short)uVar3 >> 0x1f;
    }
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1d) {
      unaff_r4 = unaff_r4 & ~((int)unaff_r4 >> 0x1f);
    }
    if (-1 < *(int *)(unaff_r7 + 0x14) << 0x1c) {
      unaff_r4 = unaff_r4 & (int)unaff_r4 >> 0x1f;
    }
    sVar4 = (short)unaff_r4;
    bVar5 = *(int *)(unaff_r7 + 8) == 0;
    if (bVar5) {
      uVar3 = 0;
    }
    if (bVar5) {
      sVar4 = 0;
    }
    *unaff_r9 = *unaff_r9 + uVar3;
    unaff_r9[1] = unaff_r9[1] + sVar4;
    FUN_0c1c24bc();
  }
  return;
}



// FUN_0c4338a8 @ 0xc4338a8  (thumb)

void FUN_0c4338a8(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                 undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iStack_64;
  undefined *puStack_60;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  uint uStack_38;
  
  if (param_1 != 0) {
    FUN_0c1d9218(&iStack_64);
    puStack_54 = &UNK_0c29ebd5;
    uStack_58 = param_6;
    iStack_64 = param_1;
    iVar1 = FUN_0c1d7920(0);
    uVar2 = (iVar1 << 0xf) >> 0x10;
    uStack_38 = 100000 / uVar2;
    iStack_3c = (int)(short)((short)param_3 + (short)param_2);
    iVar1 = -param_4;
    if (100000 < uVar2) {
      uStack_38 = uStack_38 + 1;
    }
    if (((iStack_3c != iVar1 && iStack_3c + param_4 < 0 == SBORROW4(iStack_3c,iVar1)) ||
        (iVar1 = -param_5, iStack_3c + param_5 < 0 != SBORROW4(iStack_3c,iVar1))) && (param_2 == 0))
    {
      iStack_3c = (int)(short)iVar1;
    }
    puStack_60 = &UNK_0c29f687;
    puStack_48 = &UNK_0c25831f;
    uStack_44 = param_3;
    uStack_40 = param_3;
    FUN_0c1dbb58(&iStack_64);
  }
  return;
}



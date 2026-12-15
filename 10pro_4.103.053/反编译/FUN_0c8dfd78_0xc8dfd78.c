// FUN_0c8dfd78 @ 0xc8dfd78  (thumb)

int FUN_0c8dfd78(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar3;
  
  iVar2 = FUN_0c19d6c0();
  if (0 < iVar2) {
    iVar2 = FUN_0c1a0b90(param_1,param_2,0x2cbbd8f8);
    if (iVar2 == 0) {
      iVar2 = FUN_0c19d6c0(param_1,param_2);
    }
    else {
      iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
      FUN_0c19d3c4(param_1,0xfffffffe);
    }
    if (iVar2 != 6) {
      FUN_0c19fc20(param_1,param_2,0x2cccf0fc);
    }
    FUN_0c19d650(param_1,param_2);
    iVar2 = FUN_0c19d6c0(param_1,0xffffffff);
    if (iVar2 == 0) {
      FUN_0c19d3c4(param_1,0xfffffffe);
      iVar2 = -1;
    }
    else {
      uVar1 = FUN_0c19d380(param_1,0xfff0b9d8);
      FUN_0c19e670(param_1,uVar1,0,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
      iVar2 = FUN_0c19dc40(param_1,0xffffffff,0);
      FUN_0c19d3c4(param_1,0xfffffffe);
      if (iVar2 == 0) {
        iVar2 = FUN_0c19de50(param_1,uVar1);
        iVar2 = iVar2 + 1;
        iVar3 = iVar2 >> 0x1f;
      }
      else {
        iVar3 = iVar2 >> 0x1f;
        FUN_0c19e670(param_1,uVar1,iVar2,iVar3);
        FUN_0c19ecbc(param_1,uVar1,0,0);
      }
      FUN_0c19ecbc(param_1,uVar1,iVar2,iVar3);
    }
    return iVar2;
  }
  return -2;
}



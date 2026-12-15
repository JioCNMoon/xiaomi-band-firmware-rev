// FUN_0c3695e4 @ 0xc3695e4  (thumb)

undefined4 FUN_0c3695e4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  if (param_2 < 7) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20102ee8) != 0) {
      uVar2 = FUN_0ca4803c(param_3[1]);
      uVar3 = FUN_0ca4803c(param_3[2]);
      uVar4 = FUN_0ca4803c(param_3[3]);
      uVar5 = FUN_0ca4803c(param_3[4]);
      uVar6 = FUN_0ca4803c(param_3[5]);
      uVar7 = FUN_0ca4803c(param_3[6]);
      iVar8 = FUN_0c34eb80(*(undefined4 *)(uVar1 * 0x10 + 0x20102ee8),uVar2,uVar3,uVar4,uVar5,uVar6,
                           uVar7);
      if (iVar8 == 0) {
        return 0;
      }
      return 0xfffffff7;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar1);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar1);
  }
  return 0xfffffffc;
}



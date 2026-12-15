// FUN_0c369698 @ 0xc369698  (thumb)

undefined4 FUN_0c369698(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  uVar1 = FUN_0ca4803c(*param_3);
  if (uVar1 < 8) {
    if (*(int *)(uVar1 * 0x10 + 0x20102ee8) != 0) {
      uVar2 = FUN_0ca4803c(param_3[1]);
      iVar3 = FUN_0c34eb4c(*(undefined4 *)(uVar1 * 0x10 + 0x20102ee8),uVar2);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xfffffff7;
      }
      return uVar2;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar1,param_4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar1,param_4);
  }
  return 0xfffffffc;
}



// FUN_0c369770 @ 0xc369770  (thumb)

undefined4 FUN_0c369770(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_2 < 3) {
    return 0xfffffffa;
  }
  uVar3 = FUN_0ca4803c(*param_3);
  if (uVar3 < 8) {
    if (*(int *)(uVar3 * 0x10 + 0x20102ee8) != 0) {
      uVar1 = FUN_0ca48520(param_3[1],0,0x10);
      uVar2 = FUN_0ca4803c(param_3[2]);
      iVar4 = FUN_0c34eadc(*(undefined4 *)(uVar3 * 0x10 + 0x20102ee8),uVar1,uVar2);
      if (iVar4 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffff7;
      }
      return uVar5;
    }
    FUN_0ca4ef40(6,0,0x2cc023b0,uVar3,param_4);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc0238c,uVar3,param_4);
  }
  return 0xfffffffc;
}



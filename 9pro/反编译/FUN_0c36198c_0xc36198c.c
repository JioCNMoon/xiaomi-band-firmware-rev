//  @ 0xc36198c  (thumb)

int FUN_0c36198c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      param_1 = 0;
    }
    else {
      iVar1 = func_0x0c0667a4(param_1,0x3a);
      if (iVar1 == 0) {
        uVar2 = func_0x0c364374(param_1,param_2);
        uVar3 = 9999;
      }
      else {
        iVar4 = (param_2 + -1) - (iVar1 - param_1);
        uVar2 = func_0x0c364374(param_1);
        if (iVar4 == 0) {
          uVar3 = 9999;
        }
        else {
          uVar3 = func_0x0c364374(iVar1 + 1,iVar4);
        }
      }
      param_1 = FUN_0c3618cc(uVar2,uVar3,param_3);
    }
  }
  return param_1;
}



// FUN_0c624728 @ 0xc624728  (thumb)

uint FUN_0c624728(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_1c [2];
  
  iVar1 = FUN_0c608f9c(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c609e20(param_1,0x2cc0593c);
  }
  else {
    FUN_0c608fe8(param_1,param_2,param_3);
    uVar2 = FUN_0c61304c(param_2,param_1,param_3,auStack_1c);
    if (uVar2 < 2) {
      iVar1 = FUN_0c608f9c(param_1,auStack_1c[0] + 1);
      if (iVar1 != 0) {
        FUN_0c608fe8(param_2,param_1,auStack_1c[0]);
        return auStack_1c[0];
      }
      FUN_0c6090bc(param_2,~auStack_1c[0]);
      FUN_0c609e20(param_1,0x2cc0595c);
    }
    else {
      FUN_0c608fe8(param_2,param_1,1);
    }
  }
  return 0xffffffff;
}



// FUN_0c60b454 @ 0xc60b454  (thumb)

undefined4 FUN_0c60b454(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_0c6093a8(param_1,0xffffffff,param_3,param_4,param_4);
  if (iVar1 == 5) {
    FUN_0c609d88(param_1);
    while (iVar1 = mesure_ill_clicked(param_1,0xfffffffe), iVar1 != 0) {
      iVar1 = FUN_0c6093a8(param_1,0xfffffffe);
      if (iVar1 == 4) {
        iVar1 = FUN_0c609678(param_1,param_2,0xffffffff);
        if (iVar1 != 0) {
          FUN_0c6090bc(param_1,0xfffffffe);
          return 1;
        }
        iVar1 = FUN_0c60b454(param_1,param_2,param_3 + -1);
        if (iVar1 != 0) {
          FUN_0c609e20(param_1,0x2cb9e350);
          FUN_0c60921c(param_1,0xffffffff,0xfffffffd);
          FUN_0c6090bc(param_1,0xfffffffe);
          FUN_0c60afb8(param_1,3);
          return 1;
        }
      }
      FUN_0c6090bc(param_1,0xfffffffe);
    }
  }
  return 0;
}



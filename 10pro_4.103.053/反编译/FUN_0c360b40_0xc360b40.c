// FUN_0c360b40 @ 0xc360b40  (thumb)

int FUN_0c360b40(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (param_3 != 0) {
      param_3 = param_3 + 4;
    }
    if (param_4 != 0) {
      param_4 = 1;
    }
    iVar1 = FUN_0cb9295c(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      iVar2 = FUN_0c367338(3);
      if (iVar2 != 0) {
        FUN_0ca4ef40(3,0,0x2cbff030,0x2cda114c,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}



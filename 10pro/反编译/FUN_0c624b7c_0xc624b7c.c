// FUN_0c624b7c @ 0xc624b7c  (thumb)

undefined4 FUN_0c624b7c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c60c450(param_1,2);
  iVar2 = FUN_0c6093a8(param_1,1);
  if (iVar2 == 7) {
    iVar2 = FUN_0c60a4c4(param_1,1,uVar1);
    if (iVar2 != -1) {
      FUN_0c609f3c(param_1,1);
      return 2;
    }
  }
  else {
    FUN_0c609d88(param_1);
  }
  return 1;
}



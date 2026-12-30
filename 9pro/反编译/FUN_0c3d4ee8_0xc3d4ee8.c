// FUN_0c3d4ee8 @ 0xc3d4ee8  (thumb)

int FUN_0c3d4ee8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = bg_grad_stop(param_1,param_2,0,param_3);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c68b1ad,0x2c69dc67,0x2c753c5b);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c07110c(1,0x10);
    if (iVar2 == 0) {
      dateMonthLow(iVar1);
      FUN_0c06b0e8(3,0x2c7521e9,0x2c69dc67,0x2c753c5b);
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
      *(undefined1 *)(iVar2 + 0xc) = 0;
    }
  }
  return iVar2;
}



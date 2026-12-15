// FUN_0c36b61c @ 0xc36b61c  (thumb)

undefined4 FUN_0c36b61c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  uVar2 = *param_3;
  iVar1 = FUN_0ca4eea8(uVar2,0x2cbc4594,5);
  if (iVar1 == 0) {
    FUN_0c54c84c(0x2cc00cf8,1);
    FUN_0c54c84c(0x2cc00e50,2);
    FUN_0c54c278();
  }
  else {
    iVar1 = FUN_0ca4eea8(uVar2,0x2cc03cbc,5);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    FUN_0c350c7c(param_1);
  }
  return 0;
}



// FUN_0c1e7128 @ 0xc1e7128  (thumb)

int FUN_0c1e7128(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_0ca57fd4(0x68);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x60) = param_1;
      *(undefined4 *)(iVar1 + 100) = param_2;
      uVar2 = FUN_0c1d9534();
      FUN_0c2809d0(uVar2,iVar1);
      FUN_0c280bc0(iVar1,0xc1e70f9,param_3,0,0);
    }
    return iVar1;
  }
  return 0;
}



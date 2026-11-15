// FUN_0c226bc0 @ 0xc226bc0  (FUN_0c3a2658)

undefined4 FUN_0c226bc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c138fcc(1,0x74,param_3,param_4,param_4);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    iVar1 = func_0x0c21cccc(iVar1 + 0x58);
    if (iVar1 == 0) {
      return 0;
    }
    ssh(*param_1);
    *param_1 = 0;
  }
  return 0xffffffe4;
}



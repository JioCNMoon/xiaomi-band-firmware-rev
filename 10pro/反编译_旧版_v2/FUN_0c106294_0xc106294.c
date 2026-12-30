// FUN_0c106294 @ 0xc106294  (FUN_0c3a2658)

int FUN_0c106294(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c1390bc(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb25f1c,0x2ccbf470);
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined **)(param_1 + 0x28) = &UNK_0c1c6225;
    iVar1 = func_0x0c145f98();
    iVar1 = *(int *)(iVar1 + 8);
    if (iVar1 != 0) {
      iVar1 = func_0x0c145f98();
      iVar1 = *(int *)(iVar1 + 8) + 0x3e0;
    }
    iVar1 = func_0x0c13675c(iVar1,param_1);
    if (iVar1 < 0) {
      func_0x0c138ff8(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return iVar1;
}



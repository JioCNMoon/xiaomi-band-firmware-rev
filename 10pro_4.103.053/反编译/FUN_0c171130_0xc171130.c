// FUN_0c171130 @ 0xc171130  (thumb)

int * FUN_0c171130(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0c171e78(*(undefined4 *)(param_1 + 4));
  piVar2 = (int *)FUN_0c17a2e4(0x1c);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_1;
    piVar2[1] = iVar1;
    piVar2[3] = 4;
    piVar2[6] = 0x1c05cea9;
    iVar1 = FUN_0c17a2e4(4);
    piVar2[2] = iVar1;
    return piVar2;
  }
  FUN_0c175ce8(3,0x2cbe05b4,0x44,0x2cd86670,0x2cbe05e8);
  return (int *)0x0;
}



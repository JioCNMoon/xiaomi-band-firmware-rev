// FUN_0c42a0cc @ 0xc42a0cc  (thumb)

undefined4 FUN_0c42a0cc(int param_1)

{
  int iVar1;
  
  FUN_0c436554();
  iVar1 = *(int *)(param_1 + 0xf4);
  if (iVar1 != 0) {
    FUN_0c3e47b0(iVar1);
    FUN_0c9c1eac(iVar1,0x38);
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}



// FUN_0c21e814 @ 0xc21e814  (FUN_0c3a2658)

undefined4 FUN_0c21e814(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c21ea38();
  if (*(int *)(iVar1 + 0x2f8) == 0) {
    iVar1 = func_0x0c21ea38();
    iVar1 = func_0x0c21c9a0(iVar1 + 0x88);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = func_0x0c21ea38();
    iVar2 = func_0x0c21ea38();
    *(int *)(iVar2 + 0x2f8) = iVar1 + 0x88;
  }
  iVar1 = func_0x0c21ea38();
  return *(undefined4 *)(iVar1 + 0x2f8);
}



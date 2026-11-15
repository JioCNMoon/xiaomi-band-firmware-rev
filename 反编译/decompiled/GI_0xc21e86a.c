/* GI @ 0xc21e86a */

undefined4 GI(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c21ea8c();
  if (*(int *)(iVar1 + 0x2f8) == 0) {
    iVar1 = func_0x0c21ea8c();
    iVar1 = func_0x0c21c9f4(iVar1 + 0x88);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = func_0x0c21ea8c();
    iVar2 = func_0x0c21ea8c();
    *(int *)(iVar2 + 0x2f8) = iVar1 + 0x88;
  }
  iVar1 = func_0x0c21ea8c();
  return *(undefined4 *)(iVar1 + 0x2f8);
}


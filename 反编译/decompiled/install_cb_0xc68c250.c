/* install_cb @ 0xc68c250 */

undefined4 install_cb(void)

{
  int iVar1;
  int unaff_r4;
  int *piVar2;
  undefined4 unaff_r6;
  int iStack00000004;
  
  piVar2 = &stack0x00000004;
  iStack00000004 = 0;
  while( true ) {
    iVar1 = func_0x0c68c1e8();
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = func_0x0c6899d4();
    *piVar2 = iVar1;
    piVar2 = (int *)(iVar1 + 0x10);
    if (iVar1 == 0) break;
    if (**(char **)(unaff_r4 + 0xc) == 'E') {
      *(undefined4 *)(unaff_r4 + 0x28) = unaff_r6;
      *(char **)(unaff_r4 + 0xc) = *(char **)(unaff_r4 + 0xc) + 1;
      return iStack00000004;
    }
  }
  return 0;
}


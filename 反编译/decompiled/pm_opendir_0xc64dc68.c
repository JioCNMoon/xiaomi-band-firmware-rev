/* pm_opendir @ 0xc64dc68 */

undefined4 pm_opendir(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r8;
  
  do {
    unaff_r4 = *(int *)(unaff_r4 + 4);
    if (unaff_r4 == unaff_r8) {
      func_0x0c2e8fec();
      func_0x0c130d74(6,uRam0c64dcb4,uRam0c64dcb0,uRam0c64dcac);
      return 0xffffffff;
    }
    iVar1 = func_0x0c2e8fb0(*(undefined4 *)(unaff_r4 + 0x30));
  } while (iVar1 != 0);
  func_0x0c64ce30(unaff_r4 + 0x10,5);
  return 0;
}


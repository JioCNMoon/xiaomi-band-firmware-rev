/* cancel_cb @ 0xc8a75e8 */

void cancel_cb(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  func_0x0c8a3e30();
  piVar2 = *(int **)(unaff_r7 + 0x3c);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    while (iVar1 != 0) {
      if (piVar2[2] == iVar1) {
        *(undefined4 *)(iVar1 + 4) = 0;
        break;
      }
      iVar1 = *(int *)(iVar1 + 8);
      func_0x0c13904c();
      *piVar2 = iVar1;
    }
    if (piVar2[4] != 0) {
      func_0x0c6888b8(piVar2[4],1);
    }
    func_0x0c6888b8(piVar2,0x14);
  }
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0x48));
  if (*(int *)(unaff_r7 + 0x44) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x44),1);
  }
  return;
}


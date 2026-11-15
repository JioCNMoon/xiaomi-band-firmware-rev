/* media_volume_destroy @ 0xc94c348 */

int media_volume_destroy(void)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  
  iVar1 = func_0x0c8c9038();
  if (iVar1 == 0) {
    for (iVar2 = *(int *)(unaff_r4 + 0x3c); iVar2 != unaff_r4 + 0x38; iVar2 = *(int *)(iVar2 + 4)) {
      func_0x0c94b33c();
    }
    if (*(int *)(unaff_r4 + 0x25c) != 0) {
      if (*(int *)(unaff_r4 + 0x260) != 0) {
        func_0x0ca01384();
        *(undefined4 *)(unaff_r4 + 0x260) = 0;
      }
      *(undefined4 *)(unaff_r4 + 0x25c) = 0;
    }
  }
  return iVar1;
}


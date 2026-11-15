/* stdin @ 0xc8b30e4 */

void stdin(void)

{
  int *piVar1;
  int *unaff_r5;
  int unaff_r7;
  
  func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  if (*(char *)((int)unaff_r5 + 0x29b) != '\0') {
    for (piVar1 = (int *)unaff_r5[0xac]; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
      (**(code **)(*unaff_r5 + 0x50))();
    }
    *(undefined1 *)((int)unaff_r5 + 0x29b) = 0;
  }
  return;
}


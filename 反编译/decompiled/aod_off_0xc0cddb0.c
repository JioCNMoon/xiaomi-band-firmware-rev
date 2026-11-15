/* aod_off @ 0xc0cddb0 */

undefined4 aod_off(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r10;
  undefined8 unaff_d8;
  
  uVar1 = func_0x0c67e4f0();
  *(int *)(unaff_r4 + 0x4c) = (int)((ulonglong)unaff_d8 >> 0x20);
  *(int *)(unaff_r4 + 0x54) = (int)unaff_d8;
  *(undefined4 *)(unaff_r4 + 0x44) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  *(undefined4 *)(unaff_r4 + 100) = 0;
  if (*(char *)(unaff_r10 + 0x23d) == '\0') {
    *(undefined4 *)(unaff_r10 + 0x1b0) = 0;
    *(undefined4 *)(unaff_r10 + 0x1b4) = 0;
    *(undefined4 *)(unaff_r10 + 0x1a8) = 0;
    *(undefined4 *)(unaff_r10 + 0x1ac) = 0;
    *(undefined1 *)(unaff_r10 + 0x23d) = 1;
  }
  iVar2 = *(int *)(unaff_r10 + 0x440);
  *(undefined4 *)(iVar2 + 0x38) = 0;
  *(undefined4 *)(iVar2 + 0x3c) = 0;
  return 0;
}


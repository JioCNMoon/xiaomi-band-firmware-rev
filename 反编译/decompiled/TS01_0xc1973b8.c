/* TS01 @ 0xc1973b8 */

undefined4 TS01(void)

{
  undefined4 uVar1;
  int *unaff_r5;
  int unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  
  uVar1 = uRam0c197408;
  if (*(code **)(*unaff_r5 + 0x14) != (code *)0x0) {
    uStack00000010 = *(undefined4 *)(unaff_r7 + 0x28);
    uStack0000000c = *(undefined4 *)(unaff_r7 + 0x24);
    uStack00000008 = *(undefined4 *)(unaff_r7 + 0x20);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x1c);
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar1 = (**(code **)(*unaff_r5 + 0x14))(unaff_r5[1]);
  }
  return uVar1;
}


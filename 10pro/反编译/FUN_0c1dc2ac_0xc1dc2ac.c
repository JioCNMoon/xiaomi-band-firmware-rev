// FUN_0c1dc2ac @ 0xc1dc2ac  (thumb)

undefined8 FUN_0c1dc2ac(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int *unaff_r9;
  undefined1 unaff_r10;
  
  *(undefined1 *)(unaff_r5 + 0x88) = 1;
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  FUN_0c1cfd50();
  *(undefined1 *)(unaff_r5 + 0x88) = unaff_r10;
  if (*(code **)(unaff_r5 + 0xdc) != (code *)0x0) {
    (**(code **)(unaff_r5 + 0xdc))();
  }
  FUN_0c1b8294();
  if ((0xfffffff4 < unaff_r8) && (iVar1 = *unaff_r9, *unaff_r9 = iVar1 + -1, iVar1 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
  }
  return 0x600000000;
}



//  @ 0xc190f70  (thumb)

void FUN_0c190f70(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  *(char *)(unaff_r4 + 0x5b9) = (char)*(undefined4 *)(unaff_r5 + 8);
  *(char *)(unaff_r4 + 0x5ba) =
       (char)*(undefined4 *)(unaff_r5 + 0x10) - (char)*(undefined4 *)(unaff_r6 + 0x10);
  *(undefined1 *)(unaff_r4 + 0x5bb) = *(undefined1 *)(unaff_r5 + 0x26);
  *(undefined1 *)(unaff_r4 + 0x5bc) = *(undefined1 *)(unaff_r5 + 0x27);
  iVar1 = on_signal(unaff_r4 + 4,unaff_r4 + 0x5b9);
  if (iVar1 != 4) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 0x540);
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731d2,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  *(int *)(unaff_r4 + 0x5b0) = *(int *)(unaff_r4 + 0x5b0) + 1;
  return;
}



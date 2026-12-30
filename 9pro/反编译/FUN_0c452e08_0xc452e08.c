// FUN_0c452e08 @ 0xc452e08  (thumb)

undefined4 FUN_0c452e08(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  char unaff_r8;
  char *unaff_r9;
  undefined1 unaff_r10;
  
  do {
    func_0x0c4349f0(param_1,unaff_r7 + 8);
    if (unaff_r4 == 3) {
      func_0x0c4349f0(unaff_r5 + 0x30);
    }
    unaff_r4 = unaff_r4 + 1;
    if (unaff_r4 == 4) {
      return 0;
    }
    param_1 = unaff_r5 + unaff_r4 * 0x10;
    if ((cRam200a1968 != '\x01') || (*unaff_r9 == '\0')) {
      return 0xffffffff;
    }
    *(char *)(unaff_r7 + 5) = unaff_r8 + (char)unaff_r4;
    *(undefined1 *)(unaff_r7 + 4) = unaff_r10;
    iVar1 = FUN_0c110260(unaff_r7 + 4,2,0x10,unaff_r7 + 8);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  } while (*(short *)(unaff_r7 + 6) == 0x10);
  return 0xffffffff;
}



// FUN_0c110f9c @ 0xc110f9c  (thumb)

uint FUN_0c110f9c(uint param_1)

{
  uint uVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(undefined1 *)(unaff_r5 + 3) = unaff_r6;
    *(undefined1 *)(unaff_r5 + 0xb) = unaff_r6;
  }
  else {
    uVar1 = FUN_0c10fcfc(*(undefined4 *)(unaff_r7 + 4));
    param_1 = uVar1 & 0xffff | (uint)*(ushort *)(unaff_r7 + 8);
    if (param_1 != 0) {
      param_1 = 0xff;
    }
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return param_1;
}



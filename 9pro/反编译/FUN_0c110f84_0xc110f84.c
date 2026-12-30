// FUN_0c110f84 @ 0xc110f84  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c110f84(int param_1)

{
  uint uVar1;
  int unaff_r5;
  int unaff_r7;
  
  if (param_1 == 0) {
    *(undefined1 *)(unaff_r5 + 9) = 0;
    *(char *)(unaff_r5 + 0xc) = *(char *)(unaff_r5 + 0xc) + '\x01';
    uVar1 = FUN_0c44e7e0();
    if (uVar1 == 0xd) {
      uVar1 = FUN_0c10fcfc(*(undefined4 *)(unaff_r7 + 4));
      uVar1 = uVar1 & 0xffff | (uint)*(ushort *)(unaff_r7 + 8);
      if (uVar1 != 0) {
        uVar1 = 0xff;
      }
    }
    else {
      *(undefined1 *)(unaff_r5 + 3) = 0;
      *(undefined1 *)(unaff_r5 + 0xb) = 0;
    }
    FUN_0c110ea4(unaff_r7 + 4);
  }
  else {
    uVar1 = 0xff;
  }
  return uVar1;
}



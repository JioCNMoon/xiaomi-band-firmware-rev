// FUN_0c110f88 @ 0xc110f88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c110f88(undefined1 param_1)

{
  uint uVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  
  *(undefined1 *)(unaff_r5 + 9) = param_1;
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
    *(undefined1 *)(unaff_r5 + 3) = unaff_r6;
    *(undefined1 *)(unaff_r5 + 0xb) = unaff_r6;
  }
  FUN_0c110ea4(unaff_r7 + 4);
  return uVar1;
}



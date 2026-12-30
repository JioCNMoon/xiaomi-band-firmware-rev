// FUN_0c10feb8 @ 0xc10feb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c10feb8(undefined4 param_1,byte *param_2)

{
  undefined1 *unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  
  FUN_0c06b0e8(4,0x2c64d319,_FUN_0c10ff2c,*(undefined4 *)((uint)*param_2 * 4 + 0x2c64e064));
  uRam200bbc30 = *unaff_r4;
  if ((*unaff_r6 == unaff_r5) || ((cRam200bbb2f != '\0' && (unaff_r5 == 3)))) {
    uRam200bbc30 = *unaff_r4;
    *unaff_r6 = 0xff;
    category_on_create(*_FUN_0c10ff20);
  }
  return;
}



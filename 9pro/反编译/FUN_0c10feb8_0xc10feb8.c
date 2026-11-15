//  @ 0xc10feb8  (thumb)

void FUN_0c10feb8(undefined4 param_1,byte *param_2)

{
  undefined1 *unaff_r4;
  uint unaff_r5;
  ushort *unaff_r6;
  
  func_0x0c06b0e8(4,0x2c64d319,0x2c64efd3,*(undefined4 *)((uint)*param_2 * 4 + 0x2c64e064));
  uRam200bbc30 = *unaff_r4;
  if ((*unaff_r6 == unaff_r5) || ((cRam200bbb2f != '\0' && (unaff_r5 == 3)))) {
    uRam200bbc30 = *unaff_r4;
    *unaff_r6 = 0xff;
    category_on_create(uRam200bb7f0);
  }
  return;
}



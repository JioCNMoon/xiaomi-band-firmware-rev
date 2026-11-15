/* secp224k1 @ 0xc3fffb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void secp224k1(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *unaff_r6;
  
  if (*_DAT_0c3ffffc == '\0') {
    func_0x0c3ff624(0x10,param_2,*unaff_r6,0,*(undefined4 *)(unaff_r4 + 0xc),
                    *(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14));
  }
  func_0x0c4c7f4c(0x10,uRam0c400000,param_2);
  func_0x0c4c8a44(0x10,uRam0c400000,param_2);
  func_0x0c4c7f4c(0x10,uRam0c400004,param_2);
  func_0x0c4c8a44(0x10,uRam0c400004,param_2);
  return;
}


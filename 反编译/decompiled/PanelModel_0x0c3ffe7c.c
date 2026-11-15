/* secp256r1 @ 0xc3ffe7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void secp256r1(undefined4 param_1,undefined4 param_2)

{
  int unaff_r4;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(unaff_r4 + 0x14);
  if (*_DAT_0c3ffec4 == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,puVar1[1],puVar1[2],puVar1 + 3);
  }
  func_0x0c4c7f4c(0x10,uRam0c3ffec8,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffec8,param_2);
  func_0x0c4c7f4c(0x10,uRam0c3ffecc,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffecc,param_2);
  return;
}


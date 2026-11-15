/* brainpoolP384r1 @ 0xc3ffe34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void brainpoolP384r1(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  int unaff_r6;
  
  puVar1 = *(undefined4 **)(unaff_r6 + 4);
  if (*_DAT_0c3ffe7c == '\0') {
    func_0x0c3ff624(0x10,param_2,*puVar1,0,puVar1[2],*unaff_r4,puVar1[4]);
  }
  func_0x0c4c7f4c(0x10,uRam0c3ffe80,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffe80,param_2);
  func_0x0c4c7f4c(0x10,uRam0c3ffe84,param_2);
  func_0x0c4c8a44(0x10,uRam0c3ffe84,param_2);
  return;
}


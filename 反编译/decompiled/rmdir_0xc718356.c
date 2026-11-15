/* rmdir @ 0xc718356 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rmdir(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack0000000c;
  
  uStack0000000c = param_3;
  iVar1 = func_0x0c71475c(_DAT_0c718370);
  if (iVar1 != 0) {
    func_0x0c642824(uRam0c718380,uRam0c718374,uStack0000000c);
  }
  return 0xe;
}


/* cubicIn @ 0xc9b3290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cubicIn(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (0 < *(int *)(_DAT_0c9b32d4 + 0x1bc)) {
    func_0x0c9b19d8(param_1,1);
    return;
  }
  iVar1 = func_0x0c9aed2c();
  if (iVar1 == 0) {
    func_0x0c9b180c(param_1,param_2);
    return;
  }
  func_0x0c130d74(4,uRam0c9b32e0,uRam0c9b32dc,uRam0c9b32d8,param_1);
  return;
}


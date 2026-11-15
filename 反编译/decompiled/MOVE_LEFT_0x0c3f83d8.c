/* lv_realloc @ 0xc3f83d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_realloc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = _DAT_0c3f8424;
  func_0x0c0e7944(_DAT_0c3f8424);
  iVar2 = func_0x0c4c7cfc();
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  func_0x0c223bd8(param_1,uRam0c3f8428,iVar2,0,uRam0c3f841c);
  func_0x0c0e7a08(uVar1);
  return;
}


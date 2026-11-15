/* buildIfFragment @ 0xc5272b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void buildIfFragment(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  iVar1 = *_DAT_0c5272f4;
  *_DAT_0c5272f4 = iVar1 + 1;
  if (iVar1 + 1 != 5) {
    return;
  }
  func_0x0c4c8a84(uVar2);
  func_0x0c5270a8(uVar2);
  uVar2 = func_0x0c9a72b4(uVar2,*puRam0c5272f8,0,0,0);
  *puRam0c5272fc = uVar2;
  return;
}


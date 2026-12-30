// FUN_0c971258 @ 0xc971258  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c971258(undefined1 *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = _FUN_0c9712d4;
  *param_1 = 2;
  param_1[1] = 0x23;
  param_1[2] = 0;
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + ((param_2 << 8) >> 0x1c)));
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + ((param_2 << 8) >> 0x18 & 0xf)));
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + ((param_2 << 0x10) >> 0x1c)));
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + ((param_2 << 0x10) >> 0x18 & 0xf)));
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + ((param_2 & 0xff) >> 4)));
  FUN_0c15d6e0(param_1,*(undefined1 *)(iVar1 + (param_2 & 0xf)));
  return param_1;
}



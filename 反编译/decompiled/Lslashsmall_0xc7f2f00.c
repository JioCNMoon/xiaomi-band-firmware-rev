/* Lslashsmall @ 0xc7f2f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Lslashsmall(undefined4 param_1)

{
  int iVar1;
  int unaff_r7;
  int iStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  iVar1 = _DAT_0c7f2f44;
  uStack00000008 = _DAT_0c7f2f3c;
  uStack00000004 = _DAT_0c7f2f40;
  iStack00000000 = _DAT_0c7f2f44;
  uStack0000000c = param_1;
  func_0x0c8547b0(3,_DAT_0c7f2f4c,_DAT_0c7f2f48,0x60);
  func_0x0c1241d4(uRam0c7f2f50,0x60);
  *(int *)(unaff_r7 + 0x18) = iVar1;
  func_0x0c6888b8(iVar1,*(int *)(unaff_r7 + 0x1c) - iVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
  }
  return;
}


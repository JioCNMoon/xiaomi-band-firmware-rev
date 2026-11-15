// FUN_0c3f6aa4 @ 0xc3f6aa4  (FUN_0c3a2658)

undefined4 FUN_0c3f6aa4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  func_0x0c4c8090();
  iVar1 = func_0x0c4c8100(param_1);
  iVar2 = func_0x0c4c79b0(param_1);
  uVar3 = bRam2010bed8 & 1;
  if ((bRam2010bed8 & 1) != 0) {
    if ((int)((uint)bRam2010bf28 << 0x1f) < 0) {
      if ((int)((uint)bRam2010bf78 << 0x1f) < 0) {
        return 0;
      }
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
  }
  if ((iVar1 - 0x10fU < 0x42) && (iVar2 - 0x10fU < 0xd2)) {
    iVar1 = uVar3 * 0x50;
    *(byte *)(iVar1 + 0x2010bed8) = *(byte *)(iVar1 + 0x2010bed8) | 1;
    return *(undefined4 *)(iVar1 + 0x2010be8c);
  }
  func_0x0c130d20(3,0x2cb85910,0x2cb35180,0x2cd18da0,param_1);
  return 0;
}



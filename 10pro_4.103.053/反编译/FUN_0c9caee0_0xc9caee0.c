// FUN_0c9caee0 @ 0xc9caee0  (thumb)

undefined4 FUN_0c9caee0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = getCurrentExceptionNumber();
    uVar3 = uVar3 & 0x1f;
  }
  if ((uVar3 == 0) && (4 < bRam200b9214)) {
    FUN_0ca545cc(param_1 * 1000);
  }
  else {
    if (param_1 < 0xfa00000) {
      uVar2 = FUN_0ca9dd58(param_1 << 0xe,param_1 >> 0x12,1000,0,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
    func_0x0cbbb268(uVar2);
  }
  return 0;
}



// longitude @ 0xc15f8cc  (thumb)

undefined4 longitude(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  if ((uVar3 == 0) && (4 < bRam200b2460)) {
    FUN_0c135d0c(param_1 * 1000);
  }
  else {
    if (param_1 < 0xfa00000) {
      uVar2 = FUN_0c67e7f8(param_1 << 0xe,param_1 >> 0x12,1000,0,param_4);
    }
    else {
      uVar2 = 0xffffffff;
    }
    func_0x0c4c8398(uVar2);
  }
  return 0;
}



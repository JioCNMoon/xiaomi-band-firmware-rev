// deal_json_write_watchface_config @ 0xc983c2c  (FUN_0c3a2658)

uint deal_json_write_watchface_config
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)bRam2013e92e;
  if (uVar3 == 0) {
    iVar2 = func_0x0c9d6e3c();
    if (iVar2 != 0) {
      uVar3 = func_0x0c9d6e60(param_1);
      return uVar3;
    }
    iVar2 = func_0x0c9849c0();
    if (iVar2 != 0) {
      uVar3 = func_0x0c985248(param_1);
      return uVar3;
    }
  }
  else if (cRam2013e92d == '\0') {
    bVar1 = *(byte *)(param_1 + 9);
    if (*(char *)(param_1 + 9) < '\0') {
      cRam2013e92c = cRam2013e92d;
      if (*(short *)(param_1 + 0x12) == 6) {
        return 0;
      }
      uVar4 = 0;
    }
    else {
      uVar4 = bVar1 & 3;
      if ((bVar1 & 3) != 0) {
        cRam2013e92c = 1;
        return uVar3;
      }
      if (cRam2013e92c == '\0') {
        return uVar3;
      }
      if (-1 < (int)((uint)bVar1 << 0x1d)) {
        return uVar3;
      }
      cRam2013e92c = (char)uVar4;
    }
    func_0x0c130d20(6,0x2ccaa3bc,0x2ccaa3b0,0x2cdb97f8,param_4);
    func_0x0c981584(0x27,uVar4,uVar4);
    return uVar3;
  }
  return 0;
}



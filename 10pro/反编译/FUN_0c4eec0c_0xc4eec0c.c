// FUN_0c4eec0c @ 0xc4eec0c  (thumb)

undefined4 FUN_0c4eec0c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uRam200d7268 = 0xffffffff;
  uRam200d7264 = 0xffffffff;
  func_0x0c4c9520(0x20116df0,0,0x1a0);
  iVar1 = FUN_0c4ba2a4();
  FUN_0c130d20(4,0x2cbbcdb8,0x2cb7aa24,0x2cd2b424,param_1,iVar1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uStack_24 = FUN_0c130bb0(param_1,0x2b);
    if (uStack_24 == 0) {
      uStack_28 = FUN_0c130bb0(param_1,0x23);
      if (uStack_28 == 0) {
        uStack_24 = uStack_28;
        xcE(param_1,0x2cb6254c,&uStack_28,&uStack_24);
        if (0x3f < uStack_28) {
          return 0;
        }
        FUN_0c4eeb40(uStack_28,uStack_24);
      }
      else {
        uStack_28 = uStack_24;
        uStack_20 = uStack_24;
        uStack_1c = uStack_24;
        xcE(param_1,0x2cbbce1c,&uStack_28,&uStack_24,&uStack_20,&uStack_1c);
        if (0x3f < uStack_28) {
          return 0;
        }
        FUN_0c4eeb40(uStack_28,uStack_24);
        if (0x3f < uStack_20) {
          return 0;
        }
        FUN_0c130d20(4,0x2cbbce28,0x2cb7aa24,0x2cd2b424,uStack_20,uStack_1c);
        uRam200d7264 = uStack_20;
      }
    }
    else {
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      xcE(param_1,0x2cbbcdec,&uStack_28,&uStack_24,&uStack_20,&uStack_1c);
      if (0x3f < uStack_28) {
        return 0;
      }
      FUN_0c4eeb40(uStack_28,uStack_24);
      if (0x3f < uStack_20) {
        return 0;
      }
      FUN_0c130d20(4,0x2cbbcdf8,0x2cb7aa24,0x2cd2b424,uStack_20,uStack_1c);
    }
    uVar2 = 1;
  }
  return uVar2;
}



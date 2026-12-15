// FUN_0cadc2bc @ 0xcadc2bc  (thumb)

uint FUN_0cadc2bc(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 in_lr;
  
  if (bRam2013e6f0 == param_1) {
    return param_1;
  }
  bRam2013e6f0 = (byte)param_1;
  FUN_0cadcc0c(0x2013e774,200,param_1 & 0xff);
  FUN_0cadcc0c(0x2013e734,200,bRam2013e6f0);
  FUN_0cadcc0c(0x2013e6f4,200,bRam2013e6f0);
  FUN_0cadcc0c(0x2013e834,200,bRam2013e6f0);
  FUN_0cadcc0c(0x2013e7f4,200,bRam2013e6f0);
  uVar2 = (uint)bRam2013e6f0;
  if (uVar2 == 0) {
    uVar3 = 0x2ce5a058;
    uVar1 = 0x2ce5a068;
  }
  else {
    if (uVar2 != 1) {
      FUN_0c561638(4,0x2ce19eca,0x2ce1a046,(int)cRam2ce47c6c,0x2ce19eca,200,unaff_r4,in_lr);
      return 0xffffffff;
    }
    uVar3 = 0x2ce5a038;
    uVar1 = 0x2ce5a048;
  }
  FUN_0cadcbec(0x2013e7b4,uVar1,uVar3,200,0x2013e7b4,200);
  return uVar2;
}



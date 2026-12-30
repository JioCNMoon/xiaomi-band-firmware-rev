// FUN_0c071ddc @ 0xc071ddc  (thumb)

undefined4 FUN_0c071ddc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  uVar5 = uRame000ed2c;
  uVar4 = uRame000ed28;
  if ((int)(uRame000ed2c << 1) < 0) {
    FUN_0c06b0e8(0,0x2c5e63d4,0x2c5e6e7b);
    if ((uVar4 & 0xff) != 0) {
      uVar6 = WeakMap(param_1,param_2,param_3);
      return uVar6;
    }
    if ((uVar4 & 0xff00) != 0) {
      uVar6 = FUN_0c071a78(param_1,param_2,param_3);
      return uVar6;
    }
    if ((uVar4 & 0xffff0000) != 0) {
      uVar6 = FUN_0c071ca4(param_1,param_2,param_3);
      return uVar6;
    }
  }
  FUN_0c06b0e8(0,0x2c5e63f0,0x2c5e6e7b);
  FUN_0c06b0e8(0,0x2c5e5fe9,0x2c5e6e7b,param_1,param_2);
  uVar9 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = getBasePriority();
    uVar9 = (undefined1)uVar6;
  }
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
    uVar8 = (undefined1)uVar6;
  }
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  cVar2 = isThreadModePrivileged();
  cVar3 = isUsingMainStack();
  FUN_0c06b0e8(0,0x2c5e6000,0x2c5e6e7b,uVar9,uVar8,uVar7,(cVar3 != '\x01') << 1 | cVar2 != '\x01');
  FUN_0c06b0e8(0,0x2c5e603d,0x2c5e6e7b,uVar4,uVar5,uRame000ed30,uRame000ed38,uRame000ed3c);
  FUN_0c06b0e8(0,0x2c5e640a,0x2c5e6e7b);
  if ((uVar5 & 2) == 0) {
    if (-1 < (int)uVar5) goto LAB_0c071ebc;
    uVar6 = 0x2c5e6448;
  }
  else {
    uVar6 = 0x2c5e6422;
  }
  FUN_0c06b0e8(0,uVar6,0x2c5e6e7b);
LAB_0c071ebc:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c03e694(0x2c5e645a,0xc0,0x2c5d8d27,param_2);
  return 0;
}



// FUN_0ca61534 @ 0xca61534  (thumb)

void FUN_0ca61534(longlong *param_1)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uint uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined8 uStack_50;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uVar4;
  
  FUN_0ca61c8c(&uStack_60);
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  if (param_1 == (longlong *)0x0) {
    param_1 = &uStack_50;
    iVar2 = FUN_0c9fe03c(param_1);
    if (-1 < iVar2) {
      lRam201348e8 = FUN_0ca532bc(param_1);
      iRam201348f0 = 0;
    }
    iStack_48 = iRam201348f0;
    uStack_44 = uRam201348f4;
    uStack_50 = lRam201348e8;
  }
  else {
    lRam201348e8 = *param_1;
    iRam201348f0 = (int)param_1[1];
    uRam201348f4 = *(undefined4 *)((int)param_1 + 0xc);
    uStack_50 = CONCAT44(uStack_50._4_4_,(undefined4)uStack_50);
  }
  lRam201348e8 = lRam201348e8 - CONCAT44(uStack_5c,uStack_60);
  iStack_58 = iRam201348f0 - iStack_58;
  iRam201348f0 = iStack_58;
  if (iStack_58 < 0) {
    iRam201348f0 = iStack_58 + 1000000000;
    if (iRam201348f0 < 0) {
      iRam201348f0 = iStack_58 + 2000000000;
      if (iRam201348f0 < 0) {
        lRam201348e8 = lRam201348e8 + -3;
        iRam201348f0 = iStack_58 + -0x4d2fa200;
      }
      else {
        lRam201348e8 = lRam201348e8 + -2;
      }
    }
    else {
      lRam201348e8 = lRam201348e8 + -1;
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  FUN_0ca617c8(1,param_1);
  return;
}



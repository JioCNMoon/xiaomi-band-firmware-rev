// FUN_0c4d1da0 @ 0xc4d1da0  (thumb)

void FUN_0c4d1da0(undefined4 param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uStack_200;
  uint uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  int iStack_1ec;
  int iStack_1e8;
  int iStack_1e4;
  undefined1 auStack_1c8 [296];
  undefined4 uStack_a0;
  
  func_0x0c4c8980(auStack_1c8,0,0x1a0);
  uStack_a0 = param_1;
  func_0x0c4c8980(&uStack_1f8,0,0x20);
  FUN_0c31adb0(0x2cb6006c,&uStack_1f8,0);
  FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd28f50,&uStack_1f8);
  iVar1 = FUN_0c130c48(&uStack_1f8,0x2cb60098,7);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4cda78(param_1,0x2cb61588);
joined_r0x0c4d1f06:
    if (iVar1 == 0) goto LAB_0c4d1df8;
  }
  else {
    iVar1 = FUN_0c4cda78(param_1,0x2cb6366c);
    if ((iVar1 == 0) && (iVar1 = FUN_0c4cda78(param_1,0x2cb636ac), iVar1 == 0)) {
      iVar1 = FUN_0c4cda78(param_1,0x2cb6368c);
      goto joined_r0x0c4d1f06;
    }
  }
  lVar2 = FUN_0c131664(0);
  lVar3 = FUN_0c4c35b8();
  uStack_200 = lVar2;
  func_0x0c4c8980(&uStack_1f8,0,0x2c,(int)&uStack_200 + 4);
  FUN_0c134a70(&uStack_200,&uStack_1f8);
  iVar1 = (iStack_1e4 + 0x76c) * 10000 + iStack_1e8 * 100 + 100 + iStack_1ec;
  if (lVar3 == 0) {
    iStack_1ec = 0;
  }
  else {
    uStack_200 = lVar3;
    func_0x0c4c8980(&uStack_1f8,0,0x2c);
    FUN_0c134a70(&uStack_200,&uStack_1f8);
    iStack_1ec = (iStack_1e4 + 0x76c) * 10000 + iStack_1e8 * 100 + 100 + iStack_1ec;
  }
  iVar4 = iVar1;
  iVar5 = iStack_1ec;
  FUN_0c130d20(6,0x2cbb757c,0x2cb7aa24,0x2cd28f64,iVar1,iStack_1ec);
  if (iStack_1ec != iVar1) {
    FUN_0c130d20(6,0x2cbb75a4,0x2cb7aa24,0x2cd28f64,iVar4,iVar5);
    FUN_0c4ee2c0(0x20,0,0,1,auStack_1c8);
    FUN_0c4c35ec();
    return;
  }
LAB_0c4d1df8:
  uStack_1f0 = 0;
  iStack_1ec = 0;
  uStack_1f8 = uStack_1f8 & 0xffffff00;
  FUN_0c4b9f3c(param_1,0,uStack_1f8,uStack_1f4,0,0,0);
  return;
}



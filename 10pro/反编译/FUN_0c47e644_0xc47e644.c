// FUN_0c47e644 @ 0xc47e644  (thumb)

undefined4 FUN_0c47e644(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c988474();
  if (param_2 == 0) {
    FUN_0c988510(uVar1,0x222222);
  }
  else {
    FUN_0c988510(uVar1,0x4788ff);
  }
  func_0x0c4c83f8(uVar1,0xff,0);
  if (param_3 == 0) {
    func_0x0c4c8628(uVar1,0x144,0x58);
  }
  else {
    func_0x0c4c8628(uVar1,0xa0,0x58);
  }
  func_0x0c4c8500(uVar1,0x28,0);
  FUN_0c130d20(4,0x2cba4948,0x2cb85898,0x2cd232d0,param_4);
  switch(param_4) {
  case 0:
    uVar2 = Keyboard(0x2010cf10);
    analyze_vigor_detail(uVar1,uVar2);
    if (param_5 == 1) {
      uVar2 = FUN_0c125c38(0x2cba3f88);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
    }
    else if (param_5 == 2) {
      uVar2 = FUN_0c125c38(0x2cba486c);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
    }
    else {
      uVar2 = FUN_0c125c38(0x2cba4a98);
      FUN_0c988688(uVar1,uVar2);
      FUN_0c9885b4(uVar1,0xffffff);
    }
    break;
  case 1:
    FUN_0c9884ec(uVar1,0x2cb95e28);
    break;
  case 2:
    FUN_0c9884ec(uVar1,0x2cba4a78);
    return uVar1;
  case 3:
    FUN_0c9884ec(uVar1,0x2cb98ecc);
    return uVar1;
  case 4:
    FUN_0c9884ec(uVar1,0x2cb98eac);
    return uVar1;
  }
  return uVar1;
}



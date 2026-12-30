// FUN_0c452dea @ 0xc452dea  (thumb)

void FUN_0c452dea(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (puRam2011028c == (undefined4 *)0x0) {
    return;
  }
  FUN_0c130d20(6,0x2cb99b0c,0x2cb999d0,0x2cd1fd3c,uRam20110284);
  iVar1 = (**(code **)(iRam200eb658 + 4))(uRam20110284 & 0xffff);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb99b24,0x2cb999d0,0x2cd1fd3c,uRam20110284);
    return;
  }
  uVar2 = (**(code **)(iVar1 + 0x1c))();
  uVar4 = *puRam2011028c;
  uVar3 = FUN_0c125c38(0x2cb999bc);
  func_0x0c4c8d60(uVar4,uVar3,uVar2);
  func_0x0c4c9188(*puRam2011028c,2,0,0x80);
  if (uRam20110284 == 0xc) {
    uVar2 = 0x2cb999dc;
LAB_0c452ef6:
    uVar3 = puRam2011028c[1];
    uVar2 = FUN_0c125c38(uVar2);
    func_0x0c4c9490(uVar3,uVar2);
  }
  else {
    if (uRam20110284 == 5) {
      uVar2 = 0x2cb99a00;
      goto LAB_0c452ef6;
    }
    if (uRam20110284 == 0x13) {
      uVar2 = 0x2cb99a28;
      goto LAB_0c452ef6;
    }
    if (uRam20110284 == 0x2b) {
      uVar3 = puRam2011028c[1];
      uVar2 = FUN_0c125c38(0x2cb99a4c);
      func_0x0c4c8d60(uVar3,uVar2);
    }
    else {
      if (0xff < uRam20110284) {
        FUN_0c130d20(6,0x2cb99b54,0x2cb999d0,0x2cd1fd3c);
        iVar1 = func_0x0c4c81c0(puRam2011028c[1],1);
        if (iVar1 == 0) {
          func_0x0c4c8960(puRam2011028c[1],1);
        }
        goto LAB_0c452e80;
      }
      uVar4 = puRam2011028c[1];
      uVar3 = FUN_0c125c38(0x2cb99a64);
      func_0x0c4c8d60(uVar4,uVar3,uVar2);
    }
  }
  iVar1 = func_0x0c4c81c0(puRam2011028c[1],1);
  if (iVar1 != 0) {
    func_0x0c4c91b0(puRam2011028c[1],1);
  }
LAB_0c452e80:
  func_0x0c4c8ef0(puRam2011028c[1],*puRam2011028c,0xe,0,8);
  uVar3 = puRam2011028c[3];
  uVar2 = FUN_0c125c38(0x2cb99aa0);
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  iVar1 = func_0x0c4c81c0(puRam2011028c[1],1);
  if (iVar1 == 0) {
    func_0x0c4c8ef0(puRam2011028c[3],puRam2011028c[1],0xe,0,0x18);
  }
  else {
    func_0x0c4c8ef0(puRam2011028c[3],*puRam2011028c,0xe,0,0x18);
  }
  uVar3 = puRam2011028c[4];
  uVar2 = FUN_0c125c38(0x2cb99ab4);
  FUN_0c988688(uVar3,0x2cb417c4,uVar2);
  func_0x0c4c8ef0(puRam2011028c[4],puRam2011028c[3],0xe,0,8);
  return;
}



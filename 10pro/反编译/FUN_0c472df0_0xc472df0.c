// FUN_0c472df0 @ 0xc472df0  (thumb)

void FUN_0c472df0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_0c130d20(6,0x2cba0a40,0x2cba0f00,0x2cd225a0,*(undefined1 *)((int)param_1 + 0x1d));
  uVar5 = param_1[2];
  uVar1 = func_0x0c4c85b0(uVar5);
  FUN_0c130d20(6,0x2cba0a68,0x2cba0f00,0x2cd225a0,uVar5,param_1[3],uVar1);
  FUN_0c130d20(6,0x2cba0a98,0x2cba0f00,0x2cd225a0,param_1[1],*param_1);
  uVar5 = param_1[5];
  uVar6 = param_1[0xb];
  FUN_0c130d20(6,0x2cba0abc,0x2cba0f00,0x2cd225a0,uVar6,uVar5);
  if (*(char *)((int)param_1 + 0x1d) == '\x01') {
    FUN_0c130d20(6,0x2cba0ad8,0x2cba0f00,0x2cd225a0,uVar6,uVar5,uVar1);
    FUN_0c472d9c();
    if (iRam20111148 != 0) {
      func_0x0c4c7aa8();
      iRam20111148 = 0;
    }
    func_0x0c4c9520(0x201110a0,0,0x80);
    func_0x0c4c9520(0x20111120,0,0x20);
    pcVar4 = (char *)param_1[4];
    if (*pcVar4 == '\0') {
      pcVar4 = (char *)param_1[2];
    }
    func_0x0c4c89d0(0x20111120,pcVar4,0x20);
    uVar1 = param_1[2];
    uVar3 = func_0x0c4c85b0(uVar1);
    if (0x80 < uVar3) {
      uVar3 = 0x80;
    }
    func_0x0c4c89d0(0x201110a0,uVar1,uVar3);
    uRam2011111f = 0;
    iRam20111140 = FUN_0c473988();
    iRam20111148 = func_0x0c4c7a40(1000);
    if (iRam20111148 != 0) {
      uRam20111144 = *(undefined1 *)((int)param_1 + 0x29);
      FUN_0c47399c(iRam20111148,iRam20111140);
      iVar7 = iRam20111140;
      FUN_0c130d20(6,0x2cba0b38,0x2cba0f00,0x2cd225a0,0x20111120,0x201110a0,iRam20111140);
      if (0 < iRam20111140) {
        uVar3 = 0;
        do {
          FUN_0c130d20(6,0x2cba0b68,0x2cba0f00,0x2cd225a0,uVar3,uVar3 * 100 + iRam20111148,iVar7);
          uVar3 = uVar3 + 1 & 0xff;
        } while ((int)uVar3 < iRam20111140);
      }
      FUN_0c474888(0x201110a0);
      FUN_0c3fe560();
      return;
    }
    FUN_0c130d20(3,0x2cba0b14,0x2cba0f00,0x2cd225a0);
    FUN_0c474a98();
  }
  else {
    if (*(char *)((int)param_1 + 0x1d) == '\x02') {
      if (iRam20111148 != 0) {
        FUN_0c130d20(6,0x2cba0b84,0x2cba0f00,0x2cd225a0,uVar6,uVar5,uVar1);
        if (iRam20111148 != 0) {
          func_0x0c4c7aa8();
          iRam20111148 = 0;
        }
      }
      func_0x0c4c9520(0x20111120,0,0x20);
      if (param_1[4] != 0) {
        func_0x0c4c89d0(0x20111120,param_1[4],0x20);
        uVar6 = 0x20111120;
        FUN_0c130d20(6,0x2cba0ba0,0x2cba0f00,0x2cd225a0,0x20111120,uVar5);
      }
    }
    else {
      iVar7 = param_1[0xb];
      if ((iVar7 == 0) ||
         ((iVar2 = FUN_0c13083c(iVar7,0x2cba0c04), iVar2 == 0 &&
          (iVar7 = FUN_0c13083c(iVar7,0x2cba0c0c), iVar7 == 0)))) {
        FUN_0c130d20(4,0x2cba0c38,0x2cba0f00,0x2cd225a0,uVar6,uVar5,uVar1);
        return;
      }
      if (iRam20111148 != 0) {
        FUN_0c130d20(3,0x2cba0c14,0x2cba0f00,0x2cd225a0,uVar6,uVar5);
        if (iRam20111148 != 0) {
          func_0x0c4c7aa8();
          iRam20111148 = 0;
        }
      }
    }
    func_0x0c4c9520(0x201110a0,0,0x80);
    iVar7 = param_1[2];
    if (iVar7 == 0) {
      FUN_0c130d20(3,0x2cba0bc4,0x2cba0f00,0x2cd225a0,uVar6);
    }
    else {
      uVar3 = func_0x0c4c85b0(iVar7);
      if (0x7f < uVar3) {
        uVar3 = 0x80;
      }
      func_0x0c4c89d0(0x201110a0,iVar7,uVar3);
      uRam2011111f = 0;
      FUN_0c130d20(6,0x2cba0be4,0x2cba0f00,0x2cd225a0,0x201110a0);
      FUN_0c47428c(0x201110a0);
    }
  }
  return;
}



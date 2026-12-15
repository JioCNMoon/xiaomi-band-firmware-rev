// FUN_0c6ac9a4 @ 0xc6ac9a4  (thumb)

int FUN_0c6ac9a4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uStack_5c;
  undefined1 auStack_58 [68];
  
  FUN_0ca4ef40(6,0,0x2cc68250,0x2cc68e54,0x2cdd0298,param_1);
  iVar1 = func_0x0c597140(param_1,0x2cc68264);
  if (iVar1 == 0) {
    iVar1 = FUN_0c20010c();
    iVar4 = FUN_0c6aa798();
    uVar3 = 0;
    if ((iVar4 != 0) && (*(code **)(iVar4 + 0x54) != (code *)0x0)) {
      uVar3 = (**(code **)(iVar4 + 0x54))();
    }
    FUN_0c1ffa50(iVar1,0x2cbc45a8,uVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = func_0x0c597140(param_1,0x2cc68270);
  if ((iVar1 == 0) && (iVar1 = FUN_0c6aa798(), iVar1 != 0)) {
    puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x1c))();
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      if (puVar2 == (undefined4 *)0x0) {
        return iVar1;
      }
      uVar3 = FUN_0ca9d318(*puVar2);
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc6e0f4);
      uVar3 = FUN_0ca9d318(*(undefined1 *)(puVar2 + 1));
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc2e5bc);
      uVar3 = FUN_0ca9d338(puVar2[2]);
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc68284);
      uVar3 = FUN_0ca9d338(puVar2[3]);
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc6828c);
      uVar3 = FUN_0ca9d35c(puVar2[4]);
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc68294);
      uVar3 = FUN_0ca9d35c(puVar2[5]);
      FUN_0c1ffaf8(uVar3,iVar1,0x2cc682a0);
      return iVar1;
    }
  }
  iVar1 = func_0x0c597140(param_1,0x2cc682ac);
  if ((((iVar1 == 0) && (iVar1 = FUN_0c6aa798(), iVar1 != 0)) &&
      (puVar2 = (undefined4 *)(**(code **)(iVar1 + 0x24))(), puVar2 != (undefined4 *)0x0)) &&
     (iVar1 = FUN_0c20010c(), iVar1 != 0)) {
    uVar3 = FUN_0ca9d338(*puVar2);
    FUN_0c1ffaf8(uVar3,iVar1,0x2cc68284);
    uVar3 = FUN_0ca9d338(puVar2[1]);
    FUN_0c1ffaf8(uVar3,iVar1,0x2cc6828c);
    uVar3 = FUN_0ca9d338(puVar2[2]);
    FUN_0c1ffaf8(uVar3,iVar1,0x2cbdacdc);
    uVar3 = FUN_0ca9d338(puVar2[3]);
    FUN_0c1ffaf8(uVar3,iVar1,0x2cbe094c);
    return iVar1;
  }
  iVar1 = FUN_0c6aa798();
  if (iVar1 != 0) {
    iVar4 = func_0x0c597140(param_1,0x2cc682dc);
    if (iVar4 == 0) {
      iVar4 = FUN_0c20010c();
      pcVar6 = *(code **)(iVar1 + 0x2c);
    }
    else {
      iVar4 = func_0x0c597140(param_1,0x2cc682f4);
      if (iVar4 != 0) goto LAB_0c6acb12;
      iVar4 = FUN_0c20010c();
      pcVar6 = *(code **)(iVar1 + 0x30);
    }
    uVar3 = (*pcVar6)();
    FUN_0c1ffa50(iVar4,0x2cbc45a8,uVar3);
    if (iVar4 != 0) {
      return iVar4;
    }
  }
LAB_0c6acb12:
  iVar1 = func_0x0c597140(param_1,0x2cc682c4);
  if (iVar1 == 0) {
    uVar3 = (**(code **)(iRam200eade4 + 0x54))(0x160029,1);
    iVar1 = FUN_0c20010c();
    if (iVar1 != 0) {
      FUN_0c1ffa50(iVar1,0x2cce0e14,uVar3);
      return iVar1;
    }
  }
  func_0x0c596e18(auStack_58,0,0x40);
  uStack_5c = 0;
  iVar1 = FUN_0ca46c20(param_1,0x2cc68314,auStack_58,&uStack_5c);
  if (((iVar1 == 2) && (iVar1 = func_0x0c597140(auStack_58,0x2cc6832c), iVar1 == 0)) &&
     (iVar1 = FUN_0c6ac370(), iVar1 != 0)) {
    uVar3 = (**(code **)(iVar1 + 0xa8))(uStack_5c);
    iVar1 = FUN_0c20010c();
    FUN_0c1ffa50(iVar1,0x2cbc45a8,uVar3);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = FUN_0ca4eea8(param_1,0x2cc68344,0x11);
  if (iVar1 == 0) {
    iVar4 = param_1 + 0x11;
    iVar1 = func_0x0c597140(iVar4,0x2cbf56ec);
    if (iVar1 == 0) {
      uVar3 = FUN_0c6b555c();
      uVar5 = FUN_0c6b565c();
    }
    else {
      iVar1 = func_0x0c597140(iVar4,0x2cbe5bd0);
      if (iVar1 == 0) {
        uVar3 = FUN_0c6b559c();
        iVar1 = FUN_0c6b567c();
        if (iVar1 == 0) {
          uVar5 = FUN_0c646ee4();
        }
        else {
          uVar5 = 1;
        }
        uVar5 = uVar5 & 1;
      }
      else {
        iVar1 = func_0x0c597140(iVar4,0x2cc1bd54);
        if (iVar1 == 0) {
          uVar3 = FUN_0c6b55dc();
          uVar5 = FUN_0c6b569c();
        }
        else {
          iVar1 = func_0x0c597140(iVar4,0x2cc1bd70);
          if (iVar1 != 0) goto LAB_0c6acbc6;
          uVar3 = FUN_0c6b561c();
          uVar5 = FUN_0c6b56bc();
        }
      }
    }
    iVar1 = FUN_0c20010c();
    FUN_0c1ffa50(iVar1,0x2cc40378,uVar3);
    FUN_0c1ffa50(iVar1,0x2cc69a60,uVar5);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
LAB_0c6acbc6:
  iVar1 = FUN_0ca4eea8(param_1,0x2cc68358,0x1c);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x1c) == ':') {
      uVar3 = FUN_0ca4803c(param_1 + 0x1d);
    }
    else {
      uVar3 = 0x150;
    }
    uVar3 = FUN_0c81ea28(uVar3);
    FUN_0ca46938(auStack_58,0x40,0x2cc4c484,uVar3);
    iVar1 = FUN_0c20010c();
    FUN_0c1ffbe0(iVar1,0x2cc6836c,auStack_58);
  }
  else {
    iVar1 = FUN_0ca4eea8(param_1,0x2cc68378,0x1b);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x1b) == ':') {
        param_1 = param_1 + 0x1c;
      }
      else {
        param_1 = 0;
      }
      iVar1 = FUN_0c6b588c(param_1);
      if (iVar1 != 0) {
        iVar1 = FUN_0c6b597c(param_1,iVar1);
        if (iVar1 != 0) {
          FUN_0ca46938(auStack_58,0x40,0x2cc4c484,iVar1);
          iVar1 = FUN_0c20010c();
          FUN_0c1ffbe0(iVar1,0x2cc68394,auStack_58);
          return iVar1;
        }
        FUN_0c6b591c(param_1);
        return 0;
      }
    }
    else {
      iVar1 = FUN_0ca4eea8(param_1,0x2cc683a8,0x1c);
      if (iVar1 == 0) {
        if (*(char *)(param_1 + 0x1c) == ':') {
          param_1 = param_1 + 0x1d;
        }
        else {
          param_1 = 0;
        }
        FUN_0c6b6258(param_1);
        FUN_0c6b591c(param_1);
        iVar1 = FUN_0c20010c();
        FUN_0c1ffbe0(iVar1,0x2cc68394,0x2cd1a488);
        return iVar1;
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}



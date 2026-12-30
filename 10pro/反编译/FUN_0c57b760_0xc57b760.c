// FUN_0c57b760 @ 0xc57b760  (thumb)

void FUN_0c57b760(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    param_4 = Keyboard(0x2010cf64);
  }
  if (param_5 == 0) {
    param_5 = Keyboard(0x2010cef8);
  }
  func_0x0c4c9338(param_1);
  if (param_3 == 0) {
    if (param_2 == 4) {
      uVar2 = FUN_0c125c38(0x2cbddab8);
      func_0x0c4c90d8(param_1,param_4,0xffffff,uVar2);
      return;
    }
    func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cb2de68);
  }
  else {
    switch(param_2) {
    case 0:
      func_0x0c4c8208(param_1,6);
      uVar3 = param_3 / 0x3c;
      uVar4 = param_3 % 0x3c;
      if (0x3b < param_3) {
        func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cbbd668,uVar3);
        uVar2 = FUN_0c125c54(0x2cbddad0,0x2cbdfae0,uVar3);
        func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,uVar3);
      }
      if (uVar4 != 0) {
        func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cbbd668,uVar4);
        uVar2 = FUN_0c125c54(0x2cbddadc,0x2cbdfafc,uVar4);
        func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,uVar4);
      }
      break;
    case 1:
      func_0x0c4c8208(param_1,4);
      uVar3 = param_3 / 0x3c;
      uVar4 = param_3 % 0x3c;
      if (uVar4 == 0) {
        if (0x3b < param_3) {
          func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cbbd668,uVar3);
          uVar2 = FUN_0c125c54(0x2cbddad0,0x2cbdfae0,uVar3);
          func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,uVar3);
        }
      }
      else {
        if (0x3b < param_3) {
          func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cbbd668,uVar3);
          uVar2 = FUN_0c125c54(0x2cbdee00,0x2cbdfc14,uVar3);
          func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,uVar3);
        }
        func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cbbd668,uVar4);
        uVar2 = FUN_0c125c54(0x2cbddaec,0x2cbdfc30,uVar4);
        func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,uVar4);
      }
      break;
    case 2:
      func_0x0c4c8208(param_1,4);
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 8) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
        func_0x0c4c90d8(param_1,param_5,0xffffff,0x2cb47edc);
        func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cb75ab0,param_3);
      }
      else {
        func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cb75ab0,param_3);
        func_0x0c4c90d8(param_1,param_5,0xffffff,0x2cb47edc);
      }
      break;
    case 3:
      func_0x0c4c8208(param_1,4);
      func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cb75ab0,param_3);
      uVar2 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,param_3);
      func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2,param_3);
      break;
    case 4:
      func_0x0c4c8208(param_1,4);
      func_0x0c4c90d8(param_1,param_4,0xffffff,0x2cb75ab0,param_3);
      uVar2 = FUN_0c125c54(0x2cbddb38,0x2cbddb1c,param_3);
      func_0x0c4c90d8(param_1,param_5,0xffffff,uVar2);
    }
  }
  return;
}



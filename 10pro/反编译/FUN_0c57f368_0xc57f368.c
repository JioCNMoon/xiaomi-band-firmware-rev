// FUN_0c57f368 @ 0xc57f368  (thumb)

void FUN_0c57f368(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbdec60,0x2cbde740,0x2cd3af60);
  }
  else {
    if (param_2 == 1) {
      uVar2 = FUN_0c125c38(0x2cbdeca8);
      uVar6 = 1;
    }
    else if (param_2 == 2) {
      uVar2 = FUN_0c125c38(0x2cbdecc0);
      uVar6 = 1;
    }
    else {
      uVar2 = FUN_0c125c38(0x2cbdec90);
      uVar6 = 2;
    }
    uVar3 = FUN_0c57e634(param_1);
    func_0x0c4c8248(uVar3,2,0);
    func_0x0c4c7b20(uVar3,1);
    func_0x0c4c93b0(uVar3,0,0);
    cVar1 = func_0x0c4c9448(param_1,0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c4c93b0(uVar3,0);
    }
    uVar4 = func_0x0c4c8f30(uVar3);
    func_0x0c4c8628(uVar4,0x128,0x2a);
    func_0x0c4c8bf8(uVar4,3);
    uVar5 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar4,uVar5,0);
    func_0x0c4c8a70(uVar4,0x999999,0);
    func_0x0c4c9490(uVar4,uVar2);
    uVar2 = Keyboard(0x2010cf58);
    uVar4 = Keyboard(0x2010cee0);
    __request_cb(uVar3,uVar6,param_3,uVar2,uVar4);
  }
  return;
}



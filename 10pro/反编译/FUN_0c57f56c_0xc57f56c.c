// FUN_0c57f56c @ 0xc57f56c  (thumb)

void FUN_0c57f56c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    FUN_0c130d20(4,0x2cbded24,0x2cbde740,0x2cd3aecc);
  }
  else {
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 8) {
      uVar7 = 0x2cbd1f98;
    }
    else {
      uVar7 = 0x2cb6344c;
    }
    if (param_2 == 2) {
      uStack_30 = 0x1180ff;
      uVar2 = FUN_0c125c38(0x2cbded9c);
    }
    else if (param_2 == 3) {
      uStack_30 = 0x203fda;
      uVar2 = FUN_0c125c38(0x2cbdedb0);
    }
    else if (param_2 == 1) {
      uStack_30 = 0x47beff;
      uVar2 = FUN_0c125c38(0x2cbded8c);
    }
    else {
      uStack_30 = 0xff763b;
      uVar2 = FUN_0c125c38(0x2cbded60);
      uVar7 = FUN_0c125c54(0x2cbded7c,0x2cbded6c,param_4);
    }
    uVar3 = FUN_0c57e634(param_1);
    func_0x0c4c8248(uVar3,2,0);
    func_0x0c4c7b20(uVar3,1);
    func_0x0c4c93b0(uVar3,0,0);
    uVar4 = func_0x0c4c9448(param_1,0,0x27);
    if ((uVar4 & 0xff) == 1) {
      func_0x0c4c93b0(uVar3,0);
    }
    uVar5 = FUN_0c57e634(uVar3);
    func_0x0c4c8ff0(uVar5,8,0);
    func_0x0c4c7b20(uVar5,0);
    func_0x0c4c93b0(uVar5,0,2);
    uVar6 = func_0x0c4c81e0(uVar5,0);
    func_0x0c4c8628(uVar6,6,0x1c);
    func_0x0c4c8cb8(uVar6,uStack_30,0);
    func_0x0c4c8770(uVar6,0);
    func_0x0c4c89c0(uVar6,0);
    func_0x0c4c7c60(uVar6,0);
    func_0x0c4c80a0(uVar6,0);
    func_0x0c4c93c0(uVar6,0);
    func_0x0c4c8500(uVar6,2,0);
    uVar5 = func_0x0c4c8f30(uVar5);
    func_0x0c4c8628(uVar5,0x128,0x2a);
    func_0x0c4c8bf8(uVar5,3);
    func_0x0c4c9490(uVar5,uVar2);
    uVar2 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar5,uVar2,0);
    uVar2 = Keyboard(0x2010cf58);
    uVar5 = Keyboard(0x2010cee0);
    __request_cb(uVar3,1,param_3,uVar2,uVar5);
    uVar2 = func_0x0c4c8f30(uVar3);
    uVar3 = Keyboard(0x2010cf10);
    func_0x0c4c8e78(uVar2,uVar3,0);
    uStack_2c = CONCAT13((char)(uVar4 >> 0x18),0x660000);
    uStack_2c = CONCAT22(uStack_2c._2_2_,0x6666);
    func_0x0c4c8a70(uVar2,uStack_2c,0);
    func_0x0c4c8420(uVar2,0x128);
    func_0x0c4c8bf8(uVar2,3);
    if (param_4 == 0) {
      func_0x0c4c9490(uVar2,0x2cb2de68);
      return;
    }
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 0x12) {
      func_0x0c4c8d60(uVar2,uVar7,param_4);
      func_0x0c4c9160(uVar2,0);
      func_0x0c4c8830(uVar2,3,0);
      return;
    }
    func_0x0c4c8d60(uVar2,uVar7,param_4);
  }
  return;
}



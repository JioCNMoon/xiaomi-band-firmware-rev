// FUN_0c4addbc @ 0xc4addbc  (thumb)

void FUN_0c4addbc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar1 = FUN_0c3ff2fc();
  if (iVar1 != 0) {
    uVar2 = FUN_0c125c38(0x2cba903c);
    iVar1 = iVar1 + 0x140;
    uVar2 = FUN_0c4adc8c(param_1,uVar2,iVar1);
    func_0x0c4c9188(uVar2,2,0);
    uVar3 = func_0x0c4c8f30(param_1);
    uVar4 = FUN_0c125c38(0x2cbae7e4);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c89f0(uVar3,0x201133a4,0);
    func_0x0c4c8628(uVar3,0x130,0x200007d1);
    func_0x0c4c9188(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0);
    uVar2 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c7fa0(uVar2,0x2cbae7f4);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,2);
    uVar4 = FUN_0c125c38(0x2cbae814);
    uVar5 = FUN_0c125c38(0x2cbae82c);
    uVar4 = FUN_0c4adc8c(param_1,uVar4,uVar5);
    func_0x0c4c8ef0(uVar4,uVar2,0xe,0,0);
    iVar6 = FUN_0c3fb834();
    if (iVar6 == 0) {
      func_0x0c4c8830(uVar3,1,0);
      func_0x0c4c8ef0(uVar2,uVar3,0xe,0,2);
    }
    else {
      func_0x0c4c8830(uVar3,3,0);
      func_0x0c4c8ef0(uVar2,uVar3,0xe,0xbc,2);
    }
    FUN_0c130d20(6,0x2cbae840,0x2cbae7d4,0x2cd25cc4,iVar1);
    iVar6 = func_0x0c4c9518(iVar1,0x2cbae854);
    if ((iVar6 == 0) || (iVar1 = func_0x0c4c9518(iVar1,0x2cbae85c), iVar1 == 0)) {
      uVar2 = FUN_0c4adc8c(param_1,0x2cbae874,0x2cbae864);
    }
    else {
      uVar2 = FUN_0c4adc8c(param_1,0x2cbae874,0x2cbae880);
    }
    func_0x0c4c8ef0(uVar2,uVar4,0xe,0,0);
    uRam201133bc = uVar2;
    uVar3 = func_0x0c4c8f30(param_1);
    uVar4 = FUN_0c125c38(0x2cbae890);
    func_0x0c4c9490(uVar3,uVar4);
    func_0x0c4c89f0(uVar3,0x2011338c,0);
    func_0x0c4c8628(uVar3,0x130,0x200007d1);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
    uVar2 = func_0x0c4c8f30(param_1);
    uVar4 = FUN_0c125c38(0x2cbae8a8);
    func_0x0c4c9490(uVar2,uVar4);
    func_0x0c4c89f0(uVar2,0x2011338c,0);
    func_0x0c4c8628(uVar2,0x130,0x200007d1);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar3,0xe,0,0);
  }
  return;
}



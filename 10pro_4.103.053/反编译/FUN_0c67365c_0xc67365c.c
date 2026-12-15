// FUN_0c67365c @ 0xc67365c  (thumb)

uint FUN_0c67365c(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  undefined3 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_140;
  undefined4 uStack_134;
  undefined1 uStack_131;
  undefined4 uStack_128;
  undefined1 uStack_125;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_4 == 0) {
    param_4 = FUN_0c909348(0x20119fd4);
  }
  if (param_5 == 0) {
    param_5 = FUN_0c909348(0x20119f5c);
  }
  uVar4 = FUN_0c5f6868(param_1);
  if (param_3 == 0) {
    param_5 = param_4;
    if (param_2 == 6) {
      uStack_154 = CONCAT13(uStack_154._3_1_,0xffffff);
      uVar7 = FUN_0ca41974(0x2cc5ce60);
    }
    else {
      uStack_150 = CONCAT13(uStack_150._3_1_,0xffffff);
      uVar7 = 0x2cbd9654;
      uStack_154 = uStack_150;
    }
    goto code_r0x0c5f657c;
  }
  switch(param_2) {
  case 0:
    uVar4 = FUN_0c5f6610(param_1,6);
    uVar5 = param_3 / 0x3c;
    uVar8 = param_3 % 0x3c;
    if (0x3b < param_3) {
      FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc8e008,uVar5);
      uVar7 = FUN_0ca41990(0x2cc5ce78,0x2cc5fafc,uVar5);
      uVar4 = FUN_0c5f657c(param_1,param_5,0xffffff,uVar7,uVar5);
    }
    if (uVar8 == 0) {
      return uVar4;
    }
    FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc8e008,uVar8);
    uStack_140 = CONCAT13(uStack_140._3_1_,0xffffff);
    uVar7 = FUN_0ca41990(0x2cc5ce84,0x2cc5fb38,uVar8);
    uStack_154 = uStack_140;
    break;
  case 1:
  case 2:
    uVar4 = param_3 % 0x3c;
    if (param_2 == 1) {
      uVar5 = FUN_0c5f6610(param_1,2);
      uVar6 = 0x99;
    }
    else {
      uVar5 = FUN_0c5f6610(param_1,4);
      uVar6 = 0xff;
    }
    uVar1 = CONCAT21(uStack_120._2_2_,uVar6);
    uStack_120._0_3_ = CONCAT12(uVar6,(short)uVar1 << 8);
    uStack_120 = CONCAT31(uStack_120._1_3_,uVar6);
    if (0x3b < param_3) {
      param_3 = param_3 / 0x3c;
      FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc8e008,param_3);
      uVar7 = FUN_0ca41990(0x2cc582a4,0x2cc5ff58,param_3);
      uVar5 = FUN_0c5f657c(param_1,param_5,uStack_120,uVar7,param_3);
    }
    if (uVar4 == 0) {
      return uVar5;
    }
    FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc8e008,uVar4);
    uVar7 = FUN_0ca41990(0x2cc5ce94,0x2cc5ff90,uVar4);
    uStack_154 = uStack_120;
    break;
  case 3:
  case 4:
    FUN_0c5f6610(param_1,4);
    if (param_2 == 4) {
      uVar6 = 0x99;
    }
    else {
      uVar6 = 0xff;
    }
    uStack_124._0_3_ = CONCAT12(uVar6,CONCAT11(uVar6,uVar6));
    func_0x0c596e18(&uStack_120,0);
    FUN_0c9081b0(&uStack_120);
    iVar2 = func_0x0c597140(&uStack_120,0x2cc5cea0);
    if ((iVar2 == 0) || (iVar2 = func_0x0c597140(&uStack_120,0x2cc5cea8), iVar2 == 0)) {
code_r0x0c673750:
      func_0x0c596e18(&uStack_120,0,0xff);
      FUN_0c9081b0(&uStack_120);
      iVar2 = func_0x0c597140(&uStack_120,0x2cc5cea0);
      if (iVar2 != 0) {
        iVar2 = func_0x0c597140(&uStack_120,0x2cc5cea8);
        if (iVar2 == 0) goto code_r0x0c673a20;
        iVar2 = func_0x0c597140(&uStack_120,0x2cc5ceb0);
        if (iVar2 != 0) {
          func_0x0c597140(&uStack_120,0x2cc5ceb8);
        }
      }
      FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc355d4,param_3);
      uVar7 = 0x2cbef5e8;
      uStack_154 = uStack_124;
      break;
    }
    iVar2 = func_0x0c597140(&uStack_120,0x2cc5ceb0);
    if (iVar2 != 0) {
      func_0x0c597140(&uStack_120,0x2cc5ceb8);
      goto code_r0x0c673750;
    }
code_r0x0c673a20:
    FUN_0c5f657c(param_1,param_5,uStack_124,0x2cbef5e8);
    uVar7 = 0x2cc355d4;
    uStack_125 = uStack_131;
    goto code_r0x0c673886;
  case 5:
    FUN_0c5f6610(param_1,4);
    FUN_0c5f657c(param_1,param_4,0xffffff,0x2cc355d4,param_3);
    uVar7 = FUN_0ca41990(uRam2cdcb9a0,uRam2cdcb9a4,param_3);
    param_4 = param_5;
code_r0x0c673886:
    uStack_154 = CONCAT13(uStack_125,0xffffff);
    param_5 = param_4;
    break;
  case 6:
    FUN_0c5f6610(param_1,4);
    uStack_124 = CONCAT13(uStack_124._3_1_,0xffffff);
    FUN_0c5f657c(param_1,param_4,uStack_124,0x2cc355d4,param_3);
    uStack_120 = CONCAT13(uStack_120._3_1_,0xffffff);
    uVar7 = FUN_0ca41990(0x2cc5cedc,0x2cc5cec0,param_3);
    uStack_154 = uStack_120;
    break;
  default:
    return uVar4;
  }
code_r0x0c5f657c:
  uStack_2c = uStack_154;
  iVar2 = func_0x0c596e28(param_1,0x2cdc4470);
  if (iVar2 == 0) {
    uStack_38 = 0x2cc44cbc;
    func_0x0c596c78(2,0x2cc44c74,0xb4,0x2cdc444c);
  }
  uVar4 = func_0x0c596478(*(undefined4 *)(param_1 + 0x34));
  uVar3 = func_0x0c597170(*(undefined4 *)(param_1 + 0x34));
  func_0x0c595d58(uVar3,param_5,0);
  func_0x0c5966a0(uVar3,uStack_2c,0);
  FUN_0c5f5e40(uVar3,uVar7);
  if (*(int *)(param_1 + 0x38) < *(int *)(param_5 + 0x10)) {
    *(int *)(param_1 + 0x38) = *(int *)(param_5 + 0x10);
  }
  func_0x0c596a48(param_1,0x30,0);
  return uVar4 & 0xff;
}



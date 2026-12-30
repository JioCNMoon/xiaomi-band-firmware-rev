// FUN_0c5b48c0 @ 0xc5b48c0  (thumb)

void FUN_0c5b48c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f914,0x2cb3b368);
    return;
  }
  iVar1 = FUN_0c9a13cc(uRam20120068);
  if (iVar1 == 0) {
    return;
  }
  piVar7 = *(int **)(param_1 + 8);
  if (piVar7 == (int *)0x0) {
    FUN_0c5b459c(uRam2012006c,1);
    goto joined_r0x0c5b4994;
  }
  iVar6 = piVar7[2];
  if (iVar6 == 0) {
    uVar2 = 0x2cbecba0;
LAB_0c5b4ae4:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f914,uVar2);
  }
  else {
    if (piVar7[3] == 0) {
      uVar2 = 0x2cbecbc4;
      goto LAB_0c5b4ae4;
    }
    if (piVar7[4] == 0) {
      uVar2 = 0x2cbecbe4;
      goto LAB_0c5b4ae4;
    }
    iVar5 = *piVar7;
    FUN_0c130d20(4,0x2cbecc08,0x2cbe9948,0x2cd3f914,iVar5,iVar6);
    if (*piVar7 == 0) {
      FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f8e4,iVar5,iVar6);
      func_0x0c4c8a30(iVar1);
      FUN_0c5b459c(uRam2012006c,0);
      FUN_0c5b3b70(iVar1,piVar7 + 2);
      FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f8e4);
    }
    else {
      if ((iRam2012003c != 0) && (iRam20120038 != 0)) {
        func_0x0c4c8960(iRam2012003c,1);
        func_0x0c4c8960(iRam20120038,1);
      }
      func_0x0c4c8a30(iVar1);
      uVar2 = func_0x0c4c8f30(iVar1);
      iVar6 = func_0x0c4c81c0(uVar2,1);
      if (iVar6 == 0) {
        func_0x0c4c8628(uVar2,0x114,0x32);
        clear_data(uVar2,0);
        func_0x0c4c9490(uVar2,piVar7[4]);
        func_0x0c4c8830(uVar2,2,0);
        func_0x0c4c8bf8(uVar2,3);
        func_0x0c4c9188(uVar2,2,0,0x1e);
      }
      uVar3 = func_0x0c4c8d58(iVar1,0);
      FUN_0c5b0630(uVar3,piVar7[0xb]);
      func_0x0c4c9188(uVar3,2,0,0x8c);
      func_0x0c4c8e30(uVar3,0x4c,0);
      uVar3 = func_0x0c4c8f30(iVar1);
      func_0x0c4c8628(uVar3,0x130,0x200007d1);
      clear_data(uVar3,0);
      uVar4 = Keyboard(0x2010cef8);
      func_0x0c4c8e78(uVar3,uVar4,0);
      uVar4 = FUN_0c125c38(0x2cbecc4c);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8bf8(uVar3,2);
      func_0x0c4c8830(uVar3,2,0);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,5);
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xfa0000);
      uStack_1c = CONCAT22(uStack_1c._2_2_,0x4238);
      func_0x0c4c8a70(uVar3,uStack_1c,0);
      uVar2 = func_0x0c4c8ba0(iVar1,0);
      func_0x0c4c8500(uVar2,100,0);
      func_0x0c4c9188(uVar2,2,0,0x184);
      func_0x0c4c8628(uVar2,0xb0,0x50);
      uStack_20 = CONCAT13(uStack_20._3_1_,0x470000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x88ff);
      func_0x0c4c8cb8(uVar2,uStack_20,0);
      uRam20120040 = 0;
      uVar3 = FUN_0c1306b4(piVar7[2]);
      func_0x0c4c83f0(uVar2,&UNK_0c67391d,7,uVar3);
      uVar2 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7fa0(uVar2,0x2cbecc5c);
      func_0x0c4c9188(uVar2,9,0,0);
    }
  }
  if (piVar7[2] != 0) {
    aod_alarm_cb();
  }
  if (piVar7[3] != 0) {
    aod_alarm_cb();
  }
  if (piVar7[4] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar7);
joined_r0x0c5b4994:
  if (iRam20120058 == 0) {
    iRam20120058 = func_0x0c4c7ed0(&UNK_0c673665,100,0);
    func_0x0c4c7a28(iRam20120058,1);
    return;
  }
  func_0x0c4c7a28(iRam20120058,1);
  return;
}



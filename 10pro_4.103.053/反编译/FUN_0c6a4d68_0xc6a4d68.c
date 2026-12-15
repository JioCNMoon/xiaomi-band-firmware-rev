// FUN_0c6a4d68 @ 0xc6a4d68  (thumb)

void FUN_0c6a4d68(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_478 [8];
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined4 uStack_468;
  undefined4 uStack_464;
  char acStack_45c [8];
  undefined1 auStack_454 [4];
  undefined4 uStack_450;
  int iStack_44c;
  undefined2 uStack_428;
  undefined1 uStack_426;
  
  uVar2 = func_0x0c597170();
  func_0x0c5964c0(uVar2,0x148);
  uVar3 = FUN_0c909348(0x2011a0e8);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c597290(uVar2,2,0);
  if (param_3 == 3) {
    uVar3 = FUN_0ca41974(0x2cc6622c);
    func_0x0c595c20(uVar2,uVar3);
  }
  else if (param_3 == 4) {
    uVar3 = FUN_0ca41974(0x2cc6623c);
    func_0x0c595c20(uVar2,uVar3);
  }
  uVar3 = func_0x0c597170(param_1);
  func_0x0c5964c0(uVar3,0x144);
  func_0x0c596ca0(uVar3,0);
  uVar4 = FUN_0c909348(0x2011a148);
  func_0x0c595d58(uVar3,uVar4,0);
  uStack_470 = CONCAT13(uStack_470._3_1_,0xff0000);
  uStack_470 = CONCAT22(uStack_470._2_2_,0x3b29);
  func_0x0c5966a0(uVar3,uStack_470,0);
  if (param_2 == 0) {
    func_0x0c595c20(uVar3,0x2cbd9654);
    func_0x0c595b38(uVar3,2,0);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
    uVar2 = func_0x0c597170(param_1);
    func_0x0c596ca0(uVar2,0);
    func_0x0c5964c0(uVar2,0x144);
    uStack_46c = CONCAT13(uStack_46c._3_1_,0xff0000);
    uStack_46c = CONCAT22(uStack_46c._2_2_,0xffff);
    func_0x0c5966a0(uVar2,uStack_46c,0);
    uVar4 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(uVar2,uVar4,0);
    uStack_468 = 0;
    uStack_464 = 0;
    func_0x0c596e18(auStack_454,0,0x2c);
    func_0x0c596e18(&uStack_428,0,0x400);
    FUN_0c9005fc(auStack_478,10);
    uStack_428 = (undefined2)uRam2cbd9654;
    uStack_426 = (undefined1)((uint)uRam2cbd9654 >> 0x10);
    goto LAB_0c6a4fa4;
  }
  uVar1 = *(undefined1 *)(param_2 + 0x11);
  uVar4 = FUN_0ca41990(uRam2cdcb9a0,uRam2cdcb9a4,uVar1);
  func_0x0c5973b8(uVar3,0x2cc44188,uVar1,uVar4);
  func_0x0c595b38(uVar3,2,0);
  func_0x0c596ac8(uVar3,uVar2,0xe,0,8);
  uVar2 = func_0x0c597170(param_1);
  func_0x0c596ca0(uVar2,0);
  func_0x0c5964c0(uVar2,0x144);
  uStack_46c = CONCAT13(uStack_46c._3_1_,0xff0000);
  uStack_46c = CONCAT22(uStack_46c._2_2_,0xffff);
  func_0x0c5966a0(uVar2,uStack_46c,0);
  uVar4 = FUN_0c909348(0x20119f80);
  func_0x0c595d58(uVar2,uVar4,0);
  uStack_468 = *(undefined4 *)(param_2 + 8);
  uStack_464 = *(undefined4 *)(param_2 + 0xc);
  func_0x0c596e18(auStack_454,0,0x2c);
  func_0x0c596e18(&uStack_428,0,0x400);
  FUN_0c9005fc(acStack_45c,10);
  iVar5 = FUN_0ca52f8c(&uStack_468,auStack_454);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6624c,0x2cc65e90,0x2cdcf880);
    uStack_428 = (undefined2)uRam2cbd9654;
    uStack_426 = (undefined1)((uint)uRam2cbd9654 >> 0x10);
    goto LAB_0c6a4fa4;
  }
  uVar1 = *(undefined1 *)(param_2 + 0x10);
  if (param_3 == 3) {
    if (acStack_45c[0] != '\x01') {
      uVar6 = 0x2cc662e0;
      uVar4 = 0x2cc662fc;
      goto LAB_0c6a5006;
    }
    if (iStack_44c == 0) {
      uVar4 = FUN_0ca41990(0x2cc6628c,0x2cc66270,uVar1);
      iStack_44c = 0xc;
    }
    else if (iStack_44c < 0xc) {
      uVar4 = FUN_0ca41990(0x2cc6628c,0x2cc66270,uVar1);
    }
    else {
      iVar5 = iStack_44c;
      if (iStack_44c != 0xc) {
        iVar5 = iStack_44c + -0xc;
      }
      uVar4 = FUN_0ca41990(0x2cc662c4,0x2cc662a8,uVar1);
      iStack_44c = iVar5;
    }
  }
  else {
    if (acStack_45c[0] != '\x01') {
      uVar6 = 0x2cc66384;
      uVar4 = 0x2cc663a0;
LAB_0c6a5006:
      uVar4 = FUN_0ca41990(uVar4,uVar6,uVar1);
      FUN_0ca46938(&uStack_428,0x400,uVar4,iStack_44c,uStack_450,*(undefined1 *)(param_2 + 0x10));
      goto LAB_0c6a4fa4;
    }
    if (iStack_44c == 0) {
      uVar4 = FUN_0ca41990(0x2cc66330,0x2cc66314,uVar1);
      iStack_44c = 0xc;
    }
    else if (iStack_44c < 0xc) {
      uVar4 = FUN_0ca41990(0x2cc66330,0x2cc66314,uVar1);
    }
    else {
      iVar5 = iStack_44c;
      if (iStack_44c != 0xc) {
        iVar5 = iStack_44c + -0xc;
      }
      uVar4 = FUN_0ca41990(0x2cc66368,0x2cc6634c,uVar1);
      iStack_44c = iVar5;
    }
  }
  FUN_0ca46938(&uStack_428,0x400,uVar4,iStack_44c,uStack_450,*(undefined1 *)(param_2 + 0x10));
LAB_0c6a4fa4:
  func_0x0c595c20(uVar2,&uStack_428);
  func_0x0c596ac8(uVar2,uVar3,0xe,0,8);
  return;
}



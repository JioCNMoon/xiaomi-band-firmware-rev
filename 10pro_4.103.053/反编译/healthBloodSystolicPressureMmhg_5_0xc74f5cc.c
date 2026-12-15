// healthBloodSystolicPressureMmhg_5 @ 0xc74f5cc  (thumb)

int healthBloodSystolicPressureMmhg_5(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_11c;
  undefined4 auStack_118 [63];
  undefined1 uStack_1a;
  
  if (iRam2010d250 == 0) {
    return 0;
  }
  if (iRam2010d250 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda3ec,0x2cc87ac8,0x2cc52434);
LAB_0c74f23e:
    return 0;
  }
  if (param_2 < 0) {
    return 0;
  }
  if (*(char *)(iRam2010d250 + 0x41) == '\0') {
    if (2 < param_2) {
      return 0;
    }
    uVar1 = *(undefined1 *)(param_2 + 0x2cdda404);
  }
  else {
    if (5 < param_2) {
      return 0;
    }
    uVar1 = *(undefined1 *)(param_2 + 0x2cdda408);
  }
  switch(uVar1) {
  case 1:
    iVar2 = FUN_0c5f6ed4();
    uVar3 = FUN_0ca41974(0x2cc87aec);
    FUN_0c5f6f20(iVar2,0,uVar3,0,0,0,1);
    func_0x0c5964b8(iVar2,0x10);
    iVar4 = FUN_0c5f7a38(iVar2);
    func_0x0c595e50(iVar4,&UNK_0c74f5f1,7,0);
    uVar3 = FUN_0c74f010();
    FUN_0c5f7a48(iVar2,uVar3);
    break;
  case 2:
    iVar2 = func_0x0c597170();
    FUN_0c909364(iVar2,0x20119f5c,0xff,0);
    uStack_11c = CONCAT13(uStack_11c._3_1_,0x660000);
    uStack_11c = CONCAT22(uStack_11c._2_2_,0x6666);
    func_0x0c5966a0(iVar2,uStack_11c,0);
    func_0x0c596248(iVar2,0x20000064,0x200007d1);
    func_0x0c5975c0(iVar2,0x10,0);
    func_0x0c595bc8(iVar2,0x10,0);
    func_0x0c595d88(iVar2,0x10,0);
    uVar3 = 0x2cc87b00;
    goto code_r0x0c74f422;
  case 3:
    iVar2 = FUN_0c5f6ed4();
    func_0x0c5964b8(iVar2,0x10);
    uVar3 = FUN_0ca41974(0x2cc87b34);
    FUN_0c5f6f20(iVar2,0,uVar3,0,0,0,7);
    iVar4 = FUN_0c5f7a38(iVar2);
    func_0x0c595e50(iVar4,0xc74ef91,7,6);
    break;
  case 4:
    iVar2 = func_0x0c597170();
    FUN_0c909364(iVar2,0x20119f74,0xff,0);
    auStack_118[0] = CONCAT13(auStack_118[0]._3_1_,0x660000);
    auStack_118[0] = CONCAT22(auStack_118[0]._2_2_,0x6666);
    func_0x0c5966a0(iVar2,auStack_118[0],0);
    func_0x0c596248(iVar2,0x20000064,0x200007d1);
    func_0x0c5975c0(iVar2,0x10,0);
    func_0x0c595bc8(iVar2,0x10,0);
    uVar3 = 0x2cc87b18;
code_r0x0c74f422:
    uVar3 = FUN_0ca41974(uVar3);
    func_0x0c595c20(iVar2,uVar3);
    func_0x0c595b38(iVar2,1,0);
    goto LAB_0c74f2b2;
  case 5:
    iVar2 = FUN_0c5f6ed4();
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c596e18(auStack_118,0,0xff);
    if (((iRam2010d250 != 0) && (*(int *)(iRam2010d250 + 0x28) != 0)) &&
       (*(int *)(iRam2010d250 + 0x34) != 0)) {
      (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x34));
      if (iVar4 != 0) {
        FUN_0ca4ee20(auStack_118,iVar4,0xfe);
        uStack_1a = 0;
      }
    }
    iVar4 = FUN_0c54c948(0x2cc5340c,0);
    if (iVar4 == 0) {
      uVar3 = FUN_0ca41974(0x2cc87b4c);
      uVar5 = FUN_0ca41974(0x2cc87b70);
      FUN_0c5f6f20(iVar2,0,uVar3,uVar5,0,0,7);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc87b4c);
      uVar5 = FUN_0ca41974(auStack_118);
      FUN_0c5f6f20(iVar2,0,uVar3,uVar5,0,0,7);
    }
    iVar4 = FUN_0c5f7a38(iVar2);
    func_0x0c595e50(iVar4,0xc74ef91,7,2);
    break;
  case 6:
    iVar2 = FUN_0c5f6ed4();
    func_0x0c5964b8(iVar2,0x10);
    func_0x0c596e18(auStack_118,0,0xff);
    if (((iRam2010d250 != 0) && (*(int *)(iRam2010d250 + 0x28) != 0)) &&
       (*(int *)(iRam2010d250 + 0x38) != 0)) {
      (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam2010d250 + 0x38));
      if (iVar4 != 0) {
        FUN_0ca4ee20(auStack_118,iVar4,0xfe);
        uStack_1a = 0;
      }
    }
    iVar4 = FUN_0c54c948(0x2cc53430,0);
    if (iVar4 == 0) {
      uVar3 = FUN_0ca41974(0x2cc87b90);
      uVar5 = FUN_0ca41974(0x2cc87b70);
      FUN_0c5f6f20(iVar2,0,uVar3,uVar5,0,0,7);
    }
    else {
      uVar3 = FUN_0ca41974(0x2cc87b90);
      uVar5 = FUN_0ca41974(auStack_118);
      FUN_0c5f6f20(iVar2,0,uVar3,uVar5,0,0,7);
    }
    iVar4 = FUN_0c5f7a38(iVar2);
    func_0x0c595e50(iVar4,0xc74ef91,7,3);
    break;
  case 7:
    iVar2 = FUN_0c5f6ed4();
    func_0x0c5964b8(iVar2,0x10);
    uVar3 = FUN_0ca41974(0x2cc87bac);
    FUN_0c5f6f20(iVar2,0,uVar3,0,0,0,7);
    iVar4 = FUN_0c5f7a38(iVar2);
    func_0x0c595e50(iVar4,0xc74ef91,7,7);
    break;
  default:
    goto LAB_0c74f23e;
  }
  if (iVar4 != 0) {
    func_0x0c5964b8(iVar4,4);
  }
LAB_0c74f2b2:
  if (iVar2 != 0) {
    func_0x0c5974f0(iVar2);
    return iVar2;
  }
  return 0;
}



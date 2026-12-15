// FUN_0c65f814 @ 0xc65f814  (thumb)

void FUN_0c65f814(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uStack_6c;
  undefined4 auStack_60 [16];
  
  if (param_3 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  uVar1 = *(undefined1 *)(param_3 + 0xe);
  cVar2 = *(char *)(param_3 + 0xc);
  iVar3 = func_0x0c5965a8(param_2);
  if (iVar3 != 0) {
    func_0x0c5963e8(iVar3,0x2cc58be8);
    func_0x0c596f88(iVar3,1);
    iVar6 = *(int *)(iVar3 + 0x48);
    if ((0 < iVar6) && (iVar6 != 0x50)) {
      func_0x0c597708(iVar3,0x5000 / iVar6);
    }
    func_0x0c597290(iVar3,2,0);
  }
  iVar3 = func_0x0c597170(param_2);
  if (iVar3 != 0) {
    uVar4 = FUN_0ca41974(0x2cc58c18);
    func_0x0c595c20(iVar3,uVar4);
    func_0x0c5966a0(iVar3,0xffffff,0);
    uVar4 = FUN_0c909348(0x2011a0e8);
    func_0x0c595d58(iVar3,uVar4,0);
    func_0x0c595b38(iVar3,2,0);
    func_0x0c597290(iVar3,2,0);
  }
  iVar3 = func_0x0c597170(param_2);
  if (iVar3 == 0) {
    iVar6 = func_0x0c597170(param_2);
    if (iVar6 != 0) {
      func_0x0c5964c0(iVar6,0x144);
      func_0x0c596ca0(iVar6,3);
      uVar4 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(iVar6,uVar4,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x990000);
      uStack_6c = CONCAT22(uStack_6c._2_2_,0x9999);
      func_0x0c5966a0(iVar6,uStack_6c,0);
      func_0x0c595b38(iVar6,2,0);
      FUN_0c65e898(uRam20106e20,uRam20106e24,auStack_60);
      func_0x0c595c20(iVar6,auStack_60);
      goto LAB_0c65f994;
    }
  }
  else {
    func_0x0c5964c0(iVar3,0x144);
    func_0x0c596670(iVar3,0x200007d1);
    if (cVar2 == '\x05') {
      iVar6 = func_0x0c596660(0x400);
      if (iVar6 != 0) {
        uVar4 = FUN_0ca41990(0x2cc58c54,0x2cc58c30,uVar1);
        func_0x0c595ee0(iVar6,0x400,uVar4,uVar1);
        func_0x0c595c20(iVar3,iVar6);
        func_0x0c596b38(iVar6);
      }
    }
    else {
      uVar4 = FUN_0ca41974(0x2cc58c78);
      func_0x0c595c20(iVar3,uVar4);
    }
    uVar4 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(iVar3,uVar4,0);
    func_0x0c595b38(iVar3,1,0);
    func_0x0c596ca0(iVar3,0);
    func_0x0c597290(iVar3,2,0);
    iVar6 = func_0x0c597170(param_2);
    if (iVar6 != 0) {
      func_0x0c5964c0(iVar6,0x144);
      func_0x0c596ca0(iVar6,3);
      uVar4 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(iVar6,uVar4,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0x990000);
      uStack_6c = CONCAT22(uStack_6c._2_2_,0x9999);
      func_0x0c5966a0(iVar6,uStack_6c,0);
      func_0x0c595b38(iVar6,2,0);
      FUN_0c65e898(uRam20106e20,uRam20106e24,auStack_60,0x40);
      func_0x0c595c20(iVar6,auStack_60);
      func_0x0c596ac8(iVar6,iVar3,0xe,0,0x10);
      goto LAB_0c65f994;
    }
  }
  iVar6 = 0;
LAB_0c65f994:
  iVar3 = FUN_0c8753e0(param_2);
  if (iVar3 != 0) {
    func_0x0c596248(iVar3,0x148,0x58);
    func_0x0c597238(iVar3,100,0);
    func_0x0c5964d0(iVar3,0x1f1f1f,0);
    func_0x0c596f60(iVar3,0xff,0);
    func_0x0c597288(iVar3,0);
    uVar4 = func_0x0c597170(iVar3);
    uVar5 = FUN_0ca41974(0x2cc589d4);
    func_0x0c595c20(uVar4,uVar5);
    uVar5 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar4,uVar5,0);
    func_0x0c5966a0(uVar4,0xffffff,0);
    func_0x0c596288(uVar4,0x114,0);
    func_0x0c596ca0(uVar4,3);
    func_0x0c597290(uVar4,9,0);
    func_0x0c595e50(iVar3,0xc65f7f1,7);
    if (iVar6 != 0) {
      func_0x0c596ac8(iVar3,iVar6,0xe,0,0x18);
    }
  }
  func_0x0c595d88(param_2,4,0);
  if (cVar2 == '\x05') {
    auStack_60[0] = 1;
  }
  else {
    auStack_60[0] = 2;
  }
  uVar7 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0x97,0,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,auStack_60,1);
  return;
}



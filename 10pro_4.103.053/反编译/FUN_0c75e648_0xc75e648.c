// FUN_0c75e648 @ 0xc75e648  (thumb)

void FUN_0c75e648(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uStack_1c;
  
  iVar3 = func_0x0c597408();
  iVar4 = FUN_0c86f6d4();
  if (iVar4 == 0) {
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb408,0x2cc8a298,0x2cc52434);
      return;
    }
    FUN_0c8abb98(0);
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      *(byte *)(iVar4 + 0x18) = *(byte *)(iVar4 + 0x18) & 0xfc | 1;
    }
    if (*(int *)(iVar3 + 0x14) != 0) {
      func_0x0c596cf0(*(int *)(iVar3 + 0x14),1);
    }
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x10),1);
    FUN_0c8a9e68(0x2cc8a2b8,0,1);
    uVar1 = FUN_0c5f7db8(*(undefined4 *)(iVar3 + 0x10));
    *(undefined4 *)(iVar3 + 0x18) = uVar1;
    func_0x0c597290(uVar1,2,0,0xb3);
    iVar4 = *(int *)(*(int *)(iVar3 + 0x18) + 0x44);
    if (iVar4 == 0) {
      uVar6 = 0x100;
    }
    else {
      uVar6 = 0x3c00 / iVar4 & 0xffff;
    }
    func_0x0c597708(*(int *)(iVar3 + 0x18),uVar6);
    FUN_0c5f7dd4(*(undefined4 *)(iVar3 + 0x18));
    uVar1 = func_0x0c597170(*(undefined4 *)(iVar3 + 0x10));
    FUN_0c909364(uVar1,0x20119f74,0xff,0);
    func_0x0c5964c0(uVar1,0x144);
    uVar2 = FUN_0ca41974(0x2cc8a2c8);
    func_0x0c595c20(uVar1,uVar2);
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c5966a0(uVar1,uStack_1c,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c596ac8(uVar1,*(undefined4 *)(iVar3 + 0x18),0xe,0,8);
    if (*(int *)(iVar3 + 0x2c) == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb3c4,0x2cc8a298,0x2cc8a2e4);
    }
    else {
      (**(code **)(*(int *)(iVar3 + 0x2c) + 0x14))();
    }
    if (*(int *)(iVar3 + 0x1c) == 0) {
      uVar1 = func_0x0c596ed8(0xc75e6a9,3000,iVar3);
      *(undefined4 *)(iVar3 + 0x1c) = uVar1;
      return;
    }
    return;
  }
  uRam2010d880 = 1;
  piVar5 = (int *)FUN_0c20010c();
  FUN_0c1ffa50(piVar5,0x2cbeab10,1);
  (**(code **)(iRam200eb21c + 0xa8))(0x2cc71258,0x2cc85794,piVar5);
  if (piVar5 == (int *)0x0) {
    return;
  }
  do {
    iVar3 = piVar5[3];
    piVar7 = (int *)*piVar5;
    if (-1 < iVar3 << 0x17) {
      if (piVar5[2] != 0) {
        FUN_0c1feff0();
        iVar3 = piVar5[3];
        if (iVar3 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (piVar5[4] != 0) {
        (*pcRam200d2c80)();
        iVar3 = piVar5[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar3 << 0x16) && (piVar5[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(piVar5);
    piVar5 = piVar7;
    if (piVar7 == (int *)0x0) {
      return;
    }
  } while( true );
}



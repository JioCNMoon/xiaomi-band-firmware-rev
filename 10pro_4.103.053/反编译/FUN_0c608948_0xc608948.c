// FUN_0c608948 @ 0xc608948  (thumb)

void FUN_0c608948(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  piVar1 = (int *)FUN_0ca58054(0x94);
  if (piVar1 != (int *)0x0) {
    uVar5 = *(int *)(param_1 + 4) - 0x130007;
    if (uVar5 < 7) {
      iVar6 = *(int *)(uVar5 * 4 + 0x2cdc5a30);
    }
    else {
      iVar6 = 0x2cdc5ac4;
    }
    *piVar1 = iVar6;
    piVar1[1] = param_2;
    iVar6 = func_0x0c595bb0(param_2);
    piVar1[2] = iVar6;
    func_0x0c596248(iVar6,0x150,0x1e0);
    uStack_4c = CONCAT22(CONCAT11(uStack_4c._3_1_,*(undefined1 *)(*piVar1 + 10)),
                         *(undefined2 *)(*piVar1 + 8));
    func_0x0c5964d0(piVar1[2],uStack_4c,0);
    func_0x0c596f60(piVar1[2],0xff,0);
    func_0x0c597238(piVar1[2],0x30,0);
    func_0x0c597288(piVar1[2],0);
    iVar6 = piVar1[2];
    func_0x0c5975c0(iVar6,0);
    func_0x0c595bc8(iVar6,0);
    func_0x0c596568(iVar6,0);
    func_0x0c595d88(iVar6,0);
    func_0x0c5964b8(piVar1[2],0x10);
    func_0x0c5964b8(piVar1[2],2);
    func_0x0c597290(piVar1[2],9,0);
    iVar6 = piVar1[2];
    uVar2 = func_0x0c5965a8(iVar6);
    func_0x0c5963e8(uVar2,*(undefined4 *)(*piVar1 + 4));
    func_0x0c596248(uVar2,0x40);
    func_0x0c597290(uVar2,2,0,8);
    uVar2 = func_0x0c597170(iVar6);
    uVar3 = (**(code **)(*piVar1 + 0x24))(0);
    func_0x0c595c20(uVar2,uVar3);
    uStack_2c = CONCAT22(CONCAT11(uStack_2c._3_1_,*(undefined1 *)(*piVar1 + 0xe)),
                         *(undefined2 *)(*piVar1 + 0xc));
    func_0x0c5966a0(uVar2,uStack_2c,0);
    uVar3 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(uVar2,uVar3,0);
    func_0x0c597290(uVar2,2,0,0x4c);
    iVar7 = piVar1[2];
    iVar6 = func_0x0c595bb0(iVar7);
    piVar1[3] = iVar6;
    func_0x0c597388();
    func_0x0c5964b8(piVar1[3],2);
    func_0x0c596248(piVar1[3],0x200007d1);
    func_0x0c596128(piVar1[3],0);
    func_0x0c595d68(piVar1[3],2,1);
    func_0x0c597180(piVar1[3],0);
    func_0x0c597290(piVar1[3],2,0,0x99);
    iVar6 = func_0x0c597170(piVar1[3]);
    piVar1[4] = iVar6;
    func_0x0c595c20(iVar6,0x2cbd9654);
    func_0x0c5966a0(piVar1[4],0xffffff,0);
    iVar6 = piVar1[4];
    uVar2 = FUN_0c909348(0x2011a148);
    func_0x0c595d58(iVar6,uVar2,0);
    iVar6 = func_0x0c597170(piVar1[3]);
    piVar1[5] = iVar6;
    uVar2 = FUN_0ca41990(*(undefined4 *)(*piVar1 + 0x10),*(undefined4 *)(*piVar1 + 0x14),1);
    func_0x0c595c20(iVar6,uVar2);
    func_0x0c5966a0(piVar1[5],0xffffff,0);
    iVar6 = piVar1[5];
    uVar2 = FUN_0c909348(0x2011a0b8);
    func_0x0c595d58(iVar6,uVar2,0);
    iVar6 = FUN_0c909348(0x2011a148);
    iVar4 = FUN_0c909348(0x2011a0b8);
    if ((iVar6 != 0) && (iVar4 != 0)) {
      if (*(int *)(iVar4 + 0x10) < *(int *)(iVar6 + 0x10)) {
        func_0x0c595d88(piVar1[5],*(int *)(iVar6 + 0x10) - *(int *)(iVar4 + 0x10),0);
      }
    }
    iVar6 = func_0x0c597170(iVar7);
    piVar1[6] = iVar6;
    uVar2 = FUN_0ca41974(0x2cc47d60);
    func_0x0c5973b8(iVar6,0x2cc47d70,uVar2);
    func_0x0c5964c0(piVar1[6],0x148);
    uStack_38 = CONCAT13(uStack_38._3_1_,0x990000);
    uStack_38 = CONCAT22(uStack_38._2_2_,0x9999);
    func_0x0c5966a0(piVar1[6],uStack_38,0);
    iVar6 = piVar1[6];
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar6,uVar2,0);
    func_0x0c595b38(piVar1[6],2,0);
    func_0x0c597290(piVar1[6],2,0,0xe5);
    iVar4 = piVar1[2];
    iVar7 = 0;
    iVar6 = func_0x0c595bb0(iVar4);
    piVar1[7] = iVar6;
    func_0x0c596248(iVar6,0x132,100);
    uStack_3c = uStack_3c & 0xff000000;
    func_0x0c5964d0(piVar1[7],uStack_3c,0);
    func_0x0c596f60(piVar1[7],0,0);
    func_0x0c597238(piVar1[7],10,0);
    func_0x0c597288(piVar1[7],0,0);
    iVar6 = piVar1[7];
    func_0x0c5975c0(iVar6,8,0);
    func_0x0c595bc8(iVar6,8,0);
    func_0x0c596568(iVar6,8,0);
    func_0x0c595d88(iVar6,8,0);
    func_0x0c597290(piVar1[7],2,0,0x130);
    func_0x0c5964b8(piVar1[7],0x10);
    func_0x0c5964b8(piVar1[7],2);
    piVar8 = piVar1 + 9;
    uStack_48 = CONCAT22(CONCAT11(uStack_48._3_1_,*(undefined1 *)(*piVar1 + 0xe)),
                         *(undefined2 *)(*piVar1 + 0xc));
    do {
      iVar6 = func_0x0c595bb0(piVar1[7]);
      func_0x0c596248(iVar6,7);
      func_0x0c597238(iVar6,0x7fff,0);
      func_0x0c5964d0(iVar6,uStack_48,0);
      func_0x0c596f60(iVar6,0x4c,0);
      func_0x0c597288(iVar6,0);
      func_0x0c5964b8(iVar6,0x10);
      func_0x0c5964b8(iVar6,2);
      func_0x0c597290(iVar6,4,iVar7,0);
      piVar8 = piVar8 + 1;
      *piVar8 = iVar6;
      iVar7 = iVar7 + 0xd;
    } while (piVar1 + 0x21 != piVar8);
    iVar6 = func_0x0c597170(iVar4);
    piVar1[8] = iVar6;
    func_0x0c595c20(iVar6,0x2cc47d78);
    uStack_40 = CONCAT22(CONCAT11(uStack_40._3_1_,*(undefined1 *)(*piVar1 + 0xe)),
                         *(undefined2 *)(*piVar1 + 0xc));
    func_0x0c5966a0(piVar1[8],uStack_40,0);
    iVar6 = piVar1[8];
    uVar2 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(iVar6,uVar2,0);
    func_0x0c596868(piVar1[8],0x66,0);
    func_0x0c596ac8(piVar1[8],piVar1[7],0xd,0,8);
    iVar6 = func_0x0c597170(iVar4);
    piVar1[9] = iVar6;
    func_0x0c595c20(iVar6,0x2cc47d80);
    uStack_44 = CONCAT22(CONCAT11(uStack_44._3_1_,*(undefined1 *)(*piVar1 + 0xe)),
                         *(undefined2 *)(*piVar1 + 0xc));
    func_0x0c5966a0(piVar1[9],uStack_44,0);
    iVar6 = piVar1[9];
    uVar2 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(iVar6,uVar2,0);
    func_0x0c596868(piVar1[9],0x66,0);
    func_0x0c596ac8(piVar1[9],piVar1[7],0xf,0,8);
    iVar6 = FUN_0c609394();
    if ((iVar6 == 0) || (iVar6 = FUN_0c6093c4(), iVar6 == 0)) {
      if (*(char *)*piVar1 == '\x03') {
        FUN_0c608518(piVar1,2);
      }
    }
    else {
      FUN_0c6087e8(piVar1);
    }
    *(int **)(param_2 + 0x18) = piVar1;
    *(int **)(param_1 + 0x48) = piVar1;
  }
  return;
}



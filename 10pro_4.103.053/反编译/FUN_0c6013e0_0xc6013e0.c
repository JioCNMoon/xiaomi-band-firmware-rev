// FUN_0c6013e0 @ 0xc6013e0  (thumb)

void FUN_0c6013e0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined4 unaff_r8;
  undefined4 *puVar12;
  
  FUN_0ca4ef40(6,0,0x2cc46810,0x2cc454b0,0x2cdc5024);
  iVar4 = iRam201052f4;
  if (iRam201052f4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5024);
  }
  else if (*(char *)(iRam201052f4 + 0x35) != '\0') {
    if (iRam201052f4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5000);
    }
    else if (param_1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc46668,0x2cc454b0,0x2cdc5000);
    }
    else if (*(char *)(iRam201052f4 + 0x35) == '\0') {
      FUN_0ca4ef40(3,0,0x2cc4670c,0x2cc454b0,0x2cdc5000);
    }
    else {
      uVar1 = func_0x0c596660(0x70,param_2);
      iVar7 = iRam201052f4;
      *(undefined4 *)(iVar4 + 0x20) = uVar1;
      if (*(int *)(iVar7 + 0x20) != 0) {
        func_0x0c595e00(*(int *)(iVar7 + 0x20),0,0x70);
        FUN_0c600608(param_1);
        iVar7 = 0;
        puVar12 = *(undefined4 **)(iRam201052f4 + 0x20);
        uVar1 = func_0x0c5965a8();
        func_0x0c596248(uVar1,0x150,0x1e0);
        func_0x0c595e38(uVar1,0);
        func_0x0c5963e8(uVar1,0x2cc46764);
        uVar2 = FUN_0ca41974(0x2cc464b8);
        uVar2 = FUN_0c5f96d8(uVar1,uVar2,0,0,0);
        *puVar12 = uVar2;
        func_0x0c596f60(uVar2,0,0);
        uVar2 = func_0x0c595bb0(uVar1);
        func_0x0c597388();
        func_0x0c596248(uVar2,0x200007d1);
        func_0x0c596128(uVar2,0);
        func_0x0c595d68(uVar2,2,2);
        func_0x0c597180(uVar2,0,0);
        func_0x0c597290(uVar2,2,0,0x4c);
        uVar3 = func_0x0c5965a8(uVar2);
        func_0x0c5963e8(uVar3,0x2cc46790);
        uVar2 = func_0x0c597170(uVar2);
        uVar3 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar2,uVar3,0);
        func_0x0c595b38(uVar2,1,0);
        func_0x0c5966a0(uVar2,0xffffff,0);
        func_0x0c596868(uVar2,0x99,0);
        iVar4 = iRam201052f4;
        puVar12[2] = uVar2;
        iVar4 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0x5c));
        uVar3 = FUN_0ca41990(0x2cc467d4,0x2cc467c0,*(undefined1 *)(iVar4 + 8));
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x5c));
        func_0x0c5973b8(uVar2,uVar3,*(undefined1 *)(iVar4 + 8));
        uVar2 = func_0x0c596200(uVar1);
        func_0x0c596308(uVar2,0x200d7ef0,2);
        func_0x0c595b00(uVar2,0x33,0);
        func_0x0c596690(uVar2,1,0);
        func_0x0c596710(uVar2,0xffffff,0);
        func_0x0c5960e8(uVar2,4,0);
        func_0x0c596d18(uVar2,4,0);
        func_0x0c597290(uVar2,2,0,0x8d);
        uVar2 = func_0x0c596200(uVar1);
        func_0x0c596308(uVar2,0x200d7ef0,2);
        func_0x0c595b00(uVar2,0x33,0);
        func_0x0c596690(uVar2,1,0);
        func_0x0c596710(uVar2,0xffffff,0);
        func_0x0c5960e8(uVar2,4,0);
        func_0x0c596d18(uVar2,4,0);
        func_0x0c597290(uVar2,2,0,0x125);
        iVar4 = 0x1a;
        puVar9 = puVar12 + 3;
        do {
          uVar2 = func_0x0c595bb0(uVar1);
          puVar9 = puVar9 + 1;
          *puVar9 = uVar2;
          func_0x0c596248(uVar2,7,0x94);
          func_0x0c597238(uVar2,0x14,0);
          func_0x0c597288(uVar2,0);
          func_0x0c5964b8(uVar2,0x10);
          iVar5 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
          if (*(short *)(iVar5 + iVar7 * 2 + 0xd8) == 0) {
            func_0x0c5964d0(uVar2,0x20e4e1);
            uVar3 = 0x33;
          }
          else {
            func_0x0c5964d0(uVar2,0x20e4e1,0);
            uVar3 = 0xff;
          }
          func_0x0c596f60(uVar2,uVar3,0);
          iVar7 = iVar7 + 1;
          func_0x0c595e38(uVar2,iVar4,0x90);
          iVar4 = iVar4 + 0xc;
        } while (iVar7 != 0x18);
        uRam200d7ee0 = FUN_0ca41974(0x2cc84ee8);
        puVar9 = (undefined4 *)0x2cdc4fec;
        do {
          uVar2 = func_0x0c595bb0(uVar1);
          func_0x0c596248(uVar2,1,0xb5);
          func_0x0c5964d0(uVar2,0xffffff,0);
          func_0x0c596f60(uVar2,0x33,0);
          func_0x0c597238(uVar2,0);
          func_0x0c5964b8(uVar2,0x10);
          puVar8 = puVar9 + 1;
          func_0x0c597290(uVar2,1,*puVar9,0x8e);
          puVar9 = puVar8;
        } while (puVar8 != (undefined4 *)0x2cdc5000);
        puVar9 = (undefined4 *)0x200d7ee0;
        piVar10 = (int *)0x2cdc4fec;
        do {
          uVar2 = FUN_0c89d658(uVar1);
          uVar3 = FUN_0c909348(0x20119f2c);
          func_0x0c595d58(uVar2,uVar3,0);
          func_0x0c596868(uVar2,0x66,0);
          piVar11 = piVar10 + 1;
          func_0x0c597290(uVar2,1,*piVar10 + 4,0x128);
          func_0x0c595b38(uVar2,1,0);
          func_0x0c595c20(uVar2,*puVar9);
          func_0x0c5966a0(uVar2,0xffffff,0);
          FUN_0c89d674(uVar2);
          puVar9 = puVar9 + 1;
          piVar10 = piVar11;
        } while (piVar11 != (int *)0x2cdc4ffc);
        uVar1 = func_0x0c595bb0(uVar1);
        uVar2 = func_0x0c597170();
        uVar3 = FUN_0c909348(0x20119cec);
        func_0x0c595d58(uVar2,uVar3,0);
        iVar4 = func_0x0c595db0(**(undefined4 **)(iRam201052f4 + 0x58));
        func_0x0c5973b8(uVar2,0x2cc355d4,*(undefined4 *)(iVar4 + 0xd4));
        FUN_0c600378(uVar2);
        iVar4 = iRam201052f4;
        puVar12[1] = uVar1;
        iVar4 = func_0x0c595db0(**(undefined4 **)(iVar4 + 0x58));
        uVar2 = FUN_0ca41990(0x2cc467fc,0x2cc467e8,*(undefined4 *)(iVar4 + 0xd4));
        uVar3 = func_0x0c597170(uVar1);
        uVar6 = FUN_0c909348(0x2011a0b8);
        func_0x0c595d58(uVar3,uVar6,0);
        func_0x0c595c20(uVar3,uVar2);
        func_0x0c5964c0(uVar1,0x120);
        func_0x0c596670(uVar1,0x200007d1);
        func_0x0c595e38(uVar1,0x18,0x163);
        func_0x0c596f60(uVar1,0);
        func_0x0c597288(uVar1,0);
        func_0x0c597238(uVar1,0);
        func_0x0c5975c0(uVar1,0);
        func_0x0c595bc8(uVar1,0);
        func_0x0c596568(uVar1,0);
        func_0x0c595d88(uVar1,0);
        func_0x0c5964b8(uVar1,0x10);
        func_0x0c596128(uVar1,0);
        func_0x0c597180(uVar1,2,0);
        func_0x0c595d68(uVar1,2,1);
        iVar4 = func_0x0c597210(uVar1,1);
        if (iVar4 != 0) {
          func_0x0c5966a0(iVar4,CONCAT22((short)(CONCAT13((char)((uint)unaff_r8 >> 0x18),0x990000)
                                                >> 0x10),0x9999),0);
          func_0x0c597440(iVar4,0xb,0);
          func_0x0c596288(iVar4,0xa0,0);
          (*(code *)0x1c075755)(iVar4,3);
          return;
        }
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc46738,0x2cc454b0,0x2cdc5000);
    }
    return;
  }
  return;
}



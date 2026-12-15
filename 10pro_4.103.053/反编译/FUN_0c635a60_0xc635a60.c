// FUN_0c635a60 @ 0xc635a60  (thumb)

void FUN_0c635a60(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c62ed84();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4e8b0,0x2cc4e0d8,0x2cdc88ec);
    return;
  }
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c596248(uVar2,0x150,0x200007d1);
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_34,0);
  func_0x0c597288(uVar2,0,0);
  func_0x0c5975c0(uVar2,0,0);
  func_0x0c595bc8(uVar2,0,0);
  func_0x0c596568(uVar2,0,0);
  func_0x0c595d88(uVar2,0,0);
  func_0x0c597290(uVar2,1,0,0);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c595d88(uVar2,0x77,0);
  func_0x0c596128(uVar2,1);
  func_0x0c595d68(uVar2,0,2,0);
  uVar3 = FUN_0ca41974(0x2cc4f954);
  uVar3 = FUN_0c5f96d8(uVar2,uVar3,1,0,0);
  func_0x0c595e50(uVar3,0xc6357e9,7,0);
  func_0x0c597440(uVar3,10,0);
  uRam200d9acc = FUN_0ca41974(0x2cc50714);
  uRam200d9ad0 = FUN_0ca41974(0x2cc5072c);
  uRam200d9af0 = FUN_0ca41974(0x2cc5074c);
  uRam200d9af4 = FUN_0ca41974(0x2cc50768);
  uRam200d9b14 = FUN_0ca41974(0x2cc50788);
  uRam200d9b18 = FUN_0ca41974(0x2cc507a8);
  if ((uint)*(byte *)(iVar1 + 0x100) + (uint)*(byte *)(iVar1 + 0x102) +
      (uint)*(byte *)(iVar1 + 0x101) == 1) {
    func_0x0c595d88(uVar2,0,0);
  }
  iVar4 = FUN_0c633804();
  if (iVar4 != 0) {
    (**(code **)(iVar4 + 0x48))(iVar4,6);
  }
  iVar8 = 0;
  piVar7 = (int *)0x200d9ac0;
  do {
    iVar6 = piVar7[2];
    if (iVar6 == 0) {
      if (*(char *)(iVar1 + 0x100) != '\0') goto LAB_0c635bb0;
      FUN_0ca4ef40(4,0,0x2cc507cc,0x2cc4e0d8,0x2cdc88ec);
    }
    else if (iVar6 == 1) {
      if (*(char *)(iVar1 + 0x102) == '\0') {
        FUN_0ca4ef40(6,0,0x2cc507ec,0x2cc4e0d8,0x2cdc88ec);
      }
      else {
LAB_0c635bb0:
        iVar6 = FUN_0c5f6ed4(uVar2);
        *piVar7 = iVar6;
        func_0x0c596248(iVar6,0x148,0x70);
        uStack_30 = CONCAT13(uStack_30._3_1_,0x220000);
        uStack_30 = CONCAT22(uStack_30._2_2_,0x2222);
        func_0x0c5964d0(*piVar7,uStack_30,0);
        FUN_0c5f6f20(*piVar7,0,piVar7[3],0,0,0,1);
        uVar3 = FUN_0c5f7a38(*piVar7);
        func_0x0c595e50(uVar3,0xc63581d,7,iVar8);
        func_0x0c5964b8(uVar3,4);
        iVar6 = piVar7[2];
        if (iVar6 == 1) {
          puVar5 = (undefined4 *)(**(code **)(iVar4 + 0x8c))(iVar4,0,0,0);
          if (puVar5 != (undefined4 *)0x0) goto LAB_0c635c28;
LAB_0c635cfa:
          iVar6 = 0;
        }
        else {
          if (iVar6 == 2) {
            puVar5 = (undefined4 *)(**(code **)(iVar4 + 0x84))(iVar4,0,0,0);
            if (puVar5 == (undefined4 *)0x0) {
              iVar6 = 0;
              goto LAB_0c635c3e;
            }
          }
          else if ((iVar6 != 0) ||
                  (puVar5 = (undefined4 *)(**(code **)(iVar4 + 0x88))(iVar4,0,0),
                  puVar5 == (undefined4 *)0x0)) goto LAB_0c635cfa;
LAB_0c635c28:
          iVar6 = func_0x0c596428(*puVar5);
          if (iVar6 != 0) {
            iVar6 = 1;
          }
          func_0x0c596d30(puVar5);
        }
LAB_0c635c3e:
        FUN_0c5f7a48(*piVar7,iVar6);
        iVar6 = func_0x0c597170(uVar2);
        piVar7[1] = iVar6;
        FUN_0c909364(iVar6,0x20119ea8,0xff,0);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
        func_0x0c5966a0(piVar7[1],uStack_2c,0);
        func_0x0c5964c0(piVar7[1],0x130);
        iVar6 = piVar7[1];
        uVar3 = FUN_0c909348(0x20119ea8);
        func_0x0c595d58(iVar6,uVar3,0);
        func_0x0c595c20(piVar7[1],piVar7[4]);
        func_0x0c5962e0(piVar7[1],8,0);
        func_0x0c597440(piVar7[1],0x20,0);
        if (piVar7[2] == 1) {
          FUN_0c5f7ad4(*piVar7,3);
          uVar3 = func_0x0c595bb0(*piVar7);
          func_0x0c597388();
          func_0x0c596708(uVar3,0);
          func_0x0c596248(uVar3,0x148,0x80);
          func_0x0c597290(uVar3,9,0);
          func_0x0c595e50(uVar3,0xc6355c5,7,0);
          func_0x0c596cf0(uVar3,1);
          *(undefined4 *)(*piVar7 + 0x18) = uVar3;
          if ((*(char *)(iVar1 + 0x103) == '\0') && (*(char *)(iVar1 + 0x104) == '\0')) {
            func_0x0c596708(*piVar7,0x99);
            iVar6 = piVar7[1];
            uVar3 = FUN_0ca41974(0x2cc50834);
            func_0x0c595c20(iVar6,uVar3);
            func_0x0c5964b8(*(undefined4 *)(*piVar7 + 0x18),1);
            FUN_0ca4ef40(6,0,0x2cc5085c,0x2cc4e0d8,0x2cdc88ec);
          }
        }
      }
    }
    else {
      if ((iVar6 != 2) || (*(char *)(iVar1 + 0x101) != '\0')) goto LAB_0c635bb0;
      FUN_0ca4ef40(4,0,0x2cc50810,0x2cc4e0d8,0x2cdc88ec);
    }
    iVar8 = iVar8 + 1;
    piVar7 = piVar7 + 9;
    if (iVar8 == 3) {
      return;
    }
  } while( true );
}



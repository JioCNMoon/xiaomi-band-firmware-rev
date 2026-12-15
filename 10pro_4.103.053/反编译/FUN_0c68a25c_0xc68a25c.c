// FUN_0c68a25c @ 0xc68a25c  (thumb)

void FUN_0c68a25c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char acStack_98 [8];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_80;
  undefined4 uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  piVar4 = piRam201081f0;
  if ((piRam201081f0 != (int *)0x0) && (iVar1 = *piRam201081f0, iVar1 != 0)) {
    iVar3 = piRam201081f0[4];
    piRam201081f0[4] = iVar3 + -1;
    if (0 < iVar3 + -1) {
      (*(code *)0x1c0756b1)(*(undefined4 *)(iVar1 + 0x14),0x2cc8e008);
      return;
    }
    func_0x0c596ec8(piVar4[7]);
    piRam201081f0[7] = 0;
    FUN_0c9005fc(acStack_98,7);
    piVar4 = piRam201081f0;
    if (acStack_98[0] == '\x01') {
      if (piRam201081f0 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc61610,0x2cc606bc,0x2cdce1e8);
      }
      else if (*piRam201081f0 == 0) {
        FUN_0ca4ef40(3,0,0x2cc61634,0x2cc606bc,0x2cdce1e8);
      }
      else {
        func_0x0c5972e8(piRam201081f0[1]);
        piVar4 = piRam201081f0;
        if (piRam201081f0[0x12] != 0) {
          func_0x0c596ec8();
          piVar4 = piRam201081f0;
          piRam201081f0[0x12] = 0;
        }
        uVar7 = FUN_0ca4fa14(0);
        *(undefined8 *)(piVar4 + 10) = uVar7;
        piVar4 = piRam201081f0;
        piRam201081f0[0xc] = -1;
        iVar1 = *piVar4;
        uVar2 = func_0x0c5965a8(piVar4[1]);
        piVar4 = piRam201081f0;
        *(undefined4 *)(iVar1 + 8) = uVar2;
        func_0x0c5963e8(*(undefined4 *)(*piVar4 + 8),0x2cc60a84);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 8),9,0);
        iVar1 = *piRam201081f0;
        uVar2 = FUN_0c87e950(piRam201081f0[1]);
        piVar4 = piRam201081f0;
        *(undefined4 *)(iVar1 + 0x2c) = uVar2;
        func_0x0c597290(*(undefined4 *)(*piVar4 + 0x2c),2,0,0x20);
        FUN_0c87e98c(*(undefined4 *)(*piRam201081f0 + 0x2c),0x200dbd80,1);
        FUN_0c87eca4(*(undefined4 *)(*piRam201081f0 + 0x2c));
        FUN_0c65e884(2);
        piVar4 = piRam201081f0;
        iVar1 = func_0x0c596ed8(0xc689339,0x477c,piRam201081f0[1]);
        piVar4[0x12] = iVar1;
        iVar1 = FUN_0c685d90(1);
        iVar3 = *piRam201081f0;
        uVar2 = FUN_0c88ee44(piRam201081f0[1]);
        piVar4 = piRam201081f0;
        *(undefined4 *)(iVar3 + 0x20) = uVar2;
        uVar5 = *(undefined4 *)(*piVar4 + 0x20);
        uVar2 = FUN_0c909348(0x2011a028);
        FUN_0c88eedc(uVar5,uVar2,0x2cc8e008,0);
        uVar6 = *(undefined4 *)(*piRam201081f0 + 0x20);
        uVar2 = FUN_0c909348(0x20119ed8);
        uVar5 = FUN_0ca41990(uRam2cdc3e84,uRam2cdc3e88,0);
        FUN_0c88eedc(uVar6,uVar2,0x2cbe8de4,uVar5);
        func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x20),2,**(undefined4 **)(iVar1 + 4),
                        (*(undefined4 **)(iVar1 + 4))[1]);
        iVar1 = *piRam201081f0;
        uVar2 = func_0x0c597170(piRam201081f0[1]);
        piVar4 = piRam201081f0;
        *(undefined4 *)(iVar1 + 0x28) = uVar2;
        uVar5 = *(undefined4 *)(*piVar4 + 0x28);
        uVar2 = FUN_0c909348(0x20119f5c);
        func_0x0c595d58(uVar5,uVar2,0);
        func_0x0c5964c0(*(undefined4 *)(*piRam201081f0 + 0x28),0x130);
        func_0x0c596ca0(*(undefined4 *)(*piRam201081f0 + 0x28),0);
        func_0x0c595b38(*(undefined4 *)(*piRam201081f0 + 0x28),2,0);
        iVar3 = *(int *)(*piRam201081f0 + 0x28);
        iVar1 = FUN_0ca41974(uRam2cdcb9e8);
        if ((iVar3 != 0) && (iVar1 != 0)) {
          FUN_0c689a64(iVar3,iVar1);
        }
        func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x28),
                        *(undefined4 *)(*piRam201081f0 + 0x20),0xe,0,0);
        func_0x0c595d30(&uStack_90);
        uStack_5c = 30000;
        uStack_90 = *(undefined4 *)(*piRam201081f0 + 0x20);
        uStack_8c = 0xc689b85;
        uStack_80 = 0xc68a125;
        func_0x0c597680(&uStack_90);
      }
    }
    else {
      bRam201081e5 = 2;
      iVar1 = *piRam201081f0;
      *(undefined1 *)(piRam201081f0 + 0xd) = 4;
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc615d8,0x2cc606bc,0x2cdce244);
      }
      else if (cRam201081d8 == '\0') {
        cRam201081d8 = 1;
        if (piVar4[1] != 0) {
          func_0x0c5972e8();
        }
        piVar4 = piRam201081f0;
        *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
        *(undefined4 *)(*piVar4 + 0x20) = 0;
        *(undefined4 *)(*piVar4 + 0x24) = 0;
        *(undefined4 *)(*piVar4 + 0x28) = 0;
        iVar1 = piVar4[0x10];
        if (iVar1 != 0) {
          (**(code **)(iVar1 + 0x18))(iVar1,0x201081dc);
          piVar4 = piRam201081f0;
        }
        FUN_0c8a64dc(piVar4[3]);
        piVar4 = piRam201081f0;
        iVar1 = *piRam201081f0;
        *(undefined1 *)(piRam201081f0 + 8) = 0;
        if (*(char *)(iVar1 + 0x48) != '\0') {
          FUN_0c8a9ea4(0x2cc616c4);
          piVar4 = piRam201081f0;
          *(undefined1 *)(*piRam201081f0 + 0x48) = 0;
        }
        if (piVar4[7] != 0) {
          func_0x0c596ec8();
          piVar4 = piRam201081f0;
          piRam201081f0[7] = 0;
        }
        if (piVar4[0xf] != 0) {
          func_0x0c596ec8();
          piVar4 = piRam201081f0;
          piRam201081f0[0xf] = 0;
        }
        if (piVar4[0x13] != 0) {
          func_0x0c596ec8();
          piVar4 = piRam201081f0;
          piRam201081f0[0x13] = 0;
        }
        if (iRam201081e0 == 0) {
          uStack_58 = (uint)bRam201081e5;
          iStack_54 = iRam201081e0;
          uStack_5c = (uint)*(byte *)(piVar4 + 0xd);
          uStack_60 = 0x2cdce238;
          FUN_0ca4ef40(6,0,0x2cc615a0,0x2cc606bc);
          FUN_0c689210(&uStack_30);
          switch((char)piRam201081f0[0xd]) {
          case '\x01':
            FUN_0ca41974(0x2cc5aaf4);
            break;
          case '\x02':
            FUN_0ca41974(0x2cc5ab1c);
            break;
          case '\x03':
            FUN_0ca41974(0x2cc5ab08);
            break;
          case '\x04':
            FUN_0ca41974(0x2cc61520);
            break;
          default:
            FUN_0ca41974(uRam2cdcb9dc);
          }
          piRam201081f0[0xe] = 2;
          iVar1 = FUN_0c68937c();
          if (iVar1 == 0) {
            uStack_60 = 0x2cdce238;
            FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc606bc);
            return;
          }
          iVar1 = piRam201081f0[0x10];
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 0x28))(iVar1,0,0,uStack_30);
            (**(code **)(piRam201081f0[0x10] + 0x20))(piRam201081f0[0x10],6);
                    /* WARNING: Could not recover jumptable at 0x0c689fe2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(piRam201081f0[0x10] + 0x1c))(piRam201081f0[0x10],8);
            return;
          }
        }
        else {
          FUN_0c687b48(uRam201081dc,0);
          if (piRam201081f0 == (int *)0x0) {
            uStack_60 = 0x2cdce1d8;
            FUN_0ca4ef40(3,0,0x2cc61534,0x2cc606bc);
          }
          else {
            FUN_0c689210(auStack_40);
            piVar4 = piRam201081f0;
            piRam201081f0[0xe] = 1;
            uVar2 = func_0x0c5965a8(piVar4[1]);
            func_0x0c5963e8(uVar2,0x2cc61558);
            func_0x0c597290(uVar2,2,0,0x20);
            iVar1 = FUN_0c685d90(2);
            iVar3 = *piRam201081f0;
            uVar2 = FUN_0c88ee44(piRam201081f0[1]);
            piVar4 = piRam201081f0;
            *(undefined4 *)(iVar3 + 0x38) = uVar2;
            uVar5 = *(undefined4 *)(*piVar4 + 0x38);
            uVar2 = FUN_0c909348(0x2011a004);
            FUN_0c88eedc(uVar5,uVar2,0x2cc8e008,iRam201081e0);
            uVar5 = *(undefined4 *)(*piRam201081f0 + 0x38);
            uVar2 = FUN_0c909348(0x2011a004);
            FUN_0c88eedc(uVar5,uVar2,0x2cbe8de4,0x2cc5ff28);
            func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x38),2,**(undefined4 **)(iVar1 + 4),
                            (*(undefined4 **)(iVar1 + 4))[1]);
            iVar3 = *piRam201081f0;
            uVar2 = func_0x0c597170(piRam201081f0[1]);
            piVar4 = piRam201081f0;
            *(undefined4 *)(iVar3 + 0x34) = uVar2;
            uVar5 = *(undefined4 *)(*piVar4 + 0x34);
            uVar2 = FUN_0c909348(0x20119f8c);
            func_0x0c595d58(uVar5,uVar2,0);
            if (iRam201081e0 < 0x5b) {
              uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
              uVar2 = FUN_0ca41974(0x2cc61590);
              func_0x0c595c20(uVar5,uVar2);
              uStack_48 = CONCAT13(uStack_48._3_1_,0xff2750);
              func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),uStack_48,0);
            }
            else {
              uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
              uVar2 = FUN_0ca41974(0x2cc61580);
              func_0x0c595c20(uVar5,uVar2);
              uStack_44 = CONCAT13(uStack_44._3_1_,0xffffff);
              func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),uStack_44,0);
            }
            uVar2 = *(undefined4 *)(*piRam201081f0 + 0x34);
            iVar3 = func_0x0c597298(uVar2);
            if (iVar3 == 0) {
              uStack_60 = 0x2cbda5e4;
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0);
            }
            else {
              iVar3 = func_0x0c596478();
              func_0x0c5973a8(uVar2,iVar3 + -1);
            }
            iVar3 = func_0x0c596de8(*(undefined4 *)(*piRam201081f0 + 0x38));
            uStack_60 = *(undefined4 *)(*(int *)(iVar1 + 4) + 0xc);
            func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x34),
                            *(undefined4 *)(*piRam201081f0 + 0x38),0xe,-(iVar3 / 2));
            iVar3 = *piRam201081f0;
            uVar2 = FUN_0c8753e0(piRam201081f0[1]);
            piVar4 = piRam201081f0;
            *(undefined4 *)(iVar3 + 0x3c) = uVar2;
            func_0x0c596248(*(undefined4 *)(*piVar4 + 0x3c),0x148,0x58);
            uStack_4c = CONCAT13(uStack_4c._3_1_,0x1f0000);
            uStack_4c = CONCAT22(uStack_4c._2_2_,0x1f1f);
            FUN_0c87552c(*(undefined4 *)(*piRam201081f0 + 0x3c),uStack_4c);
            uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
            uVar2 = FUN_0ca41974(uRam2cdcba04);
            FUN_0c8755f8(uVar5,0x2cbe8de4,uVar2);
            uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
            uVar2 = FUN_0c909348(0x20119f74);
            func_0x0c595d58(uVar5,uVar2,0);
            uStack_50 = CONCAT13(uStack_50._3_1_,0xffffff);
            FUN_0c875540(*(undefined4 *)(*piRam201081f0 + 0x3c),uStack_50);
            func_0x0c595e50(*(undefined4 *)(*piRam201081f0 + 0x3c),0xc68a095,7,0);
            func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x3c),5,
                            *(undefined4 *)(*(int *)(iVar1 + 4) + 0x10),
                            *(undefined4 *)(*(int *)(iVar1 + 4) + 0x14));
            uVar2 = *(undefined4 *)(*piRam201081f0 + 0x3c);
            iVar1 = func_0x0c597298(uVar2);
            if (iVar1 == 0) {
              uStack_60 = 0x2cbda5e4;
              func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0);
            }
            else {
              iVar1 = func_0x0c596478();
              func_0x0c5973a8(uVar2,iVar1 + -1);
            }
            func_0x0c596078(piRam201081f0[1],0);
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_30 = 0;
            uStack_20 = 0;
            uStack_24 = 0x2cbc4d90;
            FUN_0c8fb0e8(&uStack_30);
            iVar1 = piRam201081f0[0x10];
            if (iVar1 != 0) {
              (**(code **)(iVar1 + 0x28))(iVar1,1,iRam201081e0,auStack_40[0]);
              (**(code **)(piRam201081f0[0x10] + 0x20))(piRam201081f0[0x10],6);
              (**(code **)(piRam201081f0[0x10] + 0x1c))(piRam201081f0[0x10],7);
            }
          }
        }
        return;
      }
    }
  }
  return;
}



// FUN_0c68a1f0 @ 0xc68a1f0  (thumb)

void FUN_0c68a1f0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_4c;
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  
  if (piRam201081f0 != (int *)0x0) {
    piVar3 = piRam201081f0;
    if (piRam201081f0[0xf] != 0) {
      func_0x0c596ec8();
      piVar3 = piRam201081f0;
      piRam201081f0[0xf] = 0;
    }
    *(undefined1 *)(piVar3 + 0xd) = 1;
    if (*piVar3 == 0) {
      uStack_18 = 0x2cdce244;
      FUN_0ca4ef40(3,0,0x2cc615d8,0x2cc606bc);
    }
    else if (cRam201081d8 == '\0') {
      cRam201081d8 = 1;
      if (piVar3[1] != 0) {
        func_0x0c5972e8();
      }
      piVar3 = piRam201081f0;
      *(undefined4 *)(*piRam201081f0 + 0x40) = 0;
      *(undefined4 *)(*piVar3 + 0x20) = 0;
      *(undefined4 *)(*piVar3 + 0x24) = 0;
      *(undefined4 *)(*piVar3 + 0x28) = 0;
      iVar1 = piVar3[0x10];
      if (iVar1 != 0) {
        (**(code **)(iVar1 + 0x18))(iVar1,0x201081dc);
        piVar3 = piRam201081f0;
      }
      FUN_0c8a64dc(piVar3[3]);
      piVar3 = piRam201081f0;
      iVar1 = *piRam201081f0;
      *(undefined1 *)(piRam201081f0 + 8) = 0;
      if (*(char *)(iVar1 + 0x48) != '\0') {
        FUN_0c8a9ea4(0x2cc616c4);
        piVar3 = piRam201081f0;
        *(undefined1 *)(*piRam201081f0 + 0x48) = 0;
      }
      if (piVar3[7] != 0) {
        func_0x0c596ec8();
        piVar3 = piRam201081f0;
        piRam201081f0[7] = 0;
      }
      if (piVar3[0xf] != 0) {
        func_0x0c596ec8();
        piVar3 = piRam201081f0;
        piRam201081f0[0xf] = 0;
      }
      if (piVar3[0x13] != 0) {
        func_0x0c596ec8();
        piVar3 = piRam201081f0;
        piRam201081f0[0x13] = 0;
      }
      if (iRam201081e0 == 0) {
        FUN_0ca4ef40(6,0,0x2cc615a0,0x2cc606bc,0x2cdce238,(char)piVar3[0xd],uRam201081e5,0);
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
          FUN_0ca4ef40(3,0,0x2cc5ab30,0x2cc606bc,0x2cdce238);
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
          FUN_0ca4ef40(3,0,0x2cc61534,0x2cc606bc,0x2cdce1d8);
        }
        else {
          FUN_0c689210(auStack_40);
          piVar3 = piRam201081f0;
          piRam201081f0[0xe] = 1;
          uVar2 = func_0x0c5965a8(piVar3[1]);
          func_0x0c5963e8(uVar2,0x2cc61558);
          func_0x0c597290(uVar2,2,0,0x20);
          iVar1 = FUN_0c685d90(2);
          iVar4 = *piRam201081f0;
          uVar2 = FUN_0c88ee44(piRam201081f0[1]);
          piVar3 = piRam201081f0;
          *(undefined4 *)(iVar4 + 0x38) = uVar2;
          uVar5 = *(undefined4 *)(*piVar3 + 0x38);
          uVar2 = FUN_0c909348(0x2011a004);
          FUN_0c88eedc(uVar5,uVar2,0x2cc8e008,iRam201081e0);
          uVar5 = *(undefined4 *)(*piRam201081f0 + 0x38);
          uVar2 = FUN_0c909348(0x2011a004);
          FUN_0c88eedc(uVar5,uVar2,0x2cbe8de4,0x2cc5ff28);
          func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x38),2,**(undefined4 **)(iVar1 + 4),
                          (*(undefined4 **)(iVar1 + 4))[1]);
          iVar4 = *piRam201081f0;
          uVar2 = func_0x0c597170(piRam201081f0[1]);
          piVar3 = piRam201081f0;
          *(undefined4 *)(iVar4 + 0x34) = uVar2;
          uVar5 = *(undefined4 *)(*piVar3 + 0x34);
          uVar2 = FUN_0c909348(0x20119f8c);
          func_0x0c595d58(uVar5,uVar2,0);
          if (iRam201081e0 < 0x5b) {
            uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
            uVar2 = FUN_0ca41974(0x2cc61590);
            func_0x0c595c20(uVar5,uVar2);
            func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xff2750,0);
          }
          else {
            uVar5 = *(undefined4 *)(*piRam201081f0 + 0x34);
            uVar2 = FUN_0ca41974(0x2cc61580);
            func_0x0c595c20(uVar5,uVar2);
            func_0x0c5966a0(*(undefined4 *)(*piRam201081f0 + 0x34),0xffffff,0);
          }
          uVar2 = *(undefined4 *)(*piRam201081f0 + 0x34);
          iVar4 = func_0x0c597298(uVar2);
          if (iVar4 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
          }
          else {
            iVar4 = func_0x0c596478();
            func_0x0c5973a8(uVar2,iVar4 + -1);
          }
          iVar4 = func_0x0c596de8(*(undefined4 *)(*piRam201081f0 + 0x38));
          func_0x0c596ac8(*(undefined4 *)(*piRam201081f0 + 0x34),
                          *(undefined4 *)(*piRam201081f0 + 0x38),0xe,-(iVar4 / 2),
                          *(undefined4 *)(*(int *)(iVar1 + 4) + 0xc));
          iVar4 = *piRam201081f0;
          uVar2 = FUN_0c8753e0(piRam201081f0[1]);
          piVar3 = piRam201081f0;
          *(undefined4 *)(iVar4 + 0x3c) = uVar2;
          func_0x0c596248(*(undefined4 *)(*piVar3 + 0x3c),0x148,0x58);
          uStack_4c = CONCAT13(uStack_4c._3_1_,0x1f0000);
          uStack_4c = CONCAT22(uStack_4c._2_2_,0x1f1f);
          FUN_0c87552c(*(undefined4 *)(*piRam201081f0 + 0x3c),uStack_4c);
          uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
          uVar2 = FUN_0ca41974(uRam2cdcba04);
          FUN_0c8755f8(uVar5,0x2cbe8de4,uVar2);
          uVar5 = *(undefined4 *)(*piRam201081f0 + 0x3c);
          uVar2 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar5,uVar2,0);
          FUN_0c875540(*(undefined4 *)(*piRam201081f0 + 0x3c),0xffffff);
          func_0x0c595e50(*(undefined4 *)(*piRam201081f0 + 0x3c),0xc68a095,7,0);
          func_0x0c597290(*(undefined4 *)(*piRam201081f0 + 0x3c),5,
                          *(undefined4 *)(*(int *)(iVar1 + 4) + 0x10),
                          *(undefined4 *)(*(int *)(iVar1 + 4) + 0x14));
          uVar2 = *(undefined4 *)(*piRam201081f0 + 0x3c);
          iVar1 = func_0x0c597298(uVar2);
          if (iVar1 == 0) {
            func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdce1c0,0x2cbda5e4);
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
  return;
}



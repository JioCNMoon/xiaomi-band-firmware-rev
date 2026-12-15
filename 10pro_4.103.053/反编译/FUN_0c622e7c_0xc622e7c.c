// FUN_0c622e7c @ 0xc622e7c  (thumb)

void FUN_0c622e7c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4), iVar2 != 0)) {
    if (*(char *)(iVar1 + 0x18) == '\0') {
      iVar2 = FUN_0c86f6d4();
      if (iVar2 == 0) {
        FUN_0ca4ef40(6,0,0x2cc4d258,0x2cc4a27c,0x2cdc71cc);
        func_0x0c596e18(&uStack_4c,0,0x2c);
        uStack_48 = 0x160018;
        (*pcRam200eae94)(&uStack_4c);
      }
      else {
        (**(code **)(*(int *)(iVar1 + 4) + 0x58))(*(int *)(iVar1 + 4),1);
        FUN_0ca4ef40(6,0,0x2cc4d290,0x2cc4a27c,0x2cdc71cc);
        if (*(int *)(iVar1 + 8) != 0) {
          func_0x0c5966b0(*(int *)(iVar1 + 8),0);
          func_0x0c5972e8(*(undefined4 *)(iVar1 + 8));
          uVar3 = FUN_0c89e6c8(*(undefined4 *)(iVar1 + 8));
          func_0x0c5974a8();
          uVar4 = func_0x0c596590();
          func_0x0c5974a8();
          uVar5 = func_0x0c5964c8();
          func_0x0c596248(uVar3,uVar4,uVar5);
          func_0x0c596f60(uVar3,0xff,0);
          uStack_4c = (uint)uStack_4c._3_1_ << 0x18;
          func_0x0c5964d0(uVar3,uStack_4c,0);
          func_0x0c595fa8(uVar3,0,0);
          func_0x0c5975c0(uVar3,0,0);
          func_0x0c595bc8(uVar3,0,0);
          func_0x0c596568(uVar3,0,0);
          func_0x0c595d88(uVar3,0,0);
          func_0x0c595b40(uVar3,3);
          uVar4 = func_0x0c5965a8(uVar3);
          func_0x0c5963e8(uVar4,0x2cc4d2b4);
          func_0x0c597290(uVar4,2,0,0x66);
          uVar5 = func_0x0c597170(uVar3);
          func_0x0c596248(uVar5,0x144,0x200007d1);
          uVar6 = FUN_0c909348(0x2011a0d0);
          func_0x0c595d58(uVar5,uVar6,0);
          func_0x0c595b38(uVar5,2,0);
          uVar6 = FUN_0ca41974(0x2cc4d2d8);
          func_0x0c595c20(uVar5,uVar6);
          func_0x0c596ac8(uVar5,uVar4,0xe,0,0x18);
          uVar3 = FUN_0c8753e0(uVar3);
          func_0x0c596248(uVar3,0x148,0x58);
          func_0x0c597238(uVar3,100,0);
          uStack_50 = CONCAT13(uStack_50._3_1_,0x470000);
          uStack_50 = CONCAT22(uStack_50._2_2_,0x88ff);
          func_0x0c5964d0(uVar3,uStack_50,0);
          uVar4 = FUN_0c909348(0x20119f74);
          func_0x0c595d58(uVar3,uVar4,0);
          uVar4 = FUN_0ca41974(0x2cc4ce08);
          FUN_0c8755f8(uVar3,uVar4);
          func_0x0c597290(uVar3,5,0,0xfffffffc);
          func_0x0c595e50(uVar3,0xc622bbd,7,iVar1);
          *(undefined1 *)(iVar1 + 0x19) = 1;
        }
      }
    }
    else {
      (**(code **)(iVar2 + 0x58))(iVar2,0);
      FUN_0ca4ef40(6,0,0x2cc4d234,0x2cc4a27c,0x2cdc71cc);
      func_0x0c596e18(&uStack_4c,0,0x2c);
      uStack_48 = 0x1e000b;
      uStack_40 = 0x200eaec8;
      (*pcRam200eae90)(&uStack_4c);
    }
  }
  return;
}



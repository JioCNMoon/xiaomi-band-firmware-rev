// FUN_0c6a6748 @ 0xc6a6748  (thumb)

undefined4 FUN_0c6a6748(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  int *piVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_48;
  
  FUN_0ca4ef40(6,0,0x2cc666e0,0x2cc65e90,0x2cdcf9b4);
  iVar1 = FUN_0c6a74a0(param_1,0x200dc514);
  if (iVar1 == 0) {
    return 0;
  }
  uVar2 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar2,0x2cc666fc);
  func_0x0c597290(uVar2,9,0);
  uVar2 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar2,0x2cc66734);
  func_0x0c597290(uVar2,2,0,8);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xd7221b,0);
  uVar3 = FUN_0ca41974(uRam2cdc3d58);
  func_0x0c595c20(uVar2,uVar3);
  func_0x0c597290(uVar2,2,0,0x4c);
  uVar2 = FUN_0c5f6560(param_2);
  FUN_0c5f6610(uVar2,2);
  uVar3 = FUN_0c909348(0x20119f08);
  FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbe8de4,0x2cbd9654);
  uVar3 = FUN_0c909348(0x2011a0b8);
  uVar4 = FUN_0ca41974(uRam2cdc3e5c);
  FUN_0c5f657c(uVar2,uVar3,0xffffff,0x2cbf3794,uVar4);
  func_0x0c597290(uVar2,2,0,0x99);
  func_0x0c595b38(uVar2,2,0);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0x999999,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c5964c0(uVar2,0x128);
  func_0x0c596ca0(uVar2,3);
  func_0x0c595c20(uVar2,0x2cbd9654);
  func_0x0c597290(uVar2,2,0,0xf3);
  iVar1 = FUN_0c878a2c(param_2);
  func_0x0c596248(iVar1,0x104,0x52);
  func_0x0c596f60(iVar1,0);
  func_0x0c5964b8(iVar1,2);
  func_0x0c596cf0(iVar1,0x100000);
  func_0x0c5975c0(iVar1,6,0);
  func_0x0c595bc8(iVar1,6,0);
  func_0x0c596568(iVar1,6,0);
  func_0x0c595d88(iVar1,6,0);
  FUN_0c878a48(iVar1,5);
  FUN_0c878d7c(iVar1,0);
  FUN_0c878c2c(iVar1,2,0,0x17);
  FUN_0c878c2c(iVar1,1,0x1e,0x3c);
  FUN_0c878f04(iVar1,2,0,0,0,0,0,0);
  FUN_0c878f04(iVar1,1,0,0,0,0,0,0);
  func_0x0c596690(iVar1,7,0x50000);
  uStack_48 = CONCAT13(uStack_48._3_1_,0xff0000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x281d);
  func_0x0c596710(iVar1,uStack_48,0x50000);
  func_0x0c595b00(iVar1,0xb2,0x50000);
  func_0x0c5975b8(iVar1,7,0x20000);
  func_0x0c5974d0(iVar1,7,0x20000);
  func_0x0c5964d0(iVar1,0xff281d,0x20000);
  func_0x0c596f60(iVar1,0xff,0x20000);
  func_0x0c5975b8(iVar1,0xb,0xb0000);
  func_0x0c5974d0(iVar1,0xb,0xb0000);
  func_0x0c597760(iVar1,0xffffff,0xb0000);
  func_0x0c597288(iVar1,2,0xb0000);
  func_0x0c597208(iVar1,0xff,0xb0000);
  func_0x0c596708(iVar1,0xff,0xb0000);
  func_0x0c597290(iVar1,1,0x14,0x144);
  FUN_0c878eac(iVar1,0x15);
  func_0x0c596cf0(iVar1,0x80000);
  func_0x0c595e50(iVar1,&UNK_0c65d5b5,0x20,0);
  uVar2 = FUN_0c87c204(iVar1,0xff281d,1);
  FUN_0c87c344(iVar1,uVar2,10);
  FUN_0c879228(iVar1,uVar2,1);
  FUN_0c879294(iVar1,uVar2,1);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  FUN_0c878b38(iVar1,0x4b0);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xff281d,0);
  func_0x0c596868(uVar2,0xff,0);
  func_0x0c595c20(uVar2,0x2cbd9654);
  func_0x0c596ac8(uVar2,iVar1,0x13,0xc,0);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xff281d,0);
  func_0x0c596868(uVar2,0xff,0);
  func_0x0c595c20(uVar2,0x2cbd9654);
  func_0x0c596ac8(uVar2,iVar1,0x15,0xc,0);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xff281d,0);
  func_0x0c596868(uVar2,0x66,0);
  func_0x0c595c20(uVar2,0x2cbd9654);
  func_0x0c596ac8(uVar2,iVar1,0xd,2,6);
  uVar2 = func_0x0c597170(param_2);
  uVar3 = FUN_0c909348(0x20119f2c);
  func_0x0c595d58(uVar2,uVar3,0);
  func_0x0c5966a0(uVar2,0xff281d,0);
  func_0x0c596868(uVar2,0x66,0);
  func_0x0c595c20(uVar2,0x2cbd9654);
  func_0x0c596ac8(uVar2,iVar1,0xf,0xfffffffe,6);
  uVar2 = func_0x0c5965a8(param_2);
  func_0x0c5963e8(uVar2,0x2cc66770);
  func_0x0c597290(uVar2,1,0x14,0x145);
  FUN_0c6a6350(param_1,param_2,param_3);
  if (param_1 != 0) {
    piVar5 = *(int **)(param_1 + 0x48);
    if (piVar5 != (int *)0x0) {
      if (*piVar5 != 0) {
        return 1;
      }
      iVar1 = FUN_0c69b8c0();
      *piVar5 = iVar1;
      if (iVar1 != 0) {
        iVar1 = (**(code **)(iVar1 + 0x20))
                          (iVar1,&UNK_0c6a73e9,param_2,piVar5,param_4,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7,in_lr);
        if ((((iVar1 != 0) &&
             (iVar1 = (**(code **)(*piVar5 + 0xc))(*piVar5,&UNK_0c6a73a9,param_2,piVar5), iVar1 != 0
             )) && (iVar1 = (**(code **)(*piVar5 + 0x14))(*piVar5,&UNK_0c6a73fd,param_2,piVar5),
                   iVar1 != 0)) &&
           ((iVar1 = (**(code **)(*piVar5 + 0x1c))(*piVar5,&UNK_0c6a7379,param_2,piVar5), iVar1 != 0
            && (iVar1 = (**(code **)(*piVar5 + 0x10))(*piVar5,&UNK_0c6a72b5,param_2,piVar5),
               iVar1 != 0)))) {
          if (((*(char *)((int)piVar5 + 9) == '\0') && (iVar1 = piVar5[6], iVar1 != 0)) &&
             (*(char *)(iVar1 + 0x13) != '\0')) {
            *(char *)((int)piVar5 + 9) = *(char *)(iVar1 + 0x13);
            piVar5[3] = *(int *)(iVar1 + 0x14);
          }
          *(undefined1 *)(piVar5 + 2) = 1;
          return 1;
        }
        FUN_0c69b924(*piVar5);
        *piVar5 = 0;
      }
    }
    return 0;
  }
  return 0;
}



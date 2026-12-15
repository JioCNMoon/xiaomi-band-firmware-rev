// FUN_0c7408c4 @ 0xc7408c4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c595d70) */

void FUN_0c7408c4(undefined4 param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 **ppuStack_44;
  undefined4 uStack_40;
  undefined4 **ppuStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_18;
  
  uVar4 = uRam2010cc98;
  if (param_2 != 0x12) {
    return;
  }
  if (piRam2010cc90 == (int *)0x0) {
    uStack_20 = 0x2cdd91ac;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc);
  }
  else {
    piVar7 = piRam2010cc90;
    uVar5 = FUN_0ca41974(0x2cc8673c);
    FUN_0c5f97ec(uVar4,uVar5);
    iVar6 = func_0x0c596490(uRam2010cc94,1);
    if (iVar6 == 0) {
      if (*piRam2010cc90 != 0) {
        piStack_18 = piVar7;
        func_0x0c5964b8(uRam2010cc94,1);
        func_0x0c596cf0(piRam2010cc90[1],1);
        func_0x0c596cf0(piRam2010cc90[2],1);
        func_0x0c596568(uRam2010cc94,0);
        func_0x0c595d88(uRam2010cc94,0x78,0);
        FUN_0c73f7e8(*(undefined1 *)((int)piRam2010cc90 + 0x2d));
        FUN_0c73f0c4();
      }
      return;
    }
    iVar6 = func_0x0c596490(piRam2010cc90[1],1);
    if ((iVar6 == 0) && ((char)piRam2010cc90[6] == '\0')) {
      FUN_0ca4ef40(6,0,0x2cc86764,0x2cc87ddc,0x2cdd934c,*(undefined1 *)((int)piRam2010cc90 + 0x2d));
      if (*(char *)((int)piRam2010cc90 + 0x2d) != '\0') {
        FUN_0c72cf30(piRam2010cc90 + 1);
        piVar7 = piRam2010cc90;
        iVar6 = FUN_0c89e6c8(*piRam2010cc90);
        piVar7[1] = iVar6;
        func_0x0c596cf0(uRam2010cc94,1);
        func_0x0c596cf0(piRam2010cc90[2],1);
        func_0x0c5964b8(piRam2010cc90[1],1);
        iVar6 = FUN_0c5f91d0(piRam2010cc90[1],0x200e0248);
        uStack_50 = 0x2cc73c34;
        uStack_4c = 0x84ff;
        uStack_4a = 0xd;
        func_0x0c596e18(&uStack_48,0,0x20);
        uStack_34 = 0xc74060d;
        ppuStack_44 = (undefined4 **)0xc73f05d;
        puStack_30 = &uStack_50;
        uVar4 = FUN_0ca41974(0x2cc86780);
        FUN_0c5f9294(iVar6,1,0,uVar4,0,&uStack_48,2);
        uVar5 = *(undefined4 *)(iVar6 + 0x94);
        uVar8 = *(undefined4 *)(iVar6 + 0xb8);
        uVar4 = *(undefined4 *)(iVar6 + 0xbc);
        func_0x0c596670(uVar5,0xde);
        func_0x0c597290(uVar5,2,0,0x60);
        func_0x0c596248(uVar8,0x90,0x60);
        func_0x0c596248(uVar4,0x90,0x60);
        func_0x0c596ac8(uVar8,uVar5,0xd,0x55,0x10);
        func_0x0c596ac8(uVar4,uVar5,0xd,0xed,0x10);
        *(undefined1 *)(piRam2010cc90 + 6) = 0;
      }
      return;
    }
    iVar6 = func_0x0c596490(piRam2010cc90[1],1);
    if ((iVar6 == 0) && ((char)piRam2010cc90[6] == '\x01')) {
      uStack_40 = 0x2cdd9258;
      FUN_0ca4ef40(6,0,0x2cc86544,0x2cc87ddc);
      if (*piRam2010cc90 != 0) {
        piVar3 = (int *)*piRam200e02f0;
        piVar7 = piRam200e02f0;
        while( true ) {
          piVar2 = piVar3;
          if (piVar7 == (int *)0x200e02f0) {
            uStack_40 = 0x2cdd9258;
            FUN_0ca4ef40(3,0,0x2cc86814,0x2cc87ddc);
            return;
          }
          bVar1 = *(byte *)(piVar7 + 2);
          if (bVar1 == 1) break;
          piVar3 = (int *)*piVar2;
          piVar7 = piVar2;
        }
        uVar4 = FUN_0ca41974(0x2cc86830);
        iVar6 = FUN_0ca46938(0,0,uVar4,(int)piVar7 + 0xf);
        uVar4 = FUN_0ca57fd4(iVar6 + 1);
        uVar5 = FUN_0ca41974(0x2cc86830);
        FUN_0ca46938(uVar4,iVar6 + 1,uVar5,(int)piVar7 + 0xf);
        FUN_0c72cf30(piRam2010cc90 + 1);
        piVar3 = piRam2010cc90;
        iVar6 = FUN_0c89e6c8(*piRam2010cc90);
        piVar3[1] = iVar6;
        func_0x0c596cf0(uRam2010cc94,1);
        func_0x0c596cf0(piRam2010cc90[2],1);
        func_0x0c5964b8(piRam2010cc90[1],1);
        iVar6 = FUN_0c5f9170(piRam2010cc90[1],0x200e0248);
        puStack_30 = (undefined4 *)0x0;
        puStack_2c = (undefined *)0x0;
        uStack_28 = 0;
        uStack_24 = 0;
        puStack_30 = (undefined4 *)FUN_0ca41974(0x2cc86844);
        piRam2010cc90[5] = (int)piVar7;
        puStack_2c = &UNK_0c7414a1;
        uVar5 = FUN_0ca41974(uRam2cdc3da0);
        uStack_40 = uVar4;
        ppuStack_3c = &puStack_30;
        uStack_38 = (uint)bVar1;
        FUN_0c5f9294(iVar6,0,0x2cc4cdd0,uVar5);
        uVar5 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar6,uVar5,0xa0000);
        uVar5 = FUN_0c909348(0x20119f68);
        func_0x0c595d58(iVar6,uVar5,0xb0000);
        uStack_40 = 0xe;
        func_0x0c596ac8(*(undefined4 *)(iVar6 + 0xb8),*(undefined4 *)(iVar6 + 0x94),0xe,0);
        FUN_0ca57f88(uVar4);
        *(byte *)(piRam2010cc90 + 6) = bVar1;
      }
      return;
    }
    iVar6 = func_0x0c596490(piRam2010cc90[1],1);
    if ((iVar6 == 0) && ((char)piRam2010cc90[6] == '\x02')) {
      FUN_0c72cf30(piRam2010cc90 + 1);
      piVar7 = piRam2010cc90;
      iVar6 = FUN_0c89e6c8(*piRam2010cc90);
      piVar7[1] = iVar6;
      func_0x0c596cf0(uRam2010cc94,1);
      func_0x0c596cf0(piRam2010cc90[2],1);
      func_0x0c5964b8(piRam2010cc90[1],1);
      iVar6 = FUN_0c5f9170(piRam2010cc90[1],0x200e0248);
      puStack_30 = (undefined4 *)0x0;
      puStack_2c = (undefined *)0x0;
      uStack_28 = 0;
      uStack_24 = 0;
      puStack_30 = (undefined4 *)FUN_0ca41974(uRam2cdc3e14);
      puStack_2c = (undefined *)0xc73ea65;
      uVar4 = FUN_0ca41974(0x2cc867cc);
      uStack_48 = 0;
      uStack_40 = 1;
      ppuStack_44 = &puStack_30;
      FUN_0c5f9294(iVar6,0,0x2cc4cdd0,uVar4);
      uVar4 = *(undefined4 *)(iVar6 + 0x94);
      uVar5 = *(undefined4 *)(iVar6 + 0xb8);
      func_0x0c597290(uVar4,2,0,0x10);
      uStack_48 = 0x1f;
      func_0x0c596ac8(uVar5,uVar4,0xe,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x9b701a);
      uStack_48 = 0xff;
      FUN_0c5f9230(iVar6,0x2cc867e8,1,uStack_34);
      *(undefined1 *)(piRam2010cc90 + 6) = 2;
      return;
    }
  }
  return;
}



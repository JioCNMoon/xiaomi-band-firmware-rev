// FUN_0c629cfc @ 0xc629cfc  (thumb)

void FUN_0c629cfc(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 uVar10;
  char acStack_c8 [8];
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 *puStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc765c);
  uRam201063e8 = FUN_0ca4fa14(0);
  uRam201063f0 = 0;
  if (iRam20106400 == 0) {
    iRam20106400 = FUN_0c626348();
  }
  uRam20106438 = *(undefined4 *)(param_1 + 0x30);
  uRam2010643c = *(undefined4 *)(param_1 + 0x34);
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc75950,0x2cdc7648);
  if (param_2 == 0) {
    uVar4 = 0x2ccd9bf8;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      iRam2010647c = param_2;
      iVar3 = func_0x0c5965a8(param_2);
      func_0x0c5963e8(iVar3,0x2cc4de0c);
      if (*(int *)(iVar3 + 0x44) != 0) {
        func_0x0c597708(iVar3,0x5000 / *(int *)(iVar3 + 0x44));
      }
      func_0x0c596248(iVar3,0x50);
      func_0x0c597290(iVar3,2,0,0x20);
      puRam20106404 = param_3;
      uVar4 = func_0x0c595bb0(iRam2010647c);
      if (cRam201063e4 == '\0') {
        func_0x0c5960a0(0x201063d8);
        func_0x0c597088(0x201063d8,0);
        func_0x0c596de0(0x201063d8,0);
        func_0x0c597218(0x201063d8,0);
        func_0x0c5968a0(0x201063d8,0);
        func_0x0c5977d8(0x201063d8,0);
        func_0x0c595e90(0x201063d8,0);
        func_0x0c596448(0x201063d8,0);
        func_0x0c5970a0(0x201063d8,0);
        func_0x0c596990(0x201063d8,0);
        cRam201063e4 = '\x01';
      }
      func_0x0c596930(uVar4,0x201063d8,0);
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c5974a8();
      uVar5 = func_0x0c596590();
      func_0x0c596248(uVar4,uVar5,0x200007d1);
      func_0x0c596ac8(uVar4,iVar3,0xe,0,0x14);
      uVar5 = func_0x0c597170(uVar4);
      FUN_0c909364(uVar5,0x2011a0e8,0xff,0);
      func_0x0c596ca0(uVar5,0);
      func_0x0c596248(uVar5,0x144,0x200007d1);
      func_0x0c5966a0(uVar5,0x4788ff,0);
      func_0x0c597290(uVar5,1,6,0x14);
      FUN_0c9005fc(acStack_c8,10);
      if (acStack_c8[0] != '\x01') {
        func_0x0c595b38(uVar5,2,0);
      }
      FUN_0c626990(param_3,0,&uStack_a8,0x80,1);
      func_0x0c595c20(uVar5,&uStack_a8);
      uVar6 = func_0x0c596100(uVar5,0,0x5a);
      uStack_c0 = uVar6;
      uVar7 = func_0x0c5971a8(uVar5);
      func_0x0c5971a8(uVar5);
      uVar8 = func_0x0c5974c0();
      iVar3 = func_0x0c596ea0(uVar7,uVar8,uVar6,0);
      if (iVar3 < 0x144) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      func_0x0c595b38(uVar5,uVar6);
      uVar6 = func_0x0c597170(uVar4);
      func_0x0c596ca0(uVar6,0);
      func_0x0c5964c0(uVar6,0x144);
      FUN_0c909364(uVar6,0x20119f8c,0xff,0);
      func_0x0c5966a0(uVar6,0xffffff,0);
      if (((char *)*param_3 == (char *)0x0) || (*(char *)*param_3 == '\0')) {
        uVar7 = FUN_0ca41974(0x2cc4dd70);
        func_0x0c595c20(uVar6,uVar7);
      }
      else {
        func_0x0c595c20(uVar6);
      }
      uVar7 = func_0x0c596100(uVar6,0,0x5a);
      uStack_a8 = 0;
      iStack_a4 = 0;
      uVar8 = func_0x0c5971a8(uVar6);
      FUN_0c87c798(&uStack_a8,uVar8,uVar7,0,0,0x144,0);
      if (iStack_a4 < 0x3c) {
        uVar7 = 2;
      }
      else {
        uVar7 = 1;
      }
      func_0x0c595b38(uVar6,uVar7,0);
      if (iStack_a4 < 0x9e) {
        func_0x0c596670(uVar6,0x200007d1);
        func_0x0c596ca0(uVar6,0);
      }
      else {
        func_0x0c596670(uVar6,0x9e);
        func_0x0c596ca0(uVar6,1);
      }
      func_0x0c596ac8(uVar6,uVar5,0xe,0,8);
      uVar5 = uVar6;
      if (((char *)param_3[2] != (char *)0x0) && (*(char *)param_3[2] != '\0')) {
        uVar5 = func_0x0c595bb0(uVar4);
        func_0x0c596248(uVar5,0x144,0x200007d1);
        func_0x0c596be0(uVar5,0x8a,0);
        func_0x0c595b70(uVar5,1);
        func_0x0c596128(uVar5,0);
        func_0x0c595d68(uVar5,0,0);
        func_0x0c596f60(uVar5,0);
        func_0x0c597288(uVar5,0);
        func_0x0c5975c0(uVar5,0);
        func_0x0c595bc8(uVar5,0);
        func_0x0c596568(uVar5,0);
        func_0x0c595d88(uVar5,0);
        func_0x0c596f00(uVar5,2,0);
        func_0x0c597180(uVar5,2,0);
        func_0x0c5964b8(uVar5,0x10);
        func_0x0c596ac8(uVar5,uVar6,0xd,0,0x10);
        uVar6 = func_0x0c5965a8(uVar5);
        func_0x0c5963e8(uVar6,0x2cc4def4);
        uVar6 = func_0x0c597170(uVar5);
        FUN_0c909364(uVar6,0x20119ea8,0x99,0);
        func_0x0c595c20(uVar6,param_3[2]);
        func_0x0c596ca0(uVar6,0);
        func_0x0c5964c0(uVar6,0x10e);
        uStack_a8 = 0;
        iStack_a4 = 0;
        uVar7 = func_0x0c596100(uVar6,0,0x5a);
        uStack_c0 = uVar7;
        uVar8 = func_0x0c5971a8(uVar6);
        FUN_0c87c798(&uStack_a8,uVar8,uVar7,0,0,0x10e,0);
        func_0x0c595d68(uVar5,0);
        if (iStack_a4 < 0x8a) {
          func_0x0c596670(uVar6,0x200007d1);
          func_0x0c596ca0(uVar6,0);
        }
        else {
          func_0x0c596670(uVar6,0x8a);
          func_0x0c596ca0(uVar6,1);
        }
      }
      if (((char *)param_3[1] == (char *)0x0) || (*(char *)param_3[1] == '\0')) {
        uVar6 = func_0x0c597170(uVar4);
        func_0x0c596248(uVar6,1,0x16);
        func_0x0c595c20(uVar6,0x2ccef414);
        func_0x0c596ac8(uVar6,uVar5,0xe,0,0);
      }
      else {
        uVar6 = func_0x0c595bb0();
        func_0x0c596248(uVar6,0x144,0x200007d1);
        func_0x0c596be0(uVar6,0x8a,0);
        func_0x0c595b70(uVar6,1);
        func_0x0c596128(uVar6,0);
        func_0x0c595d68(uVar6,0,0);
        func_0x0c596f60(uVar6,0);
        func_0x0c597288(uVar6,0);
        func_0x0c5975c0(uVar6,0);
        func_0x0c595bc8(uVar6,0);
        func_0x0c596568(uVar6,0);
        func_0x0c595d88(uVar6,0);
        func_0x0c596f00(uVar6,2,0);
        func_0x0c597180(uVar6,2,0);
        func_0x0c5964b8(uVar6,0x10);
        func_0x0c596ac8(uVar6,uVar5,0xd,0,0x10);
        uVar5 = func_0x0c5965a8(uVar6);
        func_0x0c5963e8(uVar5,0x2cc4df14);
        uVar5 = func_0x0c597170(uVar6);
        FUN_0c909364(uVar5,0x20119ea8,0x99,0);
        func_0x0c595c20(uVar5,param_3[1]);
        func_0x0c596ca0(uVar5,0);
        func_0x0c5964c0(uVar5,0x10e);
        uStack_a8 = 0;
        iStack_a4 = 0;
        uVar7 = func_0x0c596100(uVar5,0,0x5a);
        uStack_c0 = uVar7;
        uVar8 = func_0x0c5971a8(uVar5);
        FUN_0c87c798(&uStack_a8,uVar8,uVar7,0,0,0x10e,0);
        func_0x0c595d68(uVar6,0);
        if (iStack_a4 < 0x8a) {
          func_0x0c596670(uVar5,0x200007d1);
          func_0x0c596ca0(uVar5,0);
        }
        else {
          func_0x0c596670(uVar5,0x8a);
          func_0x0c596ca0(uVar5,1);
        }
      }
      uVar5 = func_0x0c597170(iRam2010647c);
      func_0x0c5964c0(uVar5,0x144);
      func_0x0c595b38(uVar5,2,0);
      FUN_0c909364(uVar5,0x20119f68,0xff,0);
      func_0x0c5966a0(uVar5,0x999999,0);
      func_0x0c596e18(&uStack_a8,0,0x40);
      FUN_0c5f3980(uRam20106438,uRam2010643c,&uStack_a8,0x40);
      func_0x0c595c20(uVar5,&uStack_a8);
      uVar10 = 0;
      func_0x0c596ac8(uVar5,uVar4,0xe,0,0x10);
      uVar4 = uRam2cdc3e10;
      iVar3 = iRam2010647c;
      if (*(char *)(param_3 + 0xc) == '\x01') {
        uVar6 = FUN_0ca41974(uRam2cdc3e0c);
        uVar6 = FUN_0c629a7c(iVar3,uVar6,0xc629bed,param_3,CONCAT13(uVar10,0x4788ff));
        uVar10 = 0;
        func_0x0c596ac8(uVar6,uVar5,0xe,0,0x18);
        iVar3 = iRam2010647c;
        uVar4 = FUN_0ca41974(uVar4);
        uVar4 = FUN_0c629a7c(iVar3,uVar4,0xc629c75,param_3,CONCAT13(uVar10,0x1f1f1f));
        func_0x0c596ac8(uVar4,uVar6,0xe,0,8);
        uVar5 = func_0x0c597170(iRam2010647c);
        func_0x0c596248(uVar5,1,0x1d);
        func_0x0c595c20(uVar5,0x2ccef414);
        func_0x0c596ac8(uVar5,uVar4,0xe,0,0);
      }
      else {
        uVar4 = FUN_0ca41974(uRam2cdc3e10);
        uVar4 = FUN_0c629a7c(iVar3,uVar4,0xc629c75,param_3,CONCAT13(uVar10,0x1f1f1f));
        func_0x0c596ac8(uVar4,uVar5,0xe,0,0x18);
        uVar5 = func_0x0c597170(iRam2010647c);
        func_0x0c596248(uVar5,1,0x1d);
        func_0x0c595c20(uVar5,0x2ccef414);
        func_0x0c596ac8(uVar5,uVar4,0xe,0,0);
      }
      uStack_b0 = 0;
      uStack_ac = 0;
      uStack_b4 = 0xc6299d1;
      uStack_c0 = 0x1e;
      uStack_bc = 0;
      puStack_b8 = param_3;
      uRam200d9418 = FUN_0c8ed49c(&uStack_c0);
      goto LAB_0c62a420;
    }
    uVar4 = 0x2cbef4a4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc75950,0x2cdc7648,uVar4);
LAB_0c62a420:
  uRam201063fc = FUN_0c8d95a0(0x2cc75950);
  FUN_0c8d9b98(uRam201063fc,0);
  FUN_0c8d9ed4(uRam201063fc,2);
  FUN_0c8d9d04(uRam201063fc,1);
  FUN_0c8d9d5c(uRam201063fc,1);
  puVar9 = (undefined4 *)ps_record_2(1,0x18);
  uVar1 = uRam200d9418;
  uVar2 = uRam201063e8;
  if (puVar9 != (undefined4 *)0x0) {
    puVar9[2] = 0xc629af1;
    *puVar9 = 0x20117cac;
    puVar9[1] = puRam20117cb0;
    *puRam20117cb0 = puVar9;
    puRam20117cb0 = puVar9;
    uVar1 = uRam200d9418;
    uVar2 = uRam201063e8;
  }
  uRam201063e8._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
  uRam201063e8._0_4_ = (undefined4)uVar2;
  uRam200d9418._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200d9418._0_4_ = (undefined4)uVar1;
  return;
}



// FUN_0c802110 @ 0xc802110  (thumb)

/* WARNING: Possible PIC construction at 0x0c801ea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c801ebe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c801eaa) */
/* WARNING: Removing unreachable block (ram,0x0c801ec2) */
/* WARNING: Removing unreachable block (ram,0x0c802094) */
/* WARNING: Removing unreachable block (ram,0x0c8020a8) */
/* WARNING: Removing unreachable block (ram,0x0c801fa8) */
/* WARNING: Removing unreachable block (ram,0x0c801fae) */
/* WARNING: Removing unreachable block (ram,0x0c801fb0) */
/* WARNING: Removing unreachable block (ram,0x0c801fde) */
/* WARNING: Removing unreachable block (ram,0x0c801fe8) */
/* WARNING: Removing unreachable block (ram,0x0c5974f0) */

void FUN_0c802110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined *puVar10;
  undefined *unaff_r4;
  undefined *unaff_r7;
  undefined4 in_cr2;
  undefined1 auStack_90 [88];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  
  (&stack0x00000050)[param_1] = (char)param_1;
  coprocessor_storelong(0xc,in_cr2,param_1);
  if (param_1 != 0) {
    return;
  }
  if ((puRam2011411c[0xd] != 0) && (iVar8 = func_0x0c596490(puRam2011411c[0xd],1), iVar8 == 0)) {
    iVar9 = (**(code **)(puRam2011411c[0x2e] + 0x50))();
    iVar8 = iRam20116f3c;
    cVar3 = cRam20116f38;
    if (iVar9 < 1) {
      if (puRam2011411c[1] == 0) {
        if (puRam2011411c[0xd] != 0) {
          puStack_14 = &UNK_0c802510;
          if ((iRam20116f3c != 0) && (cRam20116f38 == '\0')) {
            cRam20116f38 = 1;
            uVar4 = FUN_0c8fcb48();
            func_0x0c596f08(iVar8,uVar4);
            func_0x0c5972e8(iRam20116f3c);
            FUN_0c8aaca4(iRam20116f3c,0);
            cRam20116f38 = cVar3;
            return;
          }
          return;
        }
      }
      else {
        iVar8 = func_0x0c596490(puRam2011411c[1],1);
        if (iVar8 != 0) {
          uVar4 = *puRam2011411c;
          puStack_14 = &UNK_0c802510;
          if (puRam2011411c == (undefined4 *)0x0) {
            uStack_38 = 0x2cdea5fc;
            FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
            return;
          }
          puStack_18 = unaff_r4;
          if (puRam2011411c[1] != 0) {
            func_0x0c597748();
          }
          puVar1 = puRam2011411c;
          puRam2011411c[1] = 0;
          uVar5 = FUN_0c89e6c8(uVar4);
          puVar1[1] = uVar5;
          FUN_0c8ab450(uVar4,1);
          puVar1 = puRam2011411c;
          if (puRam2011411c == (undefined4 *)0x0) {
            uStack_38 = 0x2cdea6c4;
            FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
          }
          else {
            *(undefined1 *)(puRam2011411c + 0x2f) = 0;
            *(undefined1 *)((int)puVar1 + 0xe2) = 0;
          }
          func_0x0c5966b0(0,&UNK_0c802fb1);
          FUN_0c800c9c(puRam2011411c[1]);
          iVar8 = FUN_0c8753e0(puRam2011411c[1]);
          puRam2011411c[2] = iVar8;
          func_0x0c597388();
          func_0x0c596248(iVar8,0x40);
          if (cRam2011403d == '\0') {
            cRam2011403d = '\x01';
            func_0x0c5960a0(0x2011404c);
            func_0x0c597358(0x2011404c,0x20);
            func_0x0c597088(0x2011404c,0);
            uStack_24 = (uint)uStack_24._3_1_ << 0x18;
            func_0x0c596de0(0x2011404c,uStack_24);
            func_0x0c5960a0(0x20114040);
            func_0x0c597358(0x20114040,0x20);
            func_0x0c597088(0x20114040,0x4c);
            puStack_20 = (undefined *)CONCAT13(puStack_20._3_1_,0xffffff);
            func_0x0c596de0(0x20114040,puStack_20);
          }
          func_0x0c596930(iVar8,0x2011404c,0);
          func_0x0c596930(iVar8,0x20114040,0x20);
          uStack_38 = 0x18c;
          func_0x0c596ac8(iVar8,puRam2011411c[1],1,0xf6);
          FUN_0c875458(iVar8,0x2cc88710);
          puVar10 = &UNK_0c802d45;
          iRam201140fc = iVar8;
          goto SUB_0c595e50;
        }
      }
    }
    else if (*(char *)((int)puRam2011411c + 0xf9) == '\0') {
      if ((puRam2011411c[0xd] != 0) && (iVar8 = func_0x0c596490(puRam2011411c[0xd],1), iVar8 == 0))
      {
        func_0x0c596e18(auStack_90,0,0x80,param_4);
        iVar8 = (**(code **)(puRam2011411c[0x2e] + 0x50))();
        uVar4 = uRam2cdc3d78;
        uVar5 = uRam2cdc3d7c;
        if (0x3c < iVar8) {
          iVar8 = iVar8 / 0x3c;
          uVar4 = uRam2cdc3d80;
          uVar5 = uRam2cdc3d84;
        }
        uVar4 = FUN_0ca41990(uVar4,uVar5,iVar8);
        FUN_0ca46938(auStack_90,0x80,uVar4,iVar8);
        func_0x0c595c20(puRam2011411c[0xe],auStack_90);
        return;
      }
      puStack_18 = &UNK_0c80243c;
      puStack_1c = &UNK_0c802510;
      if (puRam2011411c == (undefined4 *)0x0) {
        uStack_30 = 0x2cdea5e0;
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
        return;
      }
      puStack_20 = unaff_r4;
      puStack_14 = unaff_r7;
      if (puRam2011411c[0xd] != 0) {
        func_0x0c597748();
      }
      puVar1 = puRam2011411c;
      uVar4 = *puRam2011411c;
      puRam2011411c[0xd] = 0;
      uVar4 = FUN_0c89e6c8(uVar4);
      puVar2 = puRam2011411c;
      puVar1[0xd] = uVar4;
      FUN_0c8ab450(*puVar2,1);
      func_0x0c5964b8(puRam2011411c[0xd],0x10);
      func_0x0c5964b8(puRam2011411c[0xd],0x20);
      func_0x0c5964b8(puRam2011411c[0xd],0x40);
      FUN_0c800c9c(puRam2011411c[0xd]);
      uVar4 = func_0x0c595bb0(puRam2011411c[0xd]);
      func_0x0c597388();
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c5964b8(uVar4,0x20);
      func_0x0c5964b8(uVar4,0x40);
      func_0x0c596248(uVar4,0x150,0x1e0);
      uVar5 = func_0x0c5965a8(uVar4);
      uStack_28 = (uint)uStack_28._3_1_ << 0x18;
      func_0x0c597000(uVar5,uStack_28,0);
      func_0x0c596d80(uVar5,0xff,0);
      func_0x0c597290(uVar5,1,0,0);
      func_0x0c596248(uVar5,0x150,0x1e0);
      uVar5 = func_0x0c5965a8(uVar4);
      func_0x0c5963e8(uVar5,0x2cc4cdd0);
      func_0x0c597290(uVar5,2,0,0x6d);
      func_0x0c596248(uVar5,0x80);
      uVar6 = func_0x0c597170(uVar4);
      FUN_0c909364(uVar6,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar6,2,0);
      func_0x0c596248(uVar6,0x172,0x200007d1);
      uVar7 = FUN_0ca41974(uRam2cdc3d74);
      func_0x0c595c20(uVar6,uVar7);
      uStack_30 = 0x10;
      func_0x0c596ac8(uVar6,uVar5,0xe,0);
      uVar5 = func_0x0c597170(uVar4);
      puRam2011411c[0xe] = uVar5;
      FUN_0c909364(uVar5,0x20119f5c,0xff,0);
      uStack_24 = CONCAT13(uStack_24._3_1_,0xaaaaaa);
      func_0x0c5966a0(uVar5,uStack_24,0);
      func_0x0c596248(uVar5,0x17c,0x25);
      FUN_0c8007e8();
      func_0x0c595b38(uVar5,2,0);
      func_0x0c596ca0(uVar5,0);
      uStack_30 = 0;
      func_0x0c596ac8(uVar5,uVar6,0xe,0);
      uVar5 = func_0x0c595bb0(uVar4);
      func_0x0c596248(uVar5,200,0x3c);
      func_0x0c597288(uVar5,0,0);
      func_0x0c5964b8(uVar5,0x10);
      func_0x0c596f60(uVar5,0,0);
      func_0x0c597290(uVar5,5,0,0xfffffff6);
      iVar8 = func_0x0c5965a8(uVar4);
      func_0x0c597290(iVar8,5,0,0xfffffffc);
      func_0x0c5963e8(iVar8,0x2cc85f70);
      func_0x0c596cf0(iVar8,2);
      if (*(int *)(iVar8 + 0x44) != 0) {
        func_0x0c597708(iVar8,0x3000 / *(int *)(iVar8 + 0x44));
      }
      puVar10 = (undefined *)0xc8017fd;
SUB_0c595e50:
      (*(code *)0x2c6c0d)(iVar8,puVar10,7,0);
      return;
    }
  }
  return;
}



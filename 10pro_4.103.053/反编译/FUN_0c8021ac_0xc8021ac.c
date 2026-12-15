// FUN_0c8021ac @ 0xc8021ac  (thumb)

/* WARNING: Possible PIC construction at 0x0c801ea6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c801ebe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c802228: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c801ec2) */
/* WARNING: Removing unreachable block (ram,0x0c802094) */
/* WARNING: Removing unreachable block (ram,0x0c8020a8) */
/* WARNING: Removing unreachable block (ram,0x0c801fa8) */
/* WARNING: Removing unreachable block (ram,0x0c801fae) */
/* WARNING: Removing unreachable block (ram,0x0c801fb0) */
/* WARNING: Removing unreachable block (ram,0x0c801fde) */
/* WARNING: Removing unreachable block (ram,0x0c801fe8) */
/* WARNING: Removing unreachable block (ram,0x0c5974f0) */
/* WARNING: Removing unreachable block (ram,0x0c801eaa) */
/* WARNING: Removing unreachable block (ram,0x0c80222c) */
/* WARNING: Removing unreachable block (ram,0x0c802374) */
/* WARNING: Removing unreachable block (ram,0x0c802234) */
/* WARNING: Removing unreachable block (ram,0x0c80234e) */
/* WARNING: Removing unreachable block (ram,0x0c8022a8) */
/* WARNING: Removing unreachable block (ram,0x0c8022b6) */
/* WARNING: Removing unreachable block (ram,0x0c8022ba) */
/* WARNING: Removing unreachable block (ram,0x0c8022d8) */

void FUN_0c8021ac(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
  uint uStack_28;
  
  if (piRam2011411c != (int *)0x0) {
    if (param_1 == 0) {
      iVar7 = (**(code **)(piRam2011411c[0x2e] + 0x50))();
      if (iVar7 < 1) {
        return;
      }
      if (piRam2011411c == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
        return;
      }
      if (piRam2011411c[0xd] != 0) {
        func_0x0c597748();
      }
      piVar8 = piRam2011411c;
      iVar7 = *piRam2011411c;
      piRam2011411c[0xd] = 0;
      iVar7 = FUN_0c89e6c8(iVar7);
      piVar1 = piRam2011411c;
      piVar8[0xd] = iVar7;
      FUN_0c8ab450(*piVar1,1);
      func_0x0c5964b8(piRam2011411c[0xd],0x10);
      func_0x0c5964b8(piRam2011411c[0xd],0x20);
      func_0x0c5964b8(piRam2011411c[0xd],0x40);
      FUN_0c800c9c(piRam2011411c[0xd]);
      uVar2 = func_0x0c595bb0(piRam2011411c[0xd]);
      func_0x0c597388();
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5964b8(uVar2,0x20);
      func_0x0c5964b8(uVar2,0x40);
      func_0x0c596248(uVar2,0x150,0x1e0);
      uVar3 = func_0x0c5965a8(uVar2);
      uStack_28 = uStack_28 & 0xff000000;
      func_0x0c597000(uVar3,uStack_28,0);
      func_0x0c596d80(uVar3,0xff,0);
      func_0x0c597290(uVar3,1,0,0);
      func_0x0c596248(uVar3,0x150,0x1e0);
      uVar3 = func_0x0c5965a8(uVar2);
      func_0x0c5963e8(uVar3,0x2cc4cdd0);
      func_0x0c597290(uVar3,2,0,0x6d);
      func_0x0c596248(uVar3,0x80);
      uVar4 = func_0x0c597170(uVar2);
      FUN_0c909364(uVar4,0x20119f8c,0xff,0);
      func_0x0c595b38(uVar4,2,0);
      func_0x0c596248(uVar4,0x172,0x200007d1);
      uVar5 = FUN_0ca41974(uRam2cdc3d74);
      func_0x0c595c20(uVar4,uVar5);
      func_0x0c596ac8(uVar4,uVar3,0xe,0);
      iVar7 = func_0x0c597170(uVar2);
      piRam2011411c[0xe] = iVar7;
      FUN_0c909364(iVar7,0x20119f5c,0xff,0);
      func_0x0c5966a0(iVar7,0xaaaaaa,0);
      func_0x0c596248(iVar7,0x17c,0x25);
      FUN_0c8007e8();
      func_0x0c595b38(iVar7,2,0);
      func_0x0c596ca0(iVar7,0);
      func_0x0c596ac8(iVar7,uVar4,0xe,0);
      uVar3 = func_0x0c595bb0(uVar2);
      func_0x0c596248(uVar3,200,0x3c);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c596f60(uVar3,0,0);
      func_0x0c597290(uVar3,5,0,0xfffffff6);
      iVar7 = func_0x0c5965a8(uVar2);
      func_0x0c597290(iVar7,5,0,0xfffffffc);
      func_0x0c5963e8(iVar7,0x2cc85f70);
      func_0x0c596cf0(iVar7,2);
      if (*(int *)(iVar7 + 0x44) != 0) {
        func_0x0c597708(iVar7,0x3000 / *(int *)(iVar7 + 0x44));
      }
      uVar2 = 7;
      puVar9 = (undefined *)0xc8017fd;
    }
    else {
      iVar7 = *piRam2011411c;
      if (piRam2011411c == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
        return;
      }
      if (piRam2011411c[1] != 0) {
        func_0x0c597748();
      }
      piVar8 = piRam2011411c;
      piRam2011411c[1] = 0;
      iVar6 = FUN_0c89e6c8(iVar7);
      piVar8[1] = iVar6;
      FUN_0c8ab450(iVar7,1);
      piVar8 = piRam2011411c;
      if (piRam2011411c == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
      }
      else {
        *(undefined1 *)(piRam2011411c + 0x2f) = 0;
        *(undefined1 *)((int)piVar8 + 0xe2) = 0;
      }
      func_0x0c5966b0(0,&UNK_0c802fb1);
      FUN_0c800c9c(piRam2011411c[1]);
      iVar7 = FUN_0c8753e0(piRam2011411c[1]);
      piRam2011411c[2] = iVar7;
      func_0x0c597388();
      func_0x0c596248(iVar7,0x40);
      if (cRam2011403d == '\0') {
        cRam2011403d = '\x01';
        func_0x0c5960a0(0x2011404c);
        func_0x0c597358(0x2011404c,0x20);
        func_0x0c597088(0x2011404c,0);
        func_0x0c596de0(0x2011404c,0);
        func_0x0c5960a0(0x20114040);
        func_0x0c597358(0x20114040,0x20);
        func_0x0c597088(0x20114040,0x4c);
        func_0x0c596de0(0x20114040,0xffffff);
      }
      func_0x0c596930(iVar7,0x2011404c,0);
      func_0x0c596930(iVar7,0x20114040,0x20);
      func_0x0c596ac8(iVar7,piRam2011411c[1],1,0xf6);
      FUN_0c875458(iVar7,0x2cc88710);
      uVar2 = 7;
      puVar9 = &UNK_0c802d45;
      iRam201140fc = iVar7;
    }
SUB_0c595e50:
    (*(code *)0x2c6c0d)(iVar7,puVar9,uVar2,0);
    return;
  }
  iVar7 = FUN_0c8aba0c();
  if (iVar7 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440);
  }
  else {
    piVar8 = (int *)func_0x0c596910(0x100);
    piRam2011411c = piVar8;
    if (piVar8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440);
    }
    else {
      iVar6 = FUN_0c7f6684(0xc80212d);
      piVar1 = piRam2011411c;
      piVar8[0x2e] = iVar6;
      if (piVar1[0x2e] != 0) {
        iVar7 = FUN_0c8ab0dc(iVar7);
        uVar2 = 0x27;
        puVar9 = (undefined *)0xc800681;
        *piRam2011411c = iVar7;
        goto SUB_0c595e50;
      }
      FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440);
      if (piRam2011411c != (int *)0x0) {
        func_0x0c596b38();
      }
      piRam2011411c = (int *)0x0;
    }
  }
  return;
}



// FUN_0c802918 @ 0xc802918  (thumb)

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
/* WARNING: Removing unreachable block (ram,0x0c801dec) */
/* WARNING: Removing unreachable block (ram,0x0c8020ae) */
/* WARNING: Removing unreachable block (ram,0x0c801dfe) */
/* WARNING: Removing unreachable block (ram,0x0c801e04) */
/* WARNING: Removing unreachable block (ram,0x0c801e0a) */
/* WARNING: Removing unreachable block (ram,0x0c8020c6) */
/* WARNING: Removing unreachable block (ram,0x0c801e2c) */
/* WARNING: Removing unreachable block (ram,0x0c801e34) */
/* WARNING: Removing unreachable block (ram,0x0c802046) */
/* WARNING: Removing unreachable block (ram,0x0c801e6a) */

void FUN_0c802918(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uStack_28;
  
  FUN_0ca4ef40(6,0,0x2cc49338,0x2cc85440);
  if (piRam2011411c == (int *)0x0) {
    iVar6 = FUN_0c8aba0c();
    if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc53cb0,0x2cc85440);
    }
    else {
      piVar7 = (int *)func_0x0c596910(0x100);
      piRam2011411c = piVar7;
      if (piVar7 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc85440);
      }
      else {
        iVar8 = FUN_0c7f6684(0xc80212d);
        piVar1 = piRam2011411c;
        piVar7[0x2e] = iVar8;
        if (piVar1[0x2e] != 0) {
          iVar6 = FUN_0c8ab0dc(iVar6);
          uVar3 = 0x27;
          uVar2 = 0xc800681;
          *piRam2011411c = iVar6;
          goto SUB_0c595e50;
        }
        FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc85440);
        if (piRam2011411c != (int *)0x0) {
          func_0x0c596b38();
        }
        piRam2011411c = (int *)0x0;
      }
    }
  }
  else {
    iVar6 = (**(code **)(piRam2011411c[0x2e] + 0x50))();
    if (0 < iVar6) {
      if (piRam2011411c == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440);
        return;
      }
      if (piRam2011411c[0xd] != 0) {
        func_0x0c597748();
      }
      piVar7 = piRam2011411c;
      iVar6 = *piRam2011411c;
      piRam2011411c[0xd] = 0;
      iVar6 = FUN_0c89e6c8(iVar6);
      piVar1 = piRam2011411c;
      piVar7[0xd] = iVar6;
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
      iVar6 = func_0x0c597170(uVar2);
      piRam2011411c[0xe] = iVar6;
      FUN_0c909364(iVar6,0x20119f5c,0xff,0);
      func_0x0c5966a0(iVar6,0xaaaaaa,0);
      func_0x0c596248(iVar6,0x17c,0x25);
      FUN_0c8007e8();
      func_0x0c595b38(iVar6,2,0);
      func_0x0c596ca0(iVar6,0);
      func_0x0c596ac8(iVar6,uVar4,0xe,0);
      uVar3 = func_0x0c595bb0(uVar2);
      func_0x0c596248(uVar3,200,0x3c);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c596f60(uVar3,0,0);
      func_0x0c597290(uVar3,5,0,0xfffffff6);
      iVar6 = func_0x0c5965a8(uVar2);
      func_0x0c597290(iVar6,5,0,0xfffffffc);
      func_0x0c5963e8(iVar6,0x2cc85f70);
      func_0x0c596cf0(iVar6,2);
      if (*(int *)(iVar6 + 0x44) != 0) {
        func_0x0c597708(iVar6,0x3000 / *(int *)(iVar6 + 0x44));
      }
      uVar3 = 7;
      uVar2 = 0xc8017fd;
SUB_0c595e50:
      (*(code *)0x2c6c0d)(iVar6,uVar2,uVar3,0);
      return;
    }
  }
  return;
}



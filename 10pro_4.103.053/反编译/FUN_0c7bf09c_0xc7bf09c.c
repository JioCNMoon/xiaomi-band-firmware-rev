// FUN_0c7bf09c @ 0xc7bf09c  (thumb)

void FUN_0c7bf09c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined1 auStack_68 [32];
  int aiStack_48 [9];
  
  iVar11 = *(int *)(param_1 + 0xc);
  if ((((iVar11 != 0) && (*(int *)(iVar11 + 4) != 0)) &&
      (piVar2 = (int *)func_0x0c595db0(param_2), piVar2 != (int *)0x0)) && (*piVar2 != 0)) {
    *(int **)(iVar11 + 0xc) = piVar2;
    func_0x0c5972e8(*(undefined4 *)(iVar11 + 4));
    if (((iRam201120b8 != 0) && (*(int **)(iRam201120b8 + 0xc) != (int *)0x0)) &&
       (iVar10 = **(int **)(iRam201120b8 + 0xc), iVar10 != 0)) {
      uVar3 = FUN_0c89e6c8(*(undefined4 *)(iVar11 + 4));
      iVar11 = FUN_0c89e6e4(uVar3,0x2cc760fc,0,0,0);
      if (iVar11 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ce2c,0x2cc91070,0x2cde5b04);
      }
      else {
        iVar4 = FUN_0c7bc43c();
        if (iVar4 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9ce50,0x2cc91070,0x2cde5b04);
        }
        else {
          func_0x0c596248(iVar4,0x84,0x1e);
          func_0x0c596cf0(iVar4,0x100000);
          iVar5 = func_0x0c597210(iVar4,0);
          iVar6 = func_0x0c597210(iVar4,1);
          if (iVar6 != 0) {
            func_0x0c597290(iVar6,4,0,6);
          }
          if (iVar5 != 0) {
            func_0x0c597290(iVar5,6,0);
          }
          func_0x0c597290(iVar4,1,0x10,10);
        }
        if (*(int *)(iVar11 + 0x40) != 0) {
          func_0x0c597290(*(int *)(iVar11 + 0x40),3,0xffffffec,10);
        }
      }
      func_0x0c595d88(uVar3,0x20,0);
      uVar7 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar7,0x20119f8c,0xff,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(iRam201120b8 + 0xc) + 4));
      func_0x0c5964c0(uVar7,0x130);
      func_0x0c597290(uVar7,2,0,0x38);
      FUN_0c874a64(uVar7,auStack_70);
      iVar11 = iStack_6c;
      func_0x0c596e18(auStack_68,0,0x20);
      uVar1 = uRam2cddd328;
      uVar7 = uRam2cddd324;
      uVar12 = *(ushort *)(iVar10 + 2) / 0x3c;
      uVar8 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,uVar12,
                           (uint)*(ushort *)(iVar10 + 2) * -0x77777777);
      FUN_0ca46938(auStack_68,0x20,uVar8,uVar12);
      uVar8 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar8,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar8,0xffffff,0);
      func_0x0c595c20(uVar8,auStack_68);
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c597290(uVar8,2,0,iVar11 + 0x38);
      FUN_0c874a64(uVar8,auStack_70);
      iVar4 = iStack_6c + 0x14 + iVar11 + 0x38;
      uVar8 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar8,0x20119f8c,0xff,0);
      func_0x0c5966a0(uVar8,0x999999,0);
      uVar9 = FUN_0ca41974(0x2cc9ce74);
      func_0x0c595c20(uVar8,uVar9);
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c597290(uVar8,2,0,iVar4);
      FUN_0c874a64(uVar8,auStack_70);
      iVar4 = iVar4 + iStack_6c + 8;
      uVar8 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar8,0x20119f74,0xff,0);
      func_0x0c5966a0(uVar8,0xffffff,0);
      func_0x0c595c20(uVar8,*(undefined4 *)(*(int *)(iRam201120b8 + 0xc) + 8));
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c597290(uVar8,2,0,iVar4);
      FUN_0c874a64(uVar8,auStack_70);
      iVar11 = iStack_6c;
      uVar8 = func_0x0c597170(uVar3);
      FUN_0c909364(uVar8,0x2011a0e8,0xff,0);
      func_0x0c5966a0(uVar8,0x999999,0);
      uVar9 = FUN_0ca41974(0x2cc9ce90);
      func_0x0c595c20(uVar8,uVar9);
      iVar4 = iVar11 + 0x14 + iVar4;
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c597290(uVar8,2,0,iVar4);
      FUN_0c874a64(uVar8,auStack_70);
      iVar4 = iStack_6c + 8 + iVar4;
      if (*(char *)(iVar10 + 8) == '\0') {
        return;
      }
      uVar12 = 0;
      iVar11 = iVar10;
      do {
        if ((iRam201120b8 == 0) || (iVar5 = *(int *)(iRam201120b8 + 0xc), iVar5 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc9ce10,0x2cc91070,0x2cde5af4);
LAB_0c7bf51a:
          FUN_0ca4ef40(3,0,0x2cc9cea0,0x2cc91070,0x2cde5b04);
        }
        else {
          if ((uint)*(byte *)(iVar5 + 0x10) <= (uVar12 & 0xff)) goto LAB_0c7bf51a;
          iVar5 = *(int *)(*(int *)(iVar5 + 0xc) + uVar12 * 4);
          if (iVar5 == 0) {
            FUN_0ca4ef40(3,0,0x2cc90b38,0x2cc91070,0x2cde5af4,*(undefined1 *)(iVar11 + 0xc));
            goto LAB_0c7bf51a;
          }
          iVar6 = FUN_0c909348(0x20119f74);
          uVar8 = *(undefined4 *)(iVar6 + 0xc);
          iVar6 = func_0x0c595bb0(uVar3);
          func_0x0c596248(iVar6,0x130,uVar8);
          func_0x0c596f60(iVar6,0);
          func_0x0c597288(iVar6,0);
          func_0x0c5975c0(iVar6,0);
          func_0x0c595bc8(iVar6,0);
          func_0x0c596568(iVar6,0);
          func_0x0c595d88(iVar6,0);
          func_0x0c5964b8(iVar6,0x10);
          func_0x0c596e18(aiStack_48,0,0x20);
          uVar13 = *(ushort *)(iVar11 + 0xe) / 0x3c;
          uVar8 = FUN_0ca41990(uVar7,uVar1,uVar13,(uint)*(ushort *)(iVar11 + 0xe) * -0x77777777);
          FUN_0ca46938(aiStack_48,0x20,uVar8,uVar13);
          uVar8 = func_0x0c597170(iVar6);
          FUN_0c909364(uVar8,0x20119f74,0xff,0);
          func_0x0c595c20(uVar8,aiStack_48);
          func_0x0c597290(uVar8,8,0);
          func_0x0c5966a0(uVar8,0x999999,0);
          uVar8 = func_0x0c597170(iVar6);
          FUN_0c909364(uVar8,0x20119f74,0xff,0);
          if (*(int *)(iVar5 + 8) != 0) {
            uVar9 = FUN_0ca41974();
            func_0x0c595c20(uVar8,uVar9);
          }
          func_0x0c5964c0(uVar8,0x98);
          func_0x0c596ca0(uVar8,3);
          func_0x0c597290(uVar8,7,0);
          func_0x0c5966a0(uVar8,0xf2f2f2,0);
          if (iVar6 == 0) goto LAB_0c7bf51a;
          func_0x0c597290(iVar6,2,0,iVar4);
          aiStack_48[0] = func_0x0c596100(iVar6,0,2);
          iVar4 = iVar4 + aiStack_48[0] + 8;
        }
        uVar12 = uVar12 + 1;
        iVar11 = iVar11 + 0xc;
        if ((uint)*(byte *)(iVar10 + 8) <= (uVar12 & 0xff)) {
          return;
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc9ce10,0x2cc91070,0x2cde5b04);
  }
  return;
}



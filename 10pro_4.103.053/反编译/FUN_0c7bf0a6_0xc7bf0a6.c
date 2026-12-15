// FUN_0c7bf0a6 @ 0xc7bf0a6  (thumb)

void FUN_0c7bf0a6(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r4;
  uint uVar8;
  uint uVar9;
  undefined4 *unaff_r7;
  undefined4 uVar10;
  
  if ((((unaff_r4 != 0) && (*(int *)(unaff_r4 + 4) != 0)) &&
      (piVar1 = (int *)func_0x0c595db0(param_2), piVar1 != (int *)0x0)) && (*piVar1 != 0)) {
    *(int **)(unaff_r4 + 0xc) = piVar1;
    func_0x0c5972e8(*(undefined4 *)(unaff_r4 + 4));
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    if (((iRam201120b8 != 0) && (*(int **)(iRam201120b8 + 0xc) != (int *)0x0)) &&
       (iVar7 = **(int **)(iRam201120b8 + 0xc), unaff_r7[3] = iVar7, iVar7 != 0)) {
      uVar2 = FUN_0c89e6c8(uVar2);
      unaff_r7[2] = uVar2;
      iVar7 = FUN_0c89e6e4(uVar2,0x2cc760fc,0,0);
      if (iVar7 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9ce2c,0x2cc91070);
      }
      else {
        iVar3 = FUN_0c7bc43c();
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc9ce50,0x2cc91070);
        }
        else {
          func_0x0c596248(iVar3,0x84,0x1e);
          func_0x0c596cf0(iVar3,0x100000);
          iVar4 = func_0x0c597210(iVar3,0);
          iVar5 = func_0x0c597210(iVar3,1);
          if (iVar5 != 0) {
            func_0x0c597290(iVar5,4,0,6);
          }
          if (iVar4 != 0) {
            func_0x0c597290(iVar4,6,0);
          }
          func_0x0c597290(iVar3,1,0x10,10);
        }
        if (*(int *)(iVar7 + 0x40) != 0) {
          func_0x0c597290(*(int *)(iVar7 + 0x40),3,0xffffffec,10);
        }
      }
      uVar10 = unaff_r7[2];
      func_0x0c595d88(uVar10,0x20,0);
      uVar2 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar2,0x20119f8c,0xff,0);
      *(undefined2 *)(unaff_r7 + 9) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x26) = 0xff;
      func_0x0c5966a0(uVar2,unaff_r7[9],0);
      func_0x0c595c20(uVar2,*(undefined4 *)(*(int *)(iRam201120b8 + 0xc) + 4));
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c597290(uVar2,2,0,0x38);
      FUN_0c874a64(uVar2,unaff_r7 + 0xc);
      iVar7 = unaff_r7[0xd];
      func_0x0c596e18(unaff_r7 + 0xe,0,0x20);
      uVar6 = uRam2cddd328;
      uVar2 = uRam2cddd324;
      unaff_r7[1] = uRam2cddd324;
      *unaff_r7 = uVar6;
      uVar8 = *(ushort *)(unaff_r7[3] + 2) / 0x3c;
      uVar2 = FUN_0ca41990(uVar2,uVar6,uVar8,(uint)*(ushort *)(unaff_r7[3] + 2) * -0x77777777);
      FUN_0ca46938(unaff_r7 + 0xe,0x20,uVar2,uVar8);
      uVar2 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar2,0x20119f74,0xff,0);
      *(undefined2 *)(unaff_r7 + 8) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x22) = 0xff;
      func_0x0c5966a0(uVar2,unaff_r7[8],0);
      func_0x0c595c20(uVar2,unaff_r7 + 0xe);
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c597290(uVar2,2,0,iVar7 + 0x38);
      FUN_0c874a64(uVar2,unaff_r7 + 0xc);
      iVar3 = unaff_r7[0xd] + 0x14 + iVar7 + 0x38;
      uVar2 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar2,0x20119f8c,0xff,0);
      *(undefined2 *)(unaff_r7 + 7) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x99;
      func_0x0c5966a0(uVar2,unaff_r7[7],0);
      uVar6 = FUN_0ca41974(0x2cc9ce74);
      func_0x0c595c20(uVar2,uVar6);
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c597290(uVar2,2,0,iVar3);
      FUN_0c874a64(uVar2,unaff_r7 + 0xc);
      iVar3 = iVar3 + unaff_r7[0xd] + 8;
      uVar2 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar2,0x20119f74,0xff,0);
      *(undefined2 *)(unaff_r7 + 6) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
      func_0x0c5966a0(uVar2,unaff_r7[6],0);
      func_0x0c595c20(uVar2,*(undefined4 *)(*(int *)(iRam201120b8 + 0xc) + 8));
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c597290(uVar2,2,0,iVar3);
      FUN_0c874a64(uVar2,unaff_r7 + 0xc);
      iVar7 = unaff_r7[0xd];
      uVar2 = func_0x0c597170(uVar10);
      FUN_0c909364(uVar2,0x2011a0e8,0xff,0);
      *(undefined2 *)(unaff_r7 + 5) = 0x9999;
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x99;
      func_0x0c5966a0(uVar2,unaff_r7[5],0);
      uVar6 = FUN_0ca41974(0x2cc9ce90);
      func_0x0c595c20(uVar2,uVar6);
      iVar3 = iVar7 + 0x14 + iVar3;
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c597290(uVar2,2,0,iVar3);
      FUN_0c874a64(uVar2,unaff_r7 + 0xc);
      iVar3 = unaff_r7[0xd] + 8 + iVar3;
      iVar7 = unaff_r7[3];
      if (*(char *)(iVar7 + 8) == '\0') {
        return;
      }
      uVar8 = 0;
      do {
        if ((iRam201120b8 == 0) || (iVar4 = *(int *)(iRam201120b8 + 0xc), iVar4 == 0)) {
          FUN_0ca4ef40(3,0,0x2cc9ce10,0x2cc91070);
LAB_0c7bf51a:
          FUN_0ca4ef40(3,0,0x2cc9cea0,0x2cc91070);
        }
        else {
          if ((uint)*(byte *)(iVar4 + 0x10) <= (uVar8 & 0xff)) goto LAB_0c7bf51a;
          iVar4 = *(int *)(*(int *)(iVar4 + 0xc) + uVar8 * 4);
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc90b38,0x2cc91070);
            goto LAB_0c7bf51a;
          }
          iVar5 = FUN_0c909348(0x20119f74);
          uVar2 = *(undefined4 *)(iVar5 + 0xc);
          iVar5 = func_0x0c595bb0(unaff_r7[2]);
          func_0x0c596248(iVar5,0x130,uVar2);
          func_0x0c596f60(iVar5,0);
          func_0x0c597288(iVar5,0);
          func_0x0c5975c0(iVar5,0);
          func_0x0c595bc8(iVar5,0);
          func_0x0c596568(iVar5,0);
          func_0x0c595d88(iVar5,0);
          func_0x0c5964b8(iVar5,0x10);
          func_0x0c596e18(unaff_r7 + 0x16,0,0x20);
          uVar9 = *(ushort *)(iVar7 + 0xe) / 0x3c;
          uVar2 = FUN_0ca41990(unaff_r7[1],*unaff_r7,uVar9,
                               (uint)*(ushort *)(iVar7 + 0xe) * -0x77777777);
          FUN_0ca46938(unaff_r7 + 0x16,0x20,uVar2,uVar9);
          uVar2 = func_0x0c597170(iVar5);
          FUN_0c909364(uVar2,0x20119f74,0xff,0);
          func_0x0c595c20(uVar2,unaff_r7 + 0x16);
          func_0x0c597290(uVar2,8,0);
          *(undefined2 *)(unaff_r7 + 0xb) = 0x9999;
          *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x99;
          func_0x0c5966a0(uVar2,unaff_r7[0xb],0);
          uVar2 = func_0x0c597170(iVar5);
          FUN_0c909364(uVar2,0x20119f74,0xff,0);
          if (*(int *)(iVar4 + 8) != 0) {
            uVar6 = FUN_0ca41974();
            func_0x0c595c20(uVar2,uVar6);
          }
          func_0x0c5964c0(uVar2,0x98);
          func_0x0c596ca0(uVar2,3);
          func_0x0c597290(uVar2,7,0);
          *(undefined2 *)(unaff_r7 + 10) = 0xf2f2;
          *(undefined1 *)((int)unaff_r7 + 0x2a) = 0xf2;
          func_0x0c5966a0(uVar2,unaff_r7[10],0);
          if (iVar5 == 0) goto LAB_0c7bf51a;
          func_0x0c597290(iVar5,2,0,iVar3);
          iVar4 = func_0x0c596100(iVar5,0,2);
          unaff_r7[0x16] = iVar4;
          iVar3 = iVar3 + iVar4 + 8;
        }
        uVar8 = uVar8 + 1;
        iVar7 = iVar7 + 0xc;
        if ((uint)*(byte *)(unaff_r7[3] + 8) <= (uVar8 & 0xff)) {
          return;
        }
      } while( true );
    }
    FUN_0ca4ef40(3,0,0x2cc9ce10,0x2cc91070);
  }
  return;
}



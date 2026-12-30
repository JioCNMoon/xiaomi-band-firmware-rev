// FUN_0c4fa650 @ 0xc4fa650  (thumb)

void FUN_0c4fa650(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r6;
  int unaff_r7;
  int iVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_01;
  undefined8 uVar11;
  undefined1 auStack_110 [248];
  int *piStack_18;
  undefined4 uStack_14;
  
  uVar9 = 0x200efb6c;
  if ((iRam200efd80 != 0) && (param_1 != (int *)0x0)) {
    piStack_18 = param_1;
    uStack_14 = param_2;
    FUN_0c201738(0x2c7c2769,*param_1,param_1[1]);
    uVar11 = FUN_0c4fad5c(param_1);
    iVar3 = iRam200efd7c;
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar4 = (uint)uVar11;
    if ((*(int *)(iRam200efd7c + 4) == 1) && ((uVar4 & 0xfd) == 1)) {
      uVar6 = 2;
      *(undefined1 *)(iRam200efd7c + 5) = 0;
      *(undefined1 *)(iVar3 + 4) = 2;
      *(undefined1 *)(iVar3 + 6) = 0;
      *(undefined1 *)(iVar3 + 7) = 0;
    }
    if (uVar4 == 1) {
      func_0x0c4349c0(auStack_110,0,0x108);
      FUN_0c4fa61c(param_1,auStack_110);
      iVar3 = FUN_0c4fac58(auStack_110);
      if (iVar3 == 0) {
        FUN_0c4fa5dc();
      }
      return;
    }
    if (uVar4 == 3) {
      iVar8 = *param_1 + -0xe;
      puVar7 = &UNK_0c4fa6b4;
      uVar5 = 3;
      iVar3 = 3;
      switch(iVar8) {
      case 3:
                    /* WARNING: Could not recover jumptable at 0x0c57a7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)();
        return;
      case 4:
        *(short *)(uVar6 * 2) = (short)param_1;
        *(undefined4 *)(*(char *)((int)param_1 * 2) + 0x24) = 3;
        iVar8 = (int)*(char *)((int)unaff_r6 + 3);
        uRam5da0fcf8 = 0xb4;
        iVar3 = unaff_r9 * unaff_r9;
        *(char *)(iVar3 + 0x44) = (char)iVar3;
        *(int *)(iVar3 + 0x51564459) = iVar8;
        uRam5156449d = 0x44;
        uRam000000c8 = 0x6e636c4e;
        uRam304a586b = (undefined1)((uint)iVar3 >> 8);
        *(undefined4 *)(iVar8 + 100) = 0x61646a4d;
        *(undefined4 *)(iVar8 + 0x34) = 0x61646a4d;
        uRam5156446a = 0x4d;
        uVar2 = (undefined1)*(undefined4 *)(iVar8 + 0x74);
        uRam00000083 = uVar2;
        *(char *)(iVar8 + 9) = (char)*(uint *)(iVar8 + 0x74);
        *(undefined1 *)(iVar8 + 0x11) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c57a864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0x6e,*(uint *)(iVar8 + 0x74) >> 9);
        return;
      case 5:
        *(char *)((int)param_1 + -3) = (char)uVar6;
        uVar4 = -(uint)(0xfffffffc < uVar6);
        *(short *)(uVar4 + 3) = (short)unaff_r6;
        uVar9 = (uint)*(ushort *)((int)param_1 + uVar4);
        param_1[5] = (int)unaff_r6;
        uRam3d3d3d71 = 0x3d3d3d3d;
        *(undefined1 *)((int)param_1 + 0x72636d6f) = 3;
        *(char *)((int)param_1 + 0x1d) = (char)(uVar4 >> 9);
        iVar10 = iRam00000047;
        *(undefined1 *)((uVar4 >> 9) + 3) = 3;
        param_1 = *(int **)(uVar9 + 0x24);
        cVar1 = *(char *)((int)param_1 + iVar10);
        iVar3 = (int)cVar1;
        *(char *)((int)param_1 + 1) = cVar1;
        unaff_r7 = unaff_r6[9];
        *(char *)(iVar3 + 0x11) = (char)iVar8 + (char)SUB41(unaff_r6,0);
        iVar8 = 0x7541206e;
        *(uint *)(iVar10 + 0x54) = uVar9;
      case 0:
        iRam38784f4d = *(int *)(unaff_r7 + (int)param_1);
        *(int **)(iVar3 + 0x14) = unaff_r6;
        *(char *)(iRam38784f4d + 5) = (char)unaff_r7;
        *(undefined4 *)((int)unaff_r6 + uVar9) = 0x38784ee9;
        *(char *)(uVar9 + 0x1d) = (char)iVar8;
        unaff_r6[8] = 0x2d2d0a3d;
        param_1 = *(int **)(iRam38784efd * 2);
        *(undefined1 *)((int)unaff_r6 + 0x38784ee9) = 0x47;
        iVar8 = param_1[0x1d];
        uRam5a735648 = 0x72;
        uVar9 = 0x5a735679;
        puVar7 = (undefined *)0x5220494b;
        uRam38784ee3 = 0x632b3172;
        unaff_r7 = unaff_r6[4];
        uVar6 = unaff_r7 * (*(int *)((int)param_1 * 2) + 0x78);
      case 1:
        *(char *)(uVar9 + (int)param_1) = (char)iVar8;
        iVar3 = *(int *)(unaff_r7 + uVar6);
        iVar10 = *(int *)(uVar6 + 0x44);
        iVar8 = unaff_r6[0x18];
        *(int *)(uVar6 * 2) = iVar3;
        unaff_r6[0xd] = iVar10;
        *(int *)(puVar7 + uVar6 + 0x61) = iVar8;
        *(int *)(puVar7 + 0xc5) = iVar8;
        *(char *)(iVar8 * iVar3 + 0x11) = (char)uVar6 + (char)UNRECOVERED_JUMPTABLE_01;
        param_1 = (int *)0x54524543;
        uRam54524544 = (undefined1)uVar9;
        uVar5 = 0x2d4554b2;
        uVar6 = iRam62764eb7 - 0x30;
        iVar8 = 0xa676b30;
      case 2:
        *(char *)((int)unaff_r6 + 0xd) = (char)uVar9;
        iVar3 = unaff_r6[0x1c];
        *(char *)(uVar9 + 9) = (char)iVar8;
        *(char *)(iVar3 + 0x11) = (char)param_1;
        *(int *)(iVar8 + 0xbb) = iVar3;
                    /* WARNING: Could not recover jumptable at 0x0c57a76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(uVar5,uVar6);
        return;
      case 6:
        iVar8 = (int)param_1 * 3;
        uRam200efb89 = (undefined1)unaff_r7;
        *(uint *)(iVar8 + 0x200efb6c) = uVar6;
        iVar3 = *unaff_r6;
        unaff_r6[8] = uVar6;
        *(int *)(iVar8 + 0x44) = iVar8;
        *(int *)(iVar8 + 0x44) = unaff_r7;
        uRam44554e9d = 0x44554e79;
        uRam00000027 = 0x200efb6c;
        uVar9 = (uint)bRam00000004;
        iVar3 = iVar3 + uVar9;
        *(undefined1 *)(uRam44554e7c + 0xd) = 0x54;
        *(undefined2 *)(iVar3 + uVar9) = 0x5a79;
        uRam00100796 = 0x79;
        uRam4f710a77 = (undefined1)iRam92d364ef;
        cRam00100792 = *(char *)(*(int *)(iVar3 + 0x54) + -0x734139c0);
                    /* WARNING: Could not recover jumptable at 0x0c57a930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)
                  (*(int *)(0x30 - iVar3) + 0x90,cRam00100792 + 0x46,iRam92d364ef + 0x59);
        return;
      case 7:
        piRam00000037 = unaff_r6;
        *(undefined1 *)(iVar8 + (int)param_1) = 0xb4;
        uRam200efba0 = 0x200efb6c;
        uRam00000014 = 0xb4;
        *(code *)((int)param_1 + (int)UNRECOVERED_JUMPTABLE_00) = SUB41(unaff_r6,0);
        puRam0000002c = &UNK_0c4fa6b4;
        *(char *)((int)param_1 + 5) = (char)iVar8;
                    /* WARNING: Could not recover jumptable at 0x0c57a8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)&piStack_18)(param_1[0xd]);
        return;
      }
    }
  }
  return;
}



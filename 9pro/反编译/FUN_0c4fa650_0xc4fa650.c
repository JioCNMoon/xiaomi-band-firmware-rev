//  @ 0xc4fa650  (thumb)

void FUN_0c4fa650(int *param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *unaff_r6;
  int unaff_r7;
  code *UNRECOVERED_JUMPTABLE_00;
  int unaff_r9;
  code *UNRECOVERED_JUMPTABLE;
  code *UNRECOVERED_JUMPTABLE_01;
  undefined8 uVar14;
  undefined1 auStack_110 [248];
  int *piStack_18;
  undefined4 uStack_14;
  
  uVar11 = 0x200efb6c;
  if ((iRam200efd80 != 0) && (param_1 != (int *)0x0)) {
    piStack_18 = param_1;
    uStack_14 = param_2;
    func_0x0c201738(0x2c7c2769,*param_1,param_1[1]);
    uVar14 = func_0x0c4fad5c(param_1);
    iVar5 = iRam200efd7c;
    uVar8 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar6 = (uint)uVar14;
    if ((*(int *)(iRam200efd7c + 4) == 1) && ((uVar6 & 0xfd) == 1)) {
      uVar8 = 2;
      *(undefined1 *)(iRam200efd7c + 5) = 0;
      *(undefined1 *)(iVar5 + 4) = 2;
      *(undefined1 *)(iVar5 + 6) = 0;
      *(undefined1 *)(iVar5 + 7) = 0;
    }
    iVar5 = iRam0c57a8c0;
    if (uVar6 == 1) {
      func_0x0c4349c0(auStack_110,0,0x108);
      FUN_0c4fa61c(param_1,auStack_110);
      iVar5 = func_0x0c4fac58(auStack_110);
      if (iVar5 == 0) {
        func_0x0c4fa5dc();
      }
      return;
    }
    if (uVar6 == 3) {
      iVar10 = *param_1 + -0xe;
      puVar9 = &UNK_0c4fa6b4;
      iVar12 = 3;
      iVar7 = 3;
      switch(iVar10) {
      case 3:
                    /* WARNING: Could not recover jumptable at 0x0c57a7a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)();
        return;
      case 4:
        *(short *)(uVar8 * 2) = (short)param_1;
        *(undefined4 *)(*(char *)((int)param_1 * 2) + 0x24) = 3;
        uRam000000c8 = uRam0c57a9c8;
        iVar12 = iRam0c57a91c;
        iVar10 = (int)*(char *)((int)unaff_r6 + 3);
        (&UNK_0c4fa6b4)[iRam0c57a980] = 0xb4;
        iVar7 = unaff_r9 * unaff_r9;
        *(char *)(iVar7 + 0x44) = (char)iVar7;
        *(int *)(iVar5 + iVar7) = iVar10;
        uVar4 = uRam0c57a94c;
        *(undefined2 *)(iVar5 + 0x44) = 0x44;
        uVar11 = *(uint *)(iVar10 + 0x74);
        *(char *)(iVar12 + 0x11) = (char)((uint)iVar7 >> 8);
        *(undefined4 *)(iVar10 + 100) = uVar4;
        *(undefined4 *)(iVar10 + 0x34) = uVar4;
        *(char *)(iVar5 + 0x11) = (char)uVar4;
        uVar2 = (undefined1)*(undefined4 *)(iVar10 + 0x74);
        uRam00000083 = uVar2;
        *(char *)(iVar10 + 9) = (char)uVar11;
        *(undefined1 *)(iVar10 + 0x11) = uVar2;
                    /* WARNING: Could not recover jumptable at 0x0c57a864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0x6e,uVar11 >> 9);
        return;
      case 5:
        *(char *)((int)param_1 + -3) = (char)uVar8;
        uVar6 = -(uint)(0xfffffffc < uVar8);
        *(short *)(uVar6 + 3) = (short)unaff_r6;
        iVar12 = iRam0c57a84c;
        iVar5 = iRam0c57a760;
        uVar11 = (uint)*(ushort *)((int)param_1 + uVar6);
        param_1[5] = (int)unaff_r6;
        *(int *)(iVar12 + 0x34) = iVar12;
        *(undefined1 *)(iVar5 + (int)param_1) = 3;
        *(char *)((int)param_1 + 0x1d) = (char)(uVar6 >> 9);
        iVar5 = iRam00000047;
        *(undefined1 *)((uVar6 >> 9) + 3) = 3;
        param_1 = *(int **)(uVar11 + 0x24);
        cVar1 = *(char *)((int)param_1 + iVar5);
        iVar7 = (int)cVar1;
        *(char *)((int)param_1 + 1) = cVar1;
        unaff_r7 = unaff_r6[9];
        *(char *)(iVar7 + 0x11) = (char)iVar10 + (char)SUB41(unaff_r6,0);
        iVar10 = iRam0c57a830;
        *(uint *)(iVar5 + 0x54) = uVar11;
      case 0:
        iVar5 = *(int *)(unaff_r7 + (int)param_1);
        *(int **)(iVar7 + 0x14) = unaff_r6;
        piVar3 = piRam0c57a788;
        *(char *)(iVar5 + 5) = (char)unaff_r7;
        *piVar3 = iVar5;
        *(int **)((int)unaff_r6 + uVar11) = piVar3 + -0x19;
        iVar5 = iRam0c57a85c;
        *(char *)(uVar11 + 0x1d) = (char)iVar10;
        unaff_r6[8] = iVar5;
        iVar5 = iRam0c57a8e8;
        uVar4 = uRam0c57a7b4;
        param_1 = *(int **)(piVar3[-0x14] * 2);
        *(char *)((int)unaff_r6 + (int)(piVar3 + -0x19)) = (char)iRam0c57a8e8;
        iVar10 = param_1[0x1d];
        *(char *)(iVar5 + 1) = (char)uVar4;
        puVar9 = puRam0c57a81c;
        uVar11 = iVar5 + 0x32;
        iVar5 = *(int *)((int)param_1 * 2);
        *(undefined4 *)((int)piVar3 + -0x6a) = uVar4;
        unaff_r7 = unaff_r6[4];
        uVar8 = unaff_r7 * (iVar5 + 0x78);
      case 1:
        *(char *)(uVar11 + (int)param_1) = (char)iVar10;
        iVar5 = *(int *)(unaff_r7 + uVar8);
        iVar7 = *(int *)(uVar8 + 0x44);
        iVar12 = unaff_r6[0x18];
        *(int *)(uVar8 * 2) = iVar5;
        unaff_r6[0xd] = iVar7;
        *(int *)(puVar9 + uVar8 + 0x61) = iVar12;
        *(int *)(puVar9 + 0xc5) = iVar12;
        *(char *)(iVar12 * iVar5 + 0x11) = (char)uVar8 + (char)UNRECOVERED_JUMPTABLE_01;
        param_1 = piRam0c57a808;
        *(char *)((int)piRam0c57a808 + 1) = (char)uVar11;
        iVar12 = iRam0c57a810 + 0x71;
        uVar8 = *(int *)(iRam0c57a8ec + 0x60) - 0x30;
        iVar10 = iRam0c57a910;
      case 2:
        *(char *)((int)unaff_r6 + 0xd) = (char)uVar11;
        iVar5 = unaff_r6[0x1c];
        *(char *)(uVar11 + 9) = (char)iVar10;
        *(char *)(iVar5 + 0x11) = (char)param_1;
        *(int *)(iVar10 + 0xbb) = iVar5;
                    /* WARNING: Could not recover jumptable at 0x0c57a76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(iVar12,uVar8);
        return;
      case 6:
        iVar12 = (int)param_1 * 3;
        uRam200efb89 = (undefined1)unaff_r7;
        *(uint *)(iVar12 + 0x200efb6c) = uVar8;
        iVar5 = *unaff_r6;
        unaff_r6[8] = uVar8;
        *(int *)(iVar12 + 0x44) = iVar12;
        *(int *)(iVar12 + 0x44) = unaff_r7;
        iVar12 = iRam0c57aa4c;
        *(int *)(iRam0c57aa4c + 0x24) = iRam0c57aa4c;
        iVar7 = iRam0c57aae0;
        uRam00000027 = 0x200efb6c;
        uVar11 = (uint)bRam00000004;
        iVar5 = iVar5 + uVar11;
        *(char *)(*(ushort *)(iVar12 + 3) + 0xd) = (char)uRam0c57aac4;
        iVar12 = iRam0c57aa40;
        *(short *)(iVar5 + uVar11) = (short)iRam0c57aa40;
        iVar10 = *(int *)(0x30 - iVar5);
        iVar13 = *(int *)(iVar5 + 0x54);
        uRam00100796 = (undefined1)iVar12;
        iVar5 = *(int *)(iVar7 + iVar12);
        *(char *)(iVar7 + 1) = (char)iVar5;
        cRam00100792 = *(char *)(iVar13 + -0x734139c0);
                    /* WARNING: Could not recover jumptable at 0x0c57a930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(iVar10 + 0x90,cRam00100792 + 0x46,iVar5 + 0x59);
        return;
      case 7:
        piRam00000037 = unaff_r6;
        *(undefined1 *)(iVar10 + (int)param_1) = 0xb4;
        uRam200efba0 = 0x200efb6c;
        uRam00000014 = 0xb4;
        *(code *)((int)param_1 + (int)UNRECOVERED_JUMPTABLE_00) = SUB41(unaff_r6,0);
        puRam0000002c = &UNK_0c4fa6b4;
        *(char *)((int)param_1 + 5) = (char)iVar10;
                    /* WARNING: Could not recover jumptable at 0x0c57a8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)&piStack_18)(param_1[0xd]);
        return;
      }
    }
  }
  return;
}



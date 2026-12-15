// FUN_0c6cb028 @ 0xc6cb028  (thumb)

void FUN_0c6cb028(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  short sVar8;
  undefined4 unaff_r4;
  int iVar9;
  undefined4 unaff_r5;
  short *psVar10;
  undefined4 unaff_r7;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 in_lr;
  bool bVar14;
  
  iVar9 = *(int *)(param_1 + 0xc);
  if (((iVar9 != 0) && (*(char *)(iVar9 + 0x35) != '\0')) &&
     (puVar2 = (undefined4 *)func_0x0c595db0(param_2), puVar2 != (undefined4 *)0x0)) {
    psVar10 = (short *)*puVar2;
    if (((*(int *)(iVar9 + 0xc) != 0) && (psVar10 != (short *)0x0)) &&
       ((puVar2[1] != 0 && (iVar3 = (**(code **)(iRam200eb21c + 0xc))(), iVar3 != 0)))) {
      iVar12 = *(int *)(iVar9 + 0xc);
      sVar1 = *psVar10;
      if ((iVar12 != 0) && (iVar4 = func_0x0c596478(iVar12), iVar4 != 0)) {
        iVar11 = 0;
        do {
          iVar5 = func_0x0c597210(iVar12,iVar11);
          if ((iVar5 != 0) && (iVar6 = func_0x0c597230(), iVar6 != 0)) {
            iVar13 = 0;
            do {
              piVar7 = (int *)func_0x0c596d28(iVar5,iVar13);
              iVar13 = iVar13 + 1;
              if ((piVar7 != (int *)0x0) && (*piVar7 == 0xc6c9979)) {
                sVar8 = (short)piVar7[1];
                goto LAB_0c6cb0c6;
              }
            } while (iVar6 != iVar13);
          }
          sVar8 = 0;
LAB_0c6cb0c6:
          if (sVar1 == sVar8) {
            if (iVar5 == 0) {
              return;
            }
            iVar12 = *(int *)(iVar9 + 0xc);
            sVar1 = *(short *)(iVar3 + 0x14);
            if (iVar12 == 0) {
              return;
            }
            iVar3 = func_0x0c596478(iVar12);
            if (iVar3 < 1) {
              return;
            }
            iVar4 = 0;
            do {
              iVar11 = func_0x0c597210(iVar12,iVar4);
              if ((iVar11 != 0) && (iVar6 = func_0x0c597230(), iVar6 != 0)) {
                iVar13 = 0;
                do {
                  piVar7 = (int *)func_0x0c596d28(iVar11,iVar13);
                  iVar13 = iVar13 + 1;
                  if ((piVar7 != (int *)0x0) && (*piVar7 == 0xc6c9979)) {
                    sVar8 = (short)piVar7[1];
                    goto LAB_0c6cb136;
                  }
                } while (iVar6 != iVar13);
              }
              sVar8 = 0;
LAB_0c6cb136:
              if (sVar1 == sVar8) {
                func_0x0c5973a8(iVar5,iVar4);
                iVar9 = *(int *)(iVar9 + 0xc);
                iVar3 = func_0x0c596478();
                if (0 < iVar3) {
                  FUN_0c6cd58c(iVar9);
                  iVar12 = iVar3 / *(int *)(iVar9 + 0x98);
                  iVar3 = iVar3 - *(int *)(iVar9 + 0x98) * iVar12;
                  if (iVar3 != 0) {
                    iVar12 = iVar12 + 1;
                  }
                  bVar14 = *(short *)(iVar9 + 0x8c0) != 2;
                  if (bVar14) {
                    iVar3 = 0x49;
                  }
                  if (!bVar14) {
                    iVar3 = 100;
                  }
                  iVar4 = *(int *)(iVar9 + 0x8c) + *(int *)(iVar9 + 0x90) + iVar12;
                  *(int *)(iVar9 + 0xa0) = iVar12;
                  FUN_0c89e7dc(iVar9,*(int *)(iVar9 + 0x94) * iVar3,iVar4 * iVar3,iVar4,unaff_r4,
                               unaff_r5,unaff_r7,in_lr);
                  func_0x0c5974f0(iVar9);
                  FUN_0c6cd804(iVar9,0);
                  (*(code *)0x2c4259)(iVar9,0,0xff);
                  return;
                }
                return;
              }
              iVar4 = iVar4 + 1;
              if (iVar4 == iVar3) {
                return;
              }
            } while( true );
          }
          iVar11 = iVar11 + 1;
        } while (iVar4 != iVar11);
      }
    }
  }
  return;
}



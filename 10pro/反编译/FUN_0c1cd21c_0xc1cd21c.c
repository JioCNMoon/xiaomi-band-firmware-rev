// FUN_0c1cd21c @ 0xc1cd21c  (thumb)

undefined8
FUN_0c1cd21c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 *param_6,int param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  ushort *puVar5;
  uint uVar6;
  undefined4 uVar7;
  short *psVar8;
  int iVar9;
  byte *pbVar10;
  short *psVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int aiStack_2c [2];
  
  if (param_4 - 2U < 2) {
    uVar21 = ActResBP(param_1,0x2cb3b088);
  }
  else {
    uVar21 = FUN_0c1bdc28();
  }
  iVar13 = (int)(uVar21 >> 0x20);
  piVar1 = (int *)uVar21;
  if (iVar13 == 6) {
    return CONCAT44(6,piVar1);
  }
  uVar22 = FUN_0c1bdc28(param_1,iVar13,*param_6,param_6[1],0);
  iVar14 = (int)(uVar22 >> 0x20);
  piVar2 = (int *)uVar22;
  if (iVar14 == 6) {
    if ((0xfffffff4ffffffff < uVar21) && (iVar14 = *piVar1, *piVar1 = iVar14 + -1, iVar14 + -1 < 1))
    {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar13);
    }
LAB_0c1cd41e:
    iVar15 = 0;
    uVar7 = 6;
    goto LAB_0c1cd3b6;
  }
  uVar17 = piVar1[1] & 0x7fffffff;
  uVar16 = piVar2[1] & 0x7fffffff;
  if (param_7 != 0) {
    iVar15 = uVar17 - uVar16;
    aiStack_2c[0] = iVar15;
    if (param_5 < 2) goto LAB_0c1cd37c;
    piVar3 = (int *)param_6[2];
    uVar6 = param_6[3];
    if (0xfffffff4 < uVar6) {
      *piVar3 = *piVar3 + 1;
LAB_0c1cd3e6:
      uVar23 = FUN_0c1c4fdc(param_1,uVar6,piVar3,uVar6);
      iVar20 = (int)((ulonglong)uVar23 >> 0x20);
      if (iVar20 != 6) {
        if (0x11 < iVar20 + 0xbU) {
          uVar23 = CONCAT44(iVar20 + 0x7ff8000c,(int)uVar23);
          goto LAB_0c1cd342;
        }
        if (iVar20 == 0) goto LAB_0c1cd33a;
        heapcheck();
      }
LAB_0c1cd406:
      if ((0xfffffff4ffffffff < uVar21) &&
         (iVar15 = *piVar1, *piVar1 = iVar15 + -1, iVar15 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar13);
      }
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar13 = *piVar2, *piVar2 = iVar13 + -1, iVar13 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar14);
      }
      goto LAB_0c1cd41e;
    }
    if (uVar6 < 3) {
LAB_0c1cd33a:
      uVar23 = FUN_0c67ddd8();
    }
    else {
      if (uVar6 + 0xb < 0x12) goto LAB_0c1cd3e6;
      uVar23 = CONCAT44(uVar6 + 0x7ff8000c,piVar3);
    }
LAB_0c1cd342:
    uStack_3c = (undefined4)((ulonglong)uVar23 >> 0x20);
    uStack_40 = (undefined4)uVar23;
    iVar20 = FUN_0c67e3e0(uStack_40,uStack_3c,uStack_40,uStack_3c);
    if (iVar20 == 0) {
      iVar20 = FUN_0c67e3a4(uStack_40,uStack_3c,0,0);
      if (iVar20 == 0) {
        uVar23 = FUN_0c67ddd8(iVar15);
        iVar20 = FUN_0c67e3cc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uStack_40,uStack_3c);
        if (iVar20 != 0) {
          iVar15 = FUN_0c67e40c(uStack_40,uStack_3c);
          aiStack_2c[0] = iVar15;
        }
        goto LAB_0c1cd37c;
      }
      aiStack_2c[0] = 0;
      if (uVar17 < uVar16) goto LAB_0c1cd38a;
      iVar19 = -1;
      iVar15 = 0;
      iVar20 = 0;
      goto LAB_0c1cd294;
    }
LAB_0c1cd37c:
    iVar19 = -1;
    iVar20 = 0;
    if (uVar16 <= uVar17) goto LAB_0c1cd288;
    goto LAB_0c1cd38a;
  }
  aiStack_2c[0] = param_7;
  if ((1 < param_5) &&
     (iVar15 = FUN_0c1c6130(param_1,aiStack_2c,param_6[2],param_6[3],0,uVar17,0), iVar15 != 0))
  goto LAB_0c1cd406;
  iVar19 = 1;
  iVar20 = uVar17 - uVar16;
  iVar15 = aiStack_2c[0];
  if (uVar17 < uVar16) {
LAB_0c1cd38a:
    iVar15 = -1;
  }
  else {
LAB_0c1cd288:
    if (iVar19 * (iVar20 - iVar15) < 0) goto LAB_0c1cd38a;
LAB_0c1cd294:
    pbVar12 = (byte *)((int)piVar1 + iVar15 + uVar16 + 0xf);
    pbVar18 = (byte *)((int)piVar1 + iVar15 + 0xf);
    if (uVar16 != 0) {
      iVar9 = -0x10 - (int)piVar1;
      if (*(char *)((int)piVar2 + 7) < '\0') goto LAB_0c1cd2fa;
LAB_0c1cd2c6:
      if (-1 < *(char *)((int)piVar1 + 7)) {
        pbVar4 = (byte *)((int)piVar2 + 0xf);
        pbVar10 = pbVar18;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          pbVar10 = pbVar10 + 1;
          if (*pbVar4 != *pbVar10) break;
          if (pbVar10 == pbVar12) goto LAB_0c1cd38e;
        }
        while (iVar20 != iVar15) {
          while( true ) {
            pbVar18 = pbVar18 + iVar19;
            iVar15 = iVar15 + iVar19;
            pbVar12 = pbVar12 + iVar19;
            if (-1 < *(char *)((int)piVar2 + 7)) goto LAB_0c1cd2c6;
LAB_0c1cd2fa:
            if (-1 < *(char *)((int)piVar1 + 7)) break;
            psVar8 = (short *)((int)piVar2 + 0xe);
            psVar11 = (short *)(iVar9 + (int)pbVar18 * 2);
            while( true ) {
              psVar11 = psVar11 + 1;
              psVar8 = psVar8 + 1;
              if (*psVar11 != *psVar8) break;
              if (psVar11 == (short *)(iVar9 + (int)pbVar12 * 2)) goto LAB_0c1cd38e;
            }
LAB_0c1cd44e:
            if (iVar20 == iVar15) goto LAB_0c1cd38a;
          }
          puVar5 = (ushort *)((int)piVar2 + 0xe);
          pbVar4 = pbVar18;
          while( true ) {
            pbVar4 = pbVar4 + 1;
            puVar5 = puVar5 + 1;
            if ((ushort)*pbVar4 != *puVar5) break;
            if (pbVar4 == pbVar12) goto LAB_0c1cd38e;
          }
        }
        goto LAB_0c1cd38a;
      }
      pbVar4 = (byte *)((int)piVar2 + 0xf);
      puVar5 = (ushort *)(iVar9 + (int)pbVar18 * 2);
      do {
        pbVar4 = pbVar4 + 1;
        puVar5 = puVar5 + 1;
        if ((ushort)*pbVar4 != *puVar5) goto LAB_0c1cd44e;
      } while (puVar5 != (ushort *)(iVar9 + (int)pbVar12 * 2));
    }
  }
LAB_0c1cd38e:
  if ((0xfffffff4ffffffff < uVar21) && (iVar20 = *piVar1, *piVar1 = iVar20 + -1, iVar20 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar1,iVar13);
  }
  uVar7 = 0;
  if ((0xfffffff4ffffffff < uVar22) && (iVar13 = *piVar2, *piVar2 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar14);
  }
LAB_0c1cd3b6:
  return CONCAT44(uVar7,iVar15);
}



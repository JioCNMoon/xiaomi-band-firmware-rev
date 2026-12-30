// FUN_0c1cd270 @ 0xc1cd270  (thumb)

undefined8 FUN_0c1cd270(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  short *psVar6;
  byte *pbVar7;
  int *piVar8;
  short *psVar9;
  byte *pbVar10;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  byte *pbVar11;
  uint unaff_r11;
  int iVar12;
  
  unaff_r7[7] = unaff_r4;
  if (1 < unaff_r7[0x12]) {
    iVar12 = FUN_0c1c6130(unaff_r7[4],unaff_r7 + 7,*(undefined4 *)(unaff_r6 + 8),
                          *(undefined4 *)(unaff_r6 + 0xc));
    if (iVar12 != 0) {
      if ((0xfffffff4 < unaff_r8) &&
         (iVar12 = *(int *)unaff_r7[5] + -1, *(int *)unaff_r7[5] = iVar12, iVar12 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10));
      }
      if ((0xfffffff4 < unaff_r11) && (iVar12 = *unaff_r5, *unaff_r5 = iVar12 + -1, iVar12 + -1 < 1)
         ) {
        FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10));
      }
      unaff_r4 = 0;
      iVar12 = 6;
      goto LAB_0c1cd3b6;
    }
    unaff_r4 = unaff_r7[7];
  }
  iVar12 = unaff_r10 - unaff_r9;
  if ((unaff_r10 < unaff_r9) || (iVar12 - unaff_r4 < 0)) {
LAB_0c1cd38a:
    unaff_r4 = -1;
  }
  else {
    iVar3 = unaff_r7[5];
    pbVar10 = (byte *)(unaff_r9 + iVar3 + 0xf + unaff_r4);
    pbVar11 = (byte *)(iVar3 + 0xf + unaff_r4);
    if (unaff_r9 != 0) {
      cVar1 = *(char *)((int)unaff_r5 + 7);
      cVar2 = *(char *)(iVar3 + 7);
      unaff_r7[2] = unaff_r8;
      unaff_r7[1] = -0x10 - iVar3;
      if (cVar1 < '\0') goto LAB_0c1cd2fa;
LAB_0c1cd2c6:
      if (cVar2 < '\0') {
        pbVar4 = (byte *)((int)unaff_r5 + 0xf);
        puVar5 = (ushort *)(unaff_r7[1] + (int)pbVar11 * 2);
        *unaff_r7 = iVar12;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          puVar5 = puVar5 + 1;
          if ((ushort)*pbVar4 != *puVar5) break;
          if (puVar5 == (ushort *)(unaff_r7[1] + (int)pbVar10 * 2)) goto LAB_0c1cd424;
        }
        iVar12 = *unaff_r7;
        while (iVar12 != unaff_r4) {
          while( true ) {
            pbVar11 = pbVar11 + 1;
            unaff_r4 = unaff_r4 + 1;
            pbVar10 = pbVar10 + 1;
            if (-1 < cVar1) goto LAB_0c1cd2c6;
LAB_0c1cd2fa:
            if (cVar2 < '\0') break;
            puVar5 = (ushort *)((int)unaff_r5 + 0xe);
            pbVar4 = pbVar11;
            while( true ) {
              pbVar4 = pbVar4 + 1;
              puVar5 = puVar5 + 1;
              if ((ushort)*pbVar4 != *puVar5) break;
              if (pbVar4 == pbVar10) goto LAB_0c1cd424;
            }
LAB_0c1cd2e8:
            if (iVar12 == unaff_r4) goto LAB_0c1cd456;
          }
          psVar6 = (short *)((int)unaff_r5 + 0xe);
          psVar9 = (short *)(unaff_r7[1] + (int)pbVar11 * 2);
          *unaff_r7 = iVar12;
          while( true ) {
            psVar9 = psVar9 + 1;
            psVar6 = psVar6 + 1;
            if (*psVar9 != *psVar6) break;
            if (psVar9 == (short *)(unaff_r7[1] + (int)pbVar10 * 2)) goto LAB_0c1cd424;
          }
          iVar12 = *unaff_r7;
        }
LAB_0c1cd456:
        unaff_r8 = unaff_r7[2];
        goto LAB_0c1cd38a;
      }
      pbVar4 = (byte *)((int)unaff_r5 + 0xf);
      pbVar7 = pbVar11;
      do {
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar7 + 1;
        if (*pbVar4 != *pbVar7) goto LAB_0c1cd2e8;
      } while (pbVar7 != pbVar10);
LAB_0c1cd424:
      unaff_r8 = unaff_r7[2];
    }
  }
  iVar12 = 0;
  if (0xfffffff4 < unaff_r8) {
    piVar8 = (int *)unaff_r7[5];
    iVar3 = *piVar8;
    *piVar8 = iVar3 + -1;
    if (iVar3 + -1 < 1) {
      unaff_r7[2] = 0;
      FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10),unaff_r7[4],piVar8,unaff_r8);
      iVar12 = unaff_r7[2];
    }
  }
  if ((0xfffffff4 < unaff_r11) && (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)) {
    unaff_r7[5] = iVar12;
    FUN_0c1b81e0(*(undefined4 *)(unaff_r7[4] + 0x10));
    iVar12 = unaff_r7[5];
  }
LAB_0c1cd3b6:
  return CONCAT44(iVar12,unaff_r4);
}



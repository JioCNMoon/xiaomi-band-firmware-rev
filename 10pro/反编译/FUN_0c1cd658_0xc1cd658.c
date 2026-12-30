// FUN_0c1cd658 @ 0xc1cd658  (thumb)

undefined8 FUN_0c1cd658(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  ushort *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int unaff_r4;
  ushort *puVar8;
  undefined4 uVar9;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  uint unaff_r11;
  byte *pbVar10;
  byte *pbVar11;
  ushort *puVar12;
  
  if (*(int *)(param_4 + 0xc) != 3) {
    iVar3 = FUN_0c1c6130(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14,
                         *(undefined4 *)(param_3 + 8));
    if (iVar3 != 0) {
      if ((0xfffffff4 < unaff_r11) && (iVar3 = *unaff_r6, *unaff_r6 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
      }
      if ((0xfffffff4 < *(uint *)(unaff_r7 + 8)) &&
         (iVar3 = *unaff_r5, *unaff_r5 = iVar3 + -1, iVar3 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
      }
      uVar9 = 0;
      uVar6 = 6;
      goto LAB_0c1cd642;
    }
    unaff_r4 = *(int *)(unaff_r7 + 0x14);
  }
  iVar3 = unaff_r4 - unaff_r10;
  *(int *)(unaff_r7 + 0x14) = iVar3;
  if (iVar3 < 0) {
    if (0xfffffff4 < unaff_r11) {
      uVar9 = 0;
      goto LAB_0c1cd624;
    }
    uVar9 = 0;
    uVar6 = 1;
    if (*(uint *)(unaff_r7 + 8) < 0xfffffff5) {
      return 0x100000000;
    }
  }
  else {
    puVar8 = (ushort *)((int)unaff_r6 + (iVar3 + 7) * 2);
    puVar5 = (ushort *)((int)unaff_r6 + (iVar3 + unaff_r10) * 2 + 0xe);
    pbVar4 = (byte *)((int)unaff_r6 + iVar3 + 0xf);
    pbVar7 = (byte *)((int)unaff_r6 + iVar3 + unaff_r10 + 0xf);
    if (unaff_r10 != 0) {
      cVar1 = *(char *)((int)unaff_r6 + 7);
      cVar2 = *(char *)((int)unaff_r5 + 7);
      if (cVar1 < '\0') goto LAB_0c1cd776;
      do {
        if (cVar2 < '\0') {
          puVar12 = (ushort *)((int)unaff_r5 + 0xe);
          *(ushort **)(unaff_r7 + 4) = puVar8;
          pbVar11 = pbVar4;
          while( true ) {
            pbVar11 = pbVar11 + 1;
            puVar12 = puVar12 + 1;
            if ((ushort)*pbVar11 != *puVar12) break;
            if (pbVar7 == pbVar11) goto LAB_0c1cd7e2;
          }
        }
        else {
          pbVar10 = (byte *)((int)unaff_r5 + 0xf);
          *(ushort **)(unaff_r7 + 4) = puVar8;
          pbVar11 = pbVar4;
          while( true ) {
            pbVar11 = pbVar11 + 1;
            pbVar10 = pbVar10 + 1;
            if (*pbVar10 != *pbVar11) break;
            if (pbVar7 == pbVar11) goto LAB_0c1cd7e2;
          }
        }
        while( true ) {
          puVar8 = (ushort *)(*(int *)(unaff_r7 + 4) + 2);
          puVar5 = puVar5 + 1;
          pbVar7 = pbVar7 + 1;
          if (pbVar4 == (byte *)((int)unaff_r6 + iVar3 + 0xf)) {
            uVar9 = 0;
            goto LAB_0c1cd7e6;
          }
          pbVar4 = pbVar4 + 1;
          if (-1 < cVar1) break;
LAB_0c1cd776:
          if (cVar2 < '\0') {
            puVar12 = (ushort *)((int)unaff_r5 + 0xe);
            *(ushort **)(unaff_r7 + 4) = puVar8;
            while( true ) {
              puVar8 = puVar8 + 1;
              puVar12 = puVar12 + 1;
              if (*puVar8 != *puVar12) break;
              if (puVar5 == puVar8) goto LAB_0c1cd7e2;
            }
          }
          else {
            pbVar11 = (byte *)((int)unaff_r5 + 0xf);
            *(ushort **)(unaff_r7 + 4) = puVar8;
            while( true ) {
              puVar8 = puVar8 + 1;
              pbVar11 = pbVar11 + 1;
              if ((ushort)*pbVar11 != *puVar8) break;
              if (puVar5 == puVar8) goto LAB_0c1cd7e2;
            }
          }
        }
      } while( true );
    }
LAB_0c1cd7e2:
    uVar9 = 1;
LAB_0c1cd7e6:
    uVar6 = 1;
    if (0xfffffff4 < unaff_r11) {
LAB_0c1cd624:
      uVar6 = 1;
      iVar3 = *unaff_r6;
      *unaff_r6 = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        *(undefined4 *)(unaff_r7 + 4) = 1;
        FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
        uVar6 = *(undefined4 *)(unaff_r7 + 4);
      }
    }
    if (*(uint *)(unaff_r7 + 8) < 0xfffffff5) goto LAB_0c1cd642;
  }
  iVar3 = *unaff_r5;
  *unaff_r5 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    *(undefined4 *)(unaff_r7 + 4) = uVar6;
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0xc) + 0x10));
    uVar6 = *(undefined4 *)(unaff_r7 + 4);
  }
LAB_0c1cd642:
  return CONCAT44(uVar6,uVar9);
}



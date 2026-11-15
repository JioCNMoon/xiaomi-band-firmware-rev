//  @ 0xc3ba56c  (thumb)

void FUN_0c3ba56c(undefined4 param_1)

{
  char cVar1;
  int *****pppppiVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int ****ppppiVar8;
  undefined1 uVar9;
  int *****pppppiVar10;
  int iVar11;
  int ****ppppiVar12;
  uint *puVar13;
  uint uVar14;
  int *****pppppiVar15;
  int unaff_r5;
  int ****ppppiVar16;
  byte bVar17;
  int unaff_r7;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined1 uStack_71;
  ulonglong uStack_70;
  int ****ppppiStack_68;
  int ****ppppiStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  
  *(int *)(unaff_r7 + unaff_r5) = unaff_r7;
  if ((pcRam00000025 != (char *)0x0) && (iRam00000029 != 0)) {
    lVar22 = func_0x0c3e1a5c(0xd,param_1);
    pcVar3 = pcRam00000025;
    cVar1 = *pcRam00000025;
    if (cVar1 == '\0') {
      func_0x0c06b0e8(6,0x2c74c1da,0x2c6eea2e,0x2c74c5c2,
                      ((uint)(byte)pcRam00000025[4] << 0x1e) >> 0x1f);
      bRam200d69f8 = pcVar3[4] & 2;
      if ((pcVar3[4] & 2U) != 0) {
        bRam200d69f8 = 1;
        cRam200d6a5b = cVar1;
        FUN_0c3ba538(0);
      }
    }
    else if (cVar1 == '\x01') {
      ppppiStack_68 = (int ****)&ppppiStack_68;
      uRam200d6a5a = 1;
      ppppiStack_64 = ppppiStack_68;
      pppppiVar15 = (int *****)pppppiRam200d2e84[1];
      pppppiVar2 = pppppiRam200d2e84;
      while (pppppiVar10 = pppppiVar15, pppppiVar2 != (int *****)0x200d2e80) {
        if (*(char *)(pppppiVar2 + 10) != '\0') {
          func_0x0c28b398(&uStack_60);
          uVar23 = func_0x0c0712f4(&uStack_60);
          iVar4 = (int)((ulonglong)uVar23 >> 0x20);
          uVar6 = (uint)uVar23;
          if (*(char *)(pppppiVar2 + 10) == '\x01') {
            uVar23 = func_0x0c0712f4(pppppiVar2[2]);
            iVar7 = (int)((ulonglong)uVar23 >> 0x20);
            uVar14 = (uint)uVar23;
            iVar11 = (iVar4 - iVar7) - (uint)(uVar6 < uVar14);
            if (iVar11 < 0 ==
                (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar6 < uVar14)))) {
              bVar20 = SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar14 < uVar6));
              bVar18 = (int)((iVar7 - iVar4) - (uint)(uVar14 < uVar6)) < 0;
              if (bVar18 != bVar20) {
                iVar11 = 1;
              }
              uVar9 = (undefined1)iVar11;
              if (bVar18 == bVar20) {
                uVar9 = 0;
              }
              *(undefined1 *)((int)pppppiVar2 + 0x29) = 1;
              *(undefined1 *)((int)pppppiVar2 + 0x2a) = uVar9;
LAB_0c3ba66e:
              *pppppiVar2[1] = (int ***)*pppppiVar2;
              (*pppppiVar2)[1] = (int ***)pppppiVar2[1];
              *pppppiVar2 = ppppiStack_68;
              pppppiVar2[1] = (int ****)&ppppiStack_68;
              ppppiStack_68[1] = (int ***)pppppiVar2;
              ppppiStack_68 = (int ****)pppppiVar2;
              goto LAB_0c3ba68c;
            }
            *(undefined1 *)((int)pppppiVar2 + 0x2a) = 0;
          }
          else {
            ppppiVar16 = pppppiVar2[2];
            if (*(char *)((int)ppppiVar16 + 5) == '\0') {
              bVar18 = true;
              for (bVar17 = 0; uVar14 = (uint)bVar17, uVar14 < *(byte *)(ppppiVar16 + 1);
                  bVar17 = bVar17 + 1) {
                ppppiVar8 = pppppiVar2[3];
                ppppiVar12 = (int ****)0x34;
                uVar23 = func_0x0c0712f4(*ppppiVar16 + uVar14 * 0xd);
                iVar7 = (int)((ulonglong)uVar23 >> 0x20);
                bVar20 = uVar6 < (uint)uVar23;
                bVar21 = SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar20);
                bVar19 = (int)((iVar4 - iVar7) - (uint)bVar20) < 0;
                bVar20 = bVar19 == bVar21;
                if (bVar20) {
                  ppppiVar12 = ppppiVar8 + uVar14 * 4;
                }
                else {
                  bVar18 = false;
                }
                if (bVar19 == bVar21) {
                  *(bool *)(ppppiVar12 + 2) = bVar20;
                }
              }
              if (bVar18) {
                *(undefined1 *)((int)pppppiVar2 + 0x29) = 1;
                goto LAB_0c3ba66e;
              }
            }
            else {
              bVar17 = 0;
              while (uVar6 = (uint)bVar17, uVar6 < *(byte *)(ppppiVar16 + 1)) {
                ppppiVar12 = pppppiVar2[3];
                puVar13 = &uStack_60;
                uStack_70 = 0;
                iVar4 = func_0x0c44f250(ppppiVar16,*ppppiVar16 + uVar6 * 0xd,ppppiVar12 + uVar6 * 4,
                                        puVar13,&uStack_70);
                uVar9 = SUB41(puVar13,0);
                if (iVar4 < 0) {
                  uVar9 = 1;
                }
                bVar17 = bVar17 + 1;
                if (iVar4 < 0) {
                  *(undefined1 *)(ppppiVar12 + uVar6 * 4 + 2) = uVar9;
                }
              }
            }
          }
          if (pppppiVar2[-0x17] == ppppiRam200adad4 && pppppiVar2[-0x18] == ppppiRam200adad0) {
            func_0x0c09996e(pppppiVar2 + -0x16);
          }
        }
LAB_0c3ba68c:
        pppppiVar15 = (int *****)pppppiVar10[1];
        pppppiVar2 = pppppiVar10;
      }
      if ((int *****)ppppiStack_64 != &ppppiStack_68) {
        pppppiVar15 = (int *****)ppppiStack_64[1];
        pppppiVar2 = (int *****)ppppiStack_64;
        while (pppppiVar10 = pppppiVar15, pppppiVar15 = pppppiVar2 + -0x18,
              &ppppiStack_68 != pppppiVar2) {
          if (*(char *)(pppppiVar2 + 10) == '\x01') {
            (*(code *)pppppiVar2[2][0xc])
                      (*pppppiVar15,pppppiVar2[-0x17],pppppiVar2[2][0xb],
                       *(undefined1 *)((int)pppppiVar2 + 0x2a));
          }
          else {
            func_0x0c3b2b38(pppppiVar15);
          }
          isShown(pppppiVar15);
          pppppiVar15 = (int *****)pppppiVar10[1];
          pppppiVar2 = pppppiVar10;
        }
      }
      uRam200d6a5a = 0;
      if (pppppiRam200d2e84 == (int *****)0x200d2e80) {
        func_0x0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
      }
      else {
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_71 = 0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        piVar5 = (int *)func_0x0c459868(&uStack_60,&uStack_70,&uStack_71);
        if (((int ****)piVar5[1] != ppppiRam200adad4 || (int ****)*piVar5 != ppppiRam200adad0) ||
           ((char)piVar5[0x22] != '\0')) {
          ppppiRam200adad0 = (int ****)0x5;
          ppppiRam200adad4 = (int ****)0x0;
          uRam200d6ac8 = 0;
          uRam200d6acc = 0;
          if ((char)piVar5[0x22] != '\0') {
            *(longlong *)(piVar5 + 0x1e) = lVar22 + CONCAT44(uStack_5c,uStack_60);
          }
          timeHourHigh();
        }
      }
    }
  }
  return;
}



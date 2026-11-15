//  @ 0xc3ba578  (thumb)

void FUN_0c3ba578(int param_1)

{
  char cVar1;
  int *****pppppiVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int ****ppppiVar7;
  undefined1 uVar8;
  int *****pppppiVar9;
  int iVar10;
  int ****ppppiVar11;
  uint *puVar12;
  uint uVar13;
  int *****pppppiVar14;
  char *pcVar15;
  int ****ppppiVar16;
  byte bVar17;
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
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 0x1c) != 0)) {
    lVar22 = func_0x0c3e1a5c();
    pcVar15 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar15;
    if (cVar1 == '\0') {
      func_0x0c06b0e8(6,0x2c74c1da,0x2c6eea2e,0x2c74c5c2,((uint)(byte)pcVar15[4] << 0x1e) >> 0x1f);
      bRam200d69f8 = pcVar15[4] & 2;
      if ((pcVar15[4] & 2U) != 0) {
        bRam200d69f8 = 1;
        cRam200d6a5b = cVar1;
        FUN_0c3ba538(0);
      }
    }
    else if (cVar1 == '\x01') {
      ppppiStack_68 = (int ****)&ppppiStack_68;
      uRam200d6a5a = 1;
      ppppiStack_64 = ppppiStack_68;
      pppppiVar14 = (int *****)pppppiRam200d2e84[1];
      pppppiVar2 = pppppiRam200d2e84;
      while (pppppiVar9 = pppppiVar14, pppppiVar2 != (int *****)0x200d2e80) {
        if (*(char *)(pppppiVar2 + 10) != '\0') {
          func_0x0c28b398(&uStack_60);
          uVar23 = func_0x0c0712f4(&uStack_60);
          iVar3 = (int)((ulonglong)uVar23 >> 0x20);
          uVar5 = (uint)uVar23;
          if (*(char *)(pppppiVar2 + 10) == '\x01') {
            uVar23 = func_0x0c0712f4(pppppiVar2[2]);
            iVar6 = (int)((ulonglong)uVar23 >> 0x20);
            uVar13 = (uint)uVar23;
            iVar10 = (iVar3 - iVar6) - (uint)(uVar5 < uVar13);
            if (iVar10 < 0 ==
                (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)(uVar5 < uVar13)))) {
              bVar20 = SBORROW4(iVar6,iVar3) != SBORROW4(iVar6 - iVar3,(uint)(uVar13 < uVar5));
              bVar18 = (int)((iVar6 - iVar3) - (uint)(uVar13 < uVar5)) < 0;
              if (bVar18 != bVar20) {
                iVar10 = 1;
              }
              uVar8 = (undefined1)iVar10;
              if (bVar18 == bVar20) {
                uVar8 = 0;
              }
              *(undefined1 *)((int)pppppiVar2 + 0x29) = 1;
              *(undefined1 *)((int)pppppiVar2 + 0x2a) = uVar8;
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
              for (bVar17 = 0; uVar13 = (uint)bVar17, uVar13 < *(byte *)(ppppiVar16 + 1);
                  bVar17 = bVar17 + 1) {
                ppppiVar7 = pppppiVar2[3];
                ppppiVar11 = (int ****)0x34;
                uVar23 = func_0x0c0712f4(*ppppiVar16 + uVar13 * 0xd);
                iVar6 = (int)((ulonglong)uVar23 >> 0x20);
                bVar20 = uVar5 < (uint)uVar23;
                bVar21 = SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar20);
                bVar19 = (int)((iVar3 - iVar6) - (uint)bVar20) < 0;
                bVar20 = bVar19 == bVar21;
                if (bVar20) {
                  ppppiVar11 = ppppiVar7 + uVar13 * 4;
                }
                else {
                  bVar18 = false;
                }
                if (bVar19 == bVar21) {
                  *(bool *)(ppppiVar11 + 2) = bVar20;
                }
              }
              if (bVar18) {
                *(undefined1 *)((int)pppppiVar2 + 0x29) = 1;
                goto LAB_0c3ba66e;
              }
            }
            else {
              bVar17 = 0;
              while (uVar5 = (uint)bVar17, uVar5 < *(byte *)(ppppiVar16 + 1)) {
                ppppiVar11 = pppppiVar2[3];
                puVar12 = &uStack_60;
                uStack_70 = 0;
                iVar3 = func_0x0c44f250(ppppiVar16,*ppppiVar16 + uVar5 * 0xd,ppppiVar11 + uVar5 * 4,
                                        puVar12,&uStack_70);
                uVar8 = SUB41(puVar12,0);
                if (iVar3 < 0) {
                  uVar8 = 1;
                }
                bVar17 = bVar17 + 1;
                if (iVar3 < 0) {
                  *(undefined1 *)(ppppiVar11 + uVar5 * 4 + 2) = uVar8;
                }
              }
            }
          }
          if (pppppiVar2[-0x17] == ppppiRam200adad4 && pppppiVar2[-0x18] == ppppiRam200adad0) {
            func_0x0c09996e(pppppiVar2 + -0x16);
          }
        }
LAB_0c3ba68c:
        pppppiVar14 = (int *****)pppppiVar9[1];
        pppppiVar2 = pppppiVar9;
      }
      if ((int *****)ppppiStack_64 != &ppppiStack_68) {
        pppppiVar14 = (int *****)ppppiStack_64[1];
        pppppiVar2 = (int *****)ppppiStack_64;
        while (pppppiVar9 = pppppiVar14, pppppiVar14 = pppppiVar2 + -0x18,
              &ppppiStack_68 != pppppiVar2) {
          if (*(char *)(pppppiVar2 + 10) == '\x01') {
            (*(code *)pppppiVar2[2][0xc])
                      (*pppppiVar14,pppppiVar2[-0x17],pppppiVar2[2][0xb],
                       *(undefined1 *)((int)pppppiVar2 + 0x2a));
          }
          else {
            func_0x0c3b2b38(pppppiVar14);
          }
          isShown(pppppiVar14);
          pppppiVar14 = (int *****)pppppiVar9[1];
          pppppiVar2 = pppppiVar9;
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
        piVar4 = (int *)func_0x0c459868(&uStack_60,&uStack_70,&uStack_71);
        if (((int ****)piVar4[1] != ppppiRam200adad4 || (int ****)*piVar4 != ppppiRam200adad0) ||
           ((char)piVar4[0x22] != '\0')) {
          ppppiRam200adad0 = (int ****)0x5;
          ppppiRam200adad4 = (int ****)0x0;
          uRam200d6ac8 = 0;
          uRam200d6acc = 0;
          if ((char)piVar4[0x22] != '\0') {
            *(longlong *)(piVar4 + 0x1e) = lVar22 + CONCAT44(uStack_5c,uStack_60);
          }
          timeHourHigh();
        }
      }
    }
  }
  return;
}



// FUN_0c3ba578 @ 0xc3ba578  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3ba578(int param_1)

{
  char cVar1;
  int *****pppppiVar2;
  int *piVar3;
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
  char *pcVar16;
  int ****ppppiVar17;
  byte bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  longlong lVar23;
  undefined8 uVar24;
  undefined1 uStack_71;
  ulonglong uStack_70;
  int ****ppppiStack_68;
  int ****ppppiStack_64;
  uint uStack_60;
  undefined4 uStack_5c;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x18) != 0)) && (*(int *)(param_1 + 0x1c) != 0)) {
    lVar23 = FUN_0c3e1a5c();
    pcVar16 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar16;
    if (cVar1 == '\0') {
      FUN_0c06b0e8(6,0x2c74c1da,0x2c6eea2e,0x2c74c5c2,((uint)(byte)pcVar16[4] << 0x1e) >> 0x1f);
      bRam200d69f8 = pcVar16[4] & 2;
      if ((pcVar16[4] & 2U) != 0) {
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
          FUN_0c28b398(&uStack_60);
          uVar24 = FUN_0c0712f4(&uStack_60);
          iVar4 = (int)((ulonglong)uVar24 >> 0x20);
          uVar6 = (uint)uVar24;
          if (*(char *)(pppppiVar2 + 10) == '\x01') {
            uVar24 = FUN_0c0712f4(pppppiVar2[2]);
            iVar7 = (int)((ulonglong)uVar24 >> 0x20);
            uVar14 = (uint)uVar24;
            iVar11 = (iVar4 - iVar7) - (uint)(uVar6 < uVar14);
            if (iVar11 < 0 ==
                (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar6 < uVar14)))) {
              bVar21 = SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)(uVar14 < uVar6));
              bVar19 = (int)((iVar7 - iVar4) - (uint)(uVar14 < uVar6)) < 0;
              if (bVar19 != bVar21) {
                iVar11 = 1;
              }
              uVar9 = (undefined1)iVar11;
              if (bVar19 == bVar21) {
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
            ppppiVar17 = pppppiVar2[2];
            if (*(char *)((int)ppppiVar17 + 5) == '\0') {
              bVar19 = true;
              for (bVar18 = 0; uVar14 = (uint)bVar18, uVar14 < *(byte *)(ppppiVar17 + 1);
                  bVar18 = bVar18 + 1) {
                ppppiVar8 = pppppiVar2[3];
                ppppiVar12 = (int ****)0x34;
                uVar24 = FUN_0c0712f4(*ppppiVar17 + uVar14 * 0xd);
                iVar7 = (int)((ulonglong)uVar24 >> 0x20);
                bVar21 = uVar6 < (uint)uVar24;
                bVar22 = SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)bVar21);
                bVar20 = (int)((iVar4 - iVar7) - (uint)bVar21) < 0;
                bVar21 = bVar20 == bVar22;
                if (bVar21) {
                  ppppiVar12 = ppppiVar8 + uVar14 * 4;
                }
                else {
                  bVar19 = false;
                }
                if (bVar20 == bVar22) {
                  *(bool *)(ppppiVar12 + 2) = bVar21;
                }
              }
              if (bVar19) {
                *(undefined1 *)((int)pppppiVar2 + 0x29) = 1;
                goto LAB_0c3ba66e;
              }
            }
            else {
              bVar18 = 0;
              while (uVar6 = (uint)bVar18, uVar6 < *(byte *)(ppppiVar17 + 1)) {
                ppppiVar12 = pppppiVar2[3];
                puVar13 = &uStack_60;
                uStack_70 = 0;
                iVar4 = FUN_0c44f250(ppppiVar17,*ppppiVar17 + uVar6 * 0xd,ppppiVar12 + uVar6 * 4,
                                     puVar13,&uStack_70);
                uVar9 = SUB41(puVar13,0);
                if (iVar4 < 0) {
                  uVar9 = 1;
                }
                bVar18 = bVar18 + 1;
                if (iVar4 < 0) {
                  *(undefined1 *)(ppppiVar12 + uVar6 * 4 + 2) = uVar9;
                }
              }
            }
          }
          if (pppppiVar2[-0x17] == (int ****)_FUN_0c3ba828[1] &&
              pppppiVar2[-0x18] == (int ****)*_FUN_0c3ba828) {
            FUN_0c09996e(pppppiVar2 + -0x16);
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
            FUN_0c3b2b38(pppppiVar15);
          }
          isShown(pppppiVar15);
          pppppiVar15 = (int *****)pppppiVar10[1];
          pppppiVar2 = pppppiVar10;
        }
      }
      uRam200d6a5a = 0;
      if (pppppiRam200d2e84 == (int *****)0x200d2e80) {
        FUN_0c06b0e8(6,0x2c74c19c,0x2c6eea2e,0x2c74c5c2);
      }
      else {
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_71 = 0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        piVar5 = (int *)FUN_0c459868(&uStack_60,&uStack_70,&uStack_71);
        piVar3 = _FUN_0c3ba828;
        iVar4 = piVar5[0x22];
        if ((piVar5[1] != _FUN_0c3ba828[1] || *piVar5 != *_FUN_0c3ba828) || ((char)iVar4 != '\0')) {
          *_FUN_0c3ba828 = 5;
          piVar3[1] = 0;
          uRam200d6ac8 = 0;
          uRam200d6acc = 0;
          if ((char)iVar4 != '\0') {
            *(longlong *)(piVar5 + 0x1e) = lVar23 + CONCAT44(uStack_5c,uStack_60);
          }
          timeHourHigh();
        }
      }
    }
  }
  return;
}



// FUN_0c9266f8 @ 0xc9266f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9266f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  uint auStack_ac [8];
  uint auStack_8c [9];
  uint auStack_68 [8];
  uint auStack_48 [9];
  
  if ((int)param_4 < 1) {
    auStack_68[0] = 1;
  }
  else {
    iVar21 = (param_4 & 0xff) << 2;
    func_0x0c595e30(auStack_ac + 1,param_2,iVar21);
    func_0x0c595e30(auStack_8c + 1,param_3,iVar21);
    func_0x0c596e18(auStack_68,0,iVar21);
    auStack_68[0] = 1;
    func_0x0c596e18(auStack_48,0,iVar21);
  }
  puVar3 = auStack_ac + 1;
  puVar2 = auStack_8c + 1;
  bVar1 = (char)param_4 - 1;
  iVar23 = (int)(char)bVar1;
  puVar4 = puVar2 + param_4;
  puVar13 = puVar3 + param_4;
  puVar18 = auStack_68 + param_4;
  puVar5 = auStack_48 + param_4;
  puVar6 = auStack_48 + (param_4 - 1);
  puVar10 = auStack_68 + (param_4 - 1);
  iVar21 = iVar23 + 1;
  puVar19 = auStack_48 + iVar21;
  puVar7 = puVar3 + iVar21;
  puVar14 = puVar2 + iVar21;
  puVar20 = auStack_68 + iVar21;
  puVar12 = puVar14;
  puVar17 = puVar7;
  iVar21 = iVar23;
  if (-1 < iVar23) {
LAB_0c9267d6:
    do {
      uVar22 = puVar17[-1];
      uVar8 = puVar12[-1];
      iVar21 = iVar21 + -1;
      if (uVar8 < uVar22) {
        iVar21 = 1;
joined_r0x0c926894:
        if ((auStack_ac[1] & 1) == 0) {
          uVar22 = auStack_ac[1] & 1;
          uVar8 = uVar22;
          puVar12 = auStack_ac + param_4;
          if (puVar3 < puVar13) {
            do {
              uVar11 = *puVar12;
              puVar17 = puVar12 + -1;
              *puVar12 = uVar8 | uVar11 >> 1;
              uVar8 = uVar11 << 0x1f;
              puVar12 = puVar17;
            } while (puVar17 != puVar13 + (-1 - param_4));
          }
          puVar16 = puVar18;
          if ((auStack_68[0] & 1) == 0) {
            iVar9 = 0;
            puVar12 = puVar14;
            puVar17 = puVar7;
            iVar21 = iVar23;
            if (puVar18 <= auStack_68) goto LAB_0c9267d6;
          }
          else {
            iVar9 = FUN_0c925f70(auStack_68,auStack_68,param_3,param_4);
            if (puVar18 <= auStack_68) goto LAB_0c9268dc;
          }
          do {
            puVar16 = puVar16 + -1;
            uVar8 = *puVar16;
            *puVar16 = uVar22 | uVar8 >> 1;
            uVar22 = uVar8 << 0x1f;
          } while (auStack_68 < puVar16);
LAB_0c9268dc:
          puVar12 = puVar14;
          puVar17 = puVar7;
          iVar21 = iVar23;
          if (iVar9 != 0) {
            *puVar10 = *puVar10 | 0x80000000;
          }
          goto LAB_0c9267d6;
        }
        if ((auStack_8c[1] & 1) == 0) {
          if (puVar2 < puVar4) {
            uVar8 = 0;
            puVar12 = auStack_8c + param_4;
            do {
              uVar22 = *puVar12;
              puVar17 = puVar12 + -1;
              *puVar12 = uVar8 | uVar22 >> 1;
              uVar8 = uVar22 << 0x1f;
              puVar12 = puVar17;
            } while (puVar17 != puVar4 + (-1 - param_4));
          }
          if ((auStack_48[0] & 1) == 0) {
            iVar9 = 0;
            puVar12 = puVar14;
            puVar17 = puVar7;
            iVar21 = iVar23;
            if (puVar5 <= auStack_48) goto LAB_0c9267d6;
          }
          else {
            iVar9 = FUN_0c925f70(auStack_48,auStack_48,param_3,param_4);
            if (puVar5 <= auStack_48) goto LAB_0c92687a;
          }
          uVar8 = 0;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + -1;
            uVar22 = *puVar12;
            *puVar12 = uVar8 | uVar22 >> 1;
            uVar8 = uVar22 << 0x1f;
          } while (auStack_48 < puVar12);
        }
        else {
          if (iVar21 == 1) {
            FUN_0c925fe0(puVar3,puVar3,puVar2,param_4);
            puVar12 = puVar19;
            puVar17 = puVar20;
            iVar21 = iVar23;
            if (puVar3 < puVar13) {
              uVar8 = 0;
              puVar16 = auStack_ac + param_4;
              do {
                uVar22 = *puVar16;
                puVar15 = puVar16 + -1;
                *puVar16 = uVar8 | uVar22 >> 1;
                uVar8 = uVar22 << 0x1f;
                puVar16 = puVar15;
              } while (puVar15 != puVar13 + (-1 - param_4));
            }
            do {
              uVar22 = puVar17[-1];
              uVar8 = puVar12[-1];
              iVar21 = iVar21 + -1;
              if (uVar8 < uVar22) break;
              if (uVar22 < uVar8) {
                FUN_0c925f70(auStack_68,auStack_68,param_3,param_4);
                break;
              }
              puVar12 = puVar12 + -1;
              puVar17 = puVar17 + -1;
            } while (-1 < iVar21 * 0x1000000);
            FUN_0c925fe0(auStack_68,auStack_68,auStack_48,param_4);
            if ((auStack_68[0] & 1) == 0) {
              iVar9 = 0;
              puVar12 = puVar14;
              puVar17 = puVar7;
              iVar21 = iVar23;
              if (puVar18 <= auStack_68) goto LAB_0c9267d6;
            }
            else {
              iVar9 = FUN_0c925f70(auStack_68,auStack_68,param_3,param_4);
              if (puVar18 <= auStack_68) goto LAB_0c9268dc;
            }
            uVar8 = 0;
            puVar12 = puVar18;
            do {
              puVar12 = puVar12 + -1;
              uVar22 = *puVar12;
              *puVar12 = uVar8 | uVar22 >> 1;
              uVar8 = uVar22 << 0x1f;
            } while (auStack_68 < puVar12);
            goto LAB_0c9268dc;
          }
          FUN_0c925fe0(puVar2,puVar2,puVar3,param_4);
          puVar12 = puVar20;
          puVar17 = puVar19;
          iVar21 = iVar23;
          if (puVar2 < puVar4) {
            uVar8 = 0;
            puVar16 = auStack_8c + param_4;
            do {
              uVar22 = *puVar16;
              puVar15 = puVar16 + -1;
              *puVar16 = uVar8 | uVar22 >> 1;
              uVar8 = uVar22 << 0x1f;
              puVar16 = puVar15;
            } while (puVar15 != puVar4 + (-1 - param_4));
          }
          do {
            uVar22 = puVar17[-1];
            uVar8 = puVar12[-1];
            iVar21 = iVar21 + -1;
            if (uVar8 < uVar22) break;
            if (uVar22 < uVar8) {
              FUN_0c925f70(auStack_48,auStack_48,param_3,param_4);
              break;
            }
            puVar12 = puVar12 + -1;
            puVar17 = puVar17 + -1;
          } while (-1 < iVar21 * 0x1000000);
          FUN_0c925fe0(auStack_48,auStack_48,auStack_68,param_4);
          if ((auStack_48[0] & 1) == 0) {
            iVar9 = 0;
            puVar12 = puVar14;
            puVar17 = puVar7;
            iVar21 = iVar23;
            if (puVar5 <= auStack_48) goto LAB_0c9267d6;
          }
          else {
            iVar9 = FUN_0c925f70(auStack_48,auStack_48,param_3,param_4);
            if (puVar5 <= auStack_48) goto LAB_0c92687a;
          }
          uVar8 = 0;
          puVar12 = puVar5;
          do {
            puVar12 = puVar12 + -1;
            uVar22 = *puVar12;
            *puVar12 = uVar8 | uVar22 >> 1;
            uVar8 = uVar22 << 0x1f;
          } while (auStack_48 < puVar12);
        }
LAB_0c92687a:
        puVar12 = puVar14;
        puVar17 = puVar7;
        iVar21 = iVar23;
        if (iVar9 != 0) {
          *puVar6 = *puVar6 | 0x80000000;
        }
        goto LAB_0c9267d6;
      }
      if (uVar22 < uVar8) {
        iVar21 = -1;
        goto joined_r0x0c926894;
      }
      puVar12 = puVar12 + -1;
      puVar17 = puVar17 + -1;
    } while (-1 < iVar21 * 0x1000000);
    if (0 < (int)param_4) {
      func_0x0c595e30(param_1,auStack_68,(bVar1 + 1) * 4);
    }
  }
  return;
}



// FUN_0c51617c @ 0xc51617c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c51617c(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4)

{
  ushort uVar1;
  char *pcVar2;
  uint uVar3;
  code *******pppppppcVar4;
  code *pcVar5;
  int iVar6;
  code *******pppppppcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  code ******ppppppcVar11;
  int extraout_r1;
  code ******ppppppcVar12;
  undefined4 *puVar13;
  code ******ppppppcVar14;
  code ******ppppppcVar15;
  code *****pppppcVar16;
  int iVar17;
  int iVar18;
  code *******pppppppcVar19;
  code *******pppppppcVar20;
  code *pcVar21;
  code *pcVar22;
  code ******ppppppcVar23;
  code ******ppppppcVar24;
  undefined4 *puVar25;
  code *******pppppppcVar26;
  code *******pppppppcVar27;
  uint uVar28;
  int iVar29;
  code *******pppppppcVar30;
  uint uVar31;
  ushort uVar32;
  int iVar33;
  code *******pppppppcVar34;
  uint unaff_r9;
  code ******ppppppcVar35;
  code *pcVar36;
  ushort uVar37;
  code *******pppppppcVar38;
  undefined4 uVar39;
  bool bVar40;
  code *******pppppppcStack_c8;
  code ******ppppppcStack_c4;
  code *******pppppppcStack_c0;
  code ******ppppppcStack_bc;
  code *****pppppcStack_b8;
  code *****pppppcStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  int iStack_a8;
  int *piStack_a0;
  code *******pppppppcStack_94;
  code *******pppppppcStack_90;
  code *******pppppppcStack_8c;
  undefined1 *puStack_88;
  code *******pppppppcStack_84;
  uint uStack_80;
  code *******pppppppcStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 *puStack_70;
  code *******pppppppcStack_6c;
  code *******pppppppcStack_68;
  code *******pppppppcStack_64;
  int iStack_60;
  code *******pppppppcStack_5c;
  code *******pppppppcStack_58;
  char *pcStack_54;
  code *******pppppppcStack_4c;
  code *******pppppppcStack_48;
  code ******ppppppcStack_44;
  undefined1 auStack_40 [4];
  uint uStack_3c;
  code *******pppppppcStack_38;
  code *******pppppppcStack_34;
  code *******pppppppcStack_30;
  code *******pppppppcStack_2c;
  
  puStack_70 = param_4;
  pcStack_54 = param_3;
  if (*param_3 == '\0') {
    iVar6 = 1;
    iVar10 = 0;
    pppppppcVar27 = (code *******)0x0;
    pppppppcStack_2c = (code *******)0x0;
LAB_0c513bc8:
    pppppppcVar4 = pppppppcVar27;
    iVar17 = (int)pppppppcStack_2c - (int)pppppppcVar4;
    iVar8 = iVar17 >> 2;
    switch(iVar8) {
    case 0:
    case 1:
      goto FUN_0c513bf2;
    case 2:
      ppppppcVar11 = *pppppppcVar4;
      if (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(pppppppcStack_2c[-1] + 2)) {
        return;
      }
      *pppppppcVar4 = pppppppcStack_2c[-1];
      pppppppcStack_2c[-1] = ppppppcVar11;
      return;
    case 3:
      ppppppcVar23 = *pppppppcVar4;
      ppppppcVar11 = pppppppcVar4[1];
      uVar37 = *(ushort *)(ppppppcVar11 + 2);
      ppppppcVar35 = pppppppcStack_2c[-1];
      if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
        if (*(ushort *)(ppppppcVar35 + 2) < uVar37) {
          *pppppppcVar4 = ppppppcVar35;
          pppppppcStack_2c[-1] = ppppppcVar23;
          return;
        }
        *pppppppcVar4 = ppppppcVar11;
        pppppppcVar4[1] = ppppppcVar23;
        if (*(ushort *)(ppppppcVar23 + 2) <= *(ushort *)(pppppppcStack_2c[-1] + 2)) {
          return;
        }
        pppppppcVar4[1] = pppppppcStack_2c[-1];
        pppppppcStack_2c[-1] = ppppppcVar23;
        return;
      }
      if (uVar37 <= *(ushort *)(ppppppcVar35 + 2)) {
        return;
      }
      pppppppcVar4[1] = ppppppcVar35;
      pppppppcStack_2c[-1] = ppppppcVar11;
      ppppppcVar11 = *pppppppcVar4;
      if (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(pppppppcVar4[1] + 2)) {
        return;
      }
      *pppppppcVar4 = pppppppcVar4[1];
      pppppppcVar4[1] = ppppppcVar11;
      return;
    case 4:
      ppppppcVar23 = *pppppppcVar4;
      ppppppcVar35 = pppppppcVar4[1];
      uVar37 = *(ushort *)(ppppppcVar35 + 2);
      ppppppcVar11 = pppppppcVar4[2];
      uVar32 = *(ushort *)(ppppppcVar11 + 2);
      if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
        if (uVar32 < uVar37) {
          *pppppppcVar4 = ppppppcVar11;
          pppppppcVar4[2] = ppppppcVar23;
          uVar32 = *(ushort *)(ppppppcVar23 + 2);
          ppppppcVar11 = ppppppcVar23;
        }
        else {
          *pppppppcVar4 = ppppppcVar35;
          pppppppcVar4[1] = ppppppcVar23;
          uVar32 = *(ushort *)(ppppppcVar11 + 2);
          if (uVar32 < *(ushort *)(ppppppcVar23 + 2)) {
            pppppppcVar4[1] = ppppppcVar11;
            pppppppcVar4[2] = ppppppcVar23;
            uVar32 = *(ushort *)(ppppppcVar23 + 2);
            ppppppcVar11 = ppppppcVar23;
          }
        }
      }
      else if (uVar32 < uVar37) {
        pppppppcVar4[1] = ppppppcVar11;
        pppppppcVar4[2] = ppppppcVar35;
        if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
          *pppppppcVar4 = ppppppcVar11;
          pppppppcVar4[1] = ppppppcVar23;
        }
        uVar32 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar11 = ppppppcVar35;
      }
      if (uVar32 <= *(ushort *)(pppppppcStack_2c[-1] + 2)) {
        return;
      }
      pppppppcVar4[2] = pppppppcStack_2c[-1];
      pppppppcStack_2c[-1] = ppppppcVar11;
      ppppppcVar11 = pppppppcVar4[1];
      ppppppcVar23 = pppppppcVar4[2];
      if (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(ppppppcVar23 + 2)) {
        return;
      }
      pppppppcVar4[1] = ppppppcVar23;
      pppppppcVar4[2] = ppppppcVar11;
      ppppppcVar11 = *pppppppcVar4;
      if (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(ppppppcVar23 + 2)) {
        return;
      }
      *pppppppcVar4 = ppppppcVar23;
      pppppppcVar4[1] = ppppppcVar11;
      return;
    case 5:
      ppppppcVar14 = *pppppppcVar4;
      ppppppcVar35 = pppppppcVar4[1];
      uVar37 = *(ushort *)(ppppppcVar35 + 2);
      ppppppcVar23 = pppppppcVar4[2];
      uVar32 = *(ushort *)(ppppppcVar23 + 2);
      ppppppcVar11 = ppppppcVar35;
      if (uVar37 < *(ushort *)(ppppppcVar14 + 2)) {
        if (uVar32 < uVar37) {
          *pppppppcVar4 = ppppppcVar23;
          pppppppcVar4[2] = ppppppcVar14;
          uVar32 = *(ushort *)(ppppppcVar14 + 2);
          ppppppcVar12 = ppppppcVar23;
          ppppppcVar23 = ppppppcVar14;
        }
        else {
          *pppppppcVar4 = ppppppcVar35;
          pppppppcVar4[1] = ppppppcVar14;
          uVar32 = *(ushort *)(ppppppcVar23 + 2);
          ppppppcVar11 = ppppppcVar14;
          ppppppcVar12 = ppppppcVar35;
          if (uVar32 < *(ushort *)(ppppppcVar14 + 2)) {
            pppppppcVar4[1] = ppppppcVar23;
            pppppppcVar4[2] = ppppppcVar14;
            uVar32 = *(ushort *)(ppppppcVar14 + 2);
            ppppppcVar11 = ppppppcVar23;
            ppppppcVar23 = ppppppcVar14;
          }
        }
      }
      else {
        ppppppcVar12 = ppppppcVar14;
        if (uVar32 < uVar37) {
          pppppppcVar4[1] = ppppppcVar23;
          pppppppcVar4[2] = ppppppcVar35;
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar14 + 2)) {
            *pppppppcVar4 = ppppppcVar23;
            pppppppcVar4[1] = ppppppcVar14;
            uVar32 = *(ushort *)(ppppppcVar35 + 2);
            ppppppcVar11 = ppppppcVar14;
            ppppppcVar12 = ppppppcVar23;
            ppppppcVar23 = ppppppcVar35;
          }
          else {
            uVar32 = *(ushort *)(ppppppcVar35 + 2);
            ppppppcVar11 = ppppppcVar23;
            ppppppcVar23 = ppppppcVar35;
          }
        }
      }
      ppppppcVar35 = pppppppcVar4[3];
      uVar37 = *(ushort *)(ppppppcVar35 + 2);
      if (uVar37 < uVar32) {
        pppppppcVar4[2] = ppppppcVar35;
        pppppppcVar4[3] = ppppppcVar23;
        if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
          pppppppcVar4[1] = ppppppcVar35;
          pppppppcVar4[2] = ppppppcVar11;
          if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar12 + 2)) {
            *pppppppcVar4 = ppppppcVar35;
            pppppppcVar4[1] = ppppppcVar12;
            uVar37 = *(ushort *)(ppppppcVar23 + 2);
            ppppppcVar35 = ppppppcVar23;
            goto LAB_0c513c32;
          }
        }
        uVar37 = *(ushort *)(ppppppcVar23 + 2);
        ppppppcVar35 = ppppppcVar23;
      }
LAB_0c513c32:
      if (*(ushort *)(pppppppcStack_2c[-1] + 2) < uVar37) {
        pppppppcVar4[3] = pppppppcStack_2c[-1];
        pppppppcStack_2c[-1] = ppppppcVar35;
        ppppppcVar11 = pppppppcVar4[2];
        ppppppcVar23 = pppppppcVar4[3];
        if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
          pppppppcVar4[2] = ppppppcVar23;
          pppppppcVar4[3] = ppppppcVar11;
          ppppppcVar11 = pppppppcVar4[1];
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            pppppppcVar4[1] = ppppppcVar23;
            pppppppcVar4[2] = ppppppcVar11;
            ppppppcVar11 = *pppppppcVar4;
            if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
              *pppppppcVar4 = ppppppcVar23;
              pppppppcVar4[1] = ppppppcVar11;
            }
          }
        }
      }
      goto FUN_0c513bf2;
    }
    if (iVar17 < 0x5d) {
      if (iVar6 == 0) {
        if (pppppppcStack_2c == pppppppcVar4) {
          return;
        }
        if (pppppppcStack_2c == pppppppcVar4 + 1) {
          return;
        }
        pppppppcVar38 = pppppppcVar4 + -1;
        pppppppcVar27 = pppppppcVar4 + 1;
        do {
          ppppppcVar11 = pppppppcVar38[1];
          pppppppcVar4 = pppppppcVar27 + 1;
          ppppppcVar23 = *pppppppcVar27;
          pppppppcVar38 = pppppppcVar38 + 1;
          pppppppcVar27 = pppppppcVar38;
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            do {
              pppppppcVar20 = pppppppcVar27;
              pppppppcVar20[1] = ppppppcVar11;
              ppppppcVar11 = pppppppcVar20[-1];
              pppppppcVar27 = pppppppcVar20 + -1;
            } while (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2));
            *pppppppcVar20 = ppppppcVar23;
          }
          pppppppcVar27 = pppppppcVar4;
        } while (pppppppcStack_2c != pppppppcVar4);
        return;
      }
      if (pppppppcStack_2c == pppppppcVar4) {
        return;
      }
      if (pppppppcStack_2c == pppppppcVar4 + 1) {
        return;
      }
      pppppppcVar38 = pppppppcVar4 + -1;
      pppppppcVar27 = pppppppcVar4 + 1;
      do {
        pppppppcVar26 = pppppppcVar27 + 1;
        ppppppcVar11 = *pppppppcVar27;
        pppppppcVar27 = pppppppcVar38 + 1;
        pppppppcVar38 = pppppppcVar38 + 1;
        pppppppcVar20 = pppppppcVar38;
        if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(*pppppppcVar27 + 2)) {
          do {
            pppppppcVar27 = pppppppcVar20;
            pppppppcVar27[1] = *pppppppcVar27;
            if (pppppppcVar4 == pppppppcVar27) break;
            pppppppcVar20 = pppppppcVar27 + -1;
          } while (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(pppppppcVar27[-1] + 2));
          *pppppppcVar27 = ppppppcVar11;
        }
        pppppppcVar27 = pppppppcVar26;
        if (pppppppcVar26 == pppppppcStack_2c) {
          return;
        }
      } while( true );
    }
    if (iVar10 != 0) {
      iVar8 = iVar17 >> 3;
      ppppppcVar11 = pppppppcVar4[iVar8];
      ppppppcVar35 = *pppppppcVar4;
      ppppppcVar23 = pppppppcStack_2c[-1];
      uVar37 = *(ushort *)(ppppppcVar35 + 2);
      uVar32 = *(ushort *)(ppppppcVar11 + 2);
      uVar1 = *(ushort *)(ppppppcVar23 + 2);
      iVar10 = iVar10 + -1;
      pppppppcVar27 = pppppppcVar4 + iVar8;
      if (iVar17 < 0x201) {
        if (uVar37 < uVar32) {
          if (uVar1 < uVar37) {
            *pppppppcVar27 = ppppppcVar23;
            pppppppcStack_2c[-1] = ppppppcVar11;
            ppppppcVar11 = *pppppppcVar4;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
          }
          else {
            *pppppppcVar27 = ppppppcVar35;
            *pppppppcVar4 = ppppppcVar11;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (*(ushort *)(pppppppcStack_2c[-1] + 2) < uVar37) {
              *pppppppcVar4 = pppppppcStack_2c[-1];
              pppppppcStack_2c[-1] = ppppppcVar11;
              ppppppcVar11 = *pppppppcVar4;
              uVar37 = *(ushort *)(ppppppcVar11 + 2);
            }
          }
        }
        else {
          ppppppcVar11 = ppppppcVar35;
          if (uVar1 < uVar37) {
            *pppppppcVar4 = ppppppcVar23;
            pppppppcStack_2c[-1] = ppppppcVar35;
            ppppppcVar11 = *pppppppcVar4;
            ppppppcVar23 = *pppppppcVar27;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
              *pppppppcVar27 = ppppppcVar11;
              *pppppppcVar4 = ppppppcVar23;
              uVar37 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar11 = ppppppcVar23;
            }
          }
        }
      }
      else {
        if (uVar32 < uVar37) {
          if (uVar1 < uVar32) {
            *pppppppcVar4 = ppppppcVar23;
            pppppppcStack_2c[-1] = ppppppcVar35;
          }
          else {
            *pppppppcVar4 = ppppppcVar11;
            *pppppppcVar27 = ppppppcVar35;
            if (*(ushort *)(pppppppcStack_2c[-1] + 2) < *(ushort *)(ppppppcVar35 + 2)) {
              *pppppppcVar27 = pppppppcStack_2c[-1];
              pppppppcStack_2c[-1] = ppppppcVar35;
            }
          }
        }
        else if (uVar1 < uVar32) {
          *pppppppcVar27 = ppppppcVar23;
          pppppppcStack_2c[-1] = ppppppcVar11;
          ppppppcVar11 = *pppppppcVar4;
          if (*(ushort *)(*pppppppcVar27 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            *pppppppcVar4 = *pppppppcVar27;
            *pppppppcVar27 = ppppppcVar11;
          }
        }
        ppppppcVar11 = pppppppcVar4[iVar8 + -1];
        ppppppcVar23 = pppppppcVar4[1];
        uVar37 = *(ushort *)(ppppppcVar11 + 2);
        ppppppcVar35 = pppppppcStack_2c[-2];
        pppppppcVar38 = pppppppcVar4 + iVar8 + -1;
        if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
          if (*(ushort *)(ppppppcVar35 + 2) < uVar37) {
            pppppppcVar4[1] = ppppppcVar35;
            pppppppcStack_2c[-2] = ppppppcVar23;
          }
          else {
            pppppppcVar4[1] = ppppppcVar11;
            *pppppppcVar38 = ppppppcVar23;
            if (*(ushort *)(pppppppcStack_2c[-2] + 2) < *(ushort *)(ppppppcVar23 + 2)) {
              *pppppppcVar38 = pppppppcStack_2c[-2];
              pppppppcStack_2c[-2] = ppppppcVar23;
            }
          }
        }
        else if (*(ushort *)(ppppppcVar35 + 2) < uVar37) {
          *pppppppcVar38 = ppppppcVar35;
          pppppppcStack_2c[-2] = ppppppcVar11;
          ppppppcVar11 = pppppppcVar4[1];
          if (*(ushort *)(*pppppppcVar38 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            pppppppcVar4[1] = *pppppppcVar38;
            *pppppppcVar38 = ppppppcVar11;
          }
        }
        ppppppcVar35 = pppppppcVar4[iVar8 + 1];
        ppppppcVar11 = pppppppcVar4[2];
        uVar37 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar23 = pppppppcStack_2c[-3];
        pppppppcVar20 = pppppppcVar4 + iVar8 + 1;
        if (uVar37 < *(ushort *)(ppppppcVar11 + 2)) {
          if (*(ushort *)(ppppppcVar23 + 2) < uVar37) {
            pppppppcVar4[2] = ppppppcVar23;
            pppppppcStack_2c[-3] = ppppppcVar11;
            ppppppcVar11 = *pppppppcVar20;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
          }
          else {
            pppppppcVar4[2] = ppppppcVar35;
            *pppppppcVar20 = ppppppcVar11;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (*(ushort *)(pppppppcStack_2c[-3] + 2) < uVar37) {
              *pppppppcVar20 = pppppppcStack_2c[-3];
              pppppppcStack_2c[-3] = ppppppcVar11;
              ppppppcVar11 = *pppppppcVar20;
              uVar37 = *(ushort *)(ppppppcVar11 + 2);
            }
          }
        }
        else {
          ppppppcVar11 = ppppppcVar35;
          if (*(ushort *)(ppppppcVar23 + 2) < uVar37) {
            *pppppppcVar20 = ppppppcVar23;
            pppppppcStack_2c[-3] = ppppppcVar35;
            ppppppcVar11 = *pppppppcVar20;
            ppppppcVar23 = pppppppcVar4[2];
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
              pppppppcVar4[2] = ppppppcVar11;
              *pppppppcVar20 = ppppppcVar23;
              uVar37 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar11 = ppppppcVar23;
            }
          }
        }
        ppppppcVar35 = *pppppppcVar27;
        ppppppcVar23 = *pppppppcVar38;
        uVar32 = *(ushort *)(ppppppcVar35 + 2);
        if (uVar32 < *(ushort *)(ppppppcVar23 + 2)) {
          if (uVar37 < uVar32) {
            *pppppppcVar38 = ppppppcVar11;
            *pppppppcVar20 = ppppppcVar23;
            ppppppcVar23 = *pppppppcVar27;
          }
          else {
            *pppppppcVar38 = ppppppcVar35;
            *pppppppcVar27 = ppppppcVar23;
            if (*(ushort *)(*pppppppcVar20 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
              *pppppppcVar27 = *pppppppcVar20;
              *pppppppcVar20 = ppppppcVar23;
              ppppppcVar23 = *pppppppcVar27;
            }
          }
        }
        else {
          ppppppcVar23 = ppppppcVar35;
          if (uVar37 < uVar32) {
            *pppppppcVar27 = ppppppcVar11;
            *pppppppcVar20 = ppppppcVar35;
            ppppppcVar23 = *pppppppcVar27;
            ppppppcVar11 = *pppppppcVar38;
            if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
              *pppppppcVar38 = ppppppcVar23;
              *pppppppcVar27 = ppppppcVar11;
              ppppppcVar23 = ppppppcVar11;
            }
          }
        }
        ppppppcVar11 = *pppppppcVar4;
        *pppppppcVar4 = ppppppcVar23;
        *pppppppcVar27 = ppppppcVar11;
        uVar37 = *(ushort *)(*pppppppcVar4 + 2);
        ppppppcVar11 = *pppppppcVar4;
      }
      pppppppcVar27 = pppppppcVar4;
      if ((iVar6 == 0) && (uVar37 <= *(ushort *)(pppppppcVar4[-1] + 2))) {
        pppppppcVar38 = pppppppcStack_2c;
        if (uVar37 < *(ushort *)(pppppppcStack_2c[-1] + 2)) {
          do {
            pppppppcVar20 = pppppppcVar27;
            pppppppcVar27 = pppppppcVar20 + 1;
          } while (*(ushort *)(*pppppppcVar27 + 2) <= uVar37);
          if (pppppppcVar27 < pppppppcStack_2c) goto LAB_0c514492;
        }
        else {
          do {
            pppppppcVar20 = pppppppcVar27;
            pppppppcVar27 = pppppppcVar20 + 1;
            if (pppppppcStack_2c <= pppppppcVar27) goto LAB_0c5140d4;
          } while (*(ushort *)(pppppppcVar20[1] + 2) <= uVar37);
LAB_0c514492:
          do {
            pppppppcVar38 = pppppppcVar38 + -1;
            ppppppcVar23 = *pppppppcVar38;
          } while (uVar37 < *(ushort *)(ppppppcVar23 + 2));
          if (pppppppcVar27 < pppppppcVar38) {
            ppppppcVar35 = *pppppppcVar27;
            do {
              *pppppppcVar27 = ppppppcVar23;
              *pppppppcVar38 = ppppppcVar35;
              do {
                pppppppcVar20 = pppppppcVar27;
                pppppppcVar27 = pppppppcVar20 + 1;
                ppppppcVar35 = *pppppppcVar27;
              } while (*(ushort *)(ppppppcVar35 + 2) <= *(ushort *)(ppppppcVar11 + 2));
              do {
                pppppppcVar38 = pppppppcVar38 + -1;
                ppppppcVar23 = *pppppppcVar38;
              } while (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2));
            } while (pppppppcVar27 < pppppppcVar38);
          }
        }
LAB_0c5140d4:
        if (pppppppcVar4 != pppppppcVar20) {
          *pppppppcVar4 = pppppppcVar27[-1];
        }
        pppppppcVar27[-1] = ppppppcVar11;
        goto LAB_0c513bc8;
      }
      do {
        pppppppcVar38 = pppppppcVar27;
        pppppppcVar27 = pppppppcVar38 + 1;
        ppppppcVar23 = *pppppppcVar27;
      } while (*(ushort *)(ppppppcVar23 + 2) < uVar37);
      pppppppcVar20 = pppppppcStack_2c;
      if (pppppppcVar4 == pppppppcVar38) {
        do {
          if (pppppppcVar20 <= pppppppcVar27) goto LAB_0c51412a;
          pppppppcVar20 = pppppppcVar20 + -1;
        } while (uVar37 <= *(ushort *)(*pppppppcVar20 + 2));
        if (pppppppcVar20 <= pppppppcVar27) {
LAB_0c51412a:
          *pppppppcVar38 = ppppppcVar11;
          goto LAB_0c51412e;
        }
LAB_0c513eb2:
        ppppppcVar35 = *pppppppcVar20;
        do {
          *pppppppcVar27 = ppppppcVar35;
          *pppppppcVar20 = ppppppcVar23;
          do {
            pppppppcVar38 = pppppppcVar27;
            pppppppcVar27 = pppppppcVar38 + 1;
            ppppppcVar23 = *pppppppcVar27;
          } while (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2));
          do {
            pppppppcVar20 = pppppppcVar20 + -1;
            ppppppcVar35 = *pppppppcVar20;
          } while (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(ppppppcVar35 + 2));
        } while (pppppppcVar27 < pppppppcVar20);
        if (pppppppcVar4 == pppppppcVar38) {
          *pppppppcVar38 = ppppppcVar11;
        }
        else {
          *pppppppcVar4 = *pppppppcVar38;
          *pppppppcVar38 = ppppppcVar11;
        }
LAB_0c513ee8:
        FUN_0c513bb8(pppppppcVar4,pppppppcVar38,iVar10,iVar6);
        iVar6 = 0;
        goto LAB_0c513bc8;
      }
      do {
        pppppppcVar20 = pppppppcVar20 + -1;
      } while (uVar37 <= *(ushort *)(*pppppppcVar20 + 2));
      if (pppppppcVar27 < pppppppcVar20) goto LAB_0c513eb2;
      *pppppppcVar4 = *pppppppcVar38;
      *pppppppcVar38 = ppppppcVar11;
      switch((int)pppppppcVar38 - (int)pppppppcVar4 >> 2) {
      case 0:
      case 1:
        bVar40 = true;
LAB_0c5147f8:
        switch((int)pppppppcStack_2c - (int)pppppppcVar27 >> 2) {
        case 0:
        case 1:
          goto FUN_0c5141f8;
        case 2:
          goto FUN_0c5143ea;
        case 3:
          goto FUN_0c51423a;
        case 4:
          goto FUN_0c514206;
        case 5:
          goto FUN_0c514162;
        default:
          goto LAB_0c514412;
        }
      case 2:
        ppppppcVar11 = *pppppppcVar4;
        if (*(ushort *)(pppppppcVar38[-1] + 2) < *(ushort *)(ppppppcVar11 + 2)) {
          *pppppppcVar4 = pppppppcVar38[-1];
          pppppppcVar38[-1] = ppppppcVar11;
        }
        break;
      case 3:
        ppppppcVar23 = *pppppppcVar4;
        ppppppcVar11 = pppppppcVar4[1];
        uVar37 = *(ushort *)(ppppppcVar11 + 2);
        if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
          if (*(ushort *)(pppppppcVar38[-1] + 2) < uVar37) {
            *pppppppcVar4 = pppppppcVar38[-1];
            pppppppcVar38[-1] = ppppppcVar23;
          }
          else {
            *pppppppcVar4 = ppppppcVar11;
            pppppppcVar4[1] = ppppppcVar23;
            if (*(ushort *)(pppppppcVar38[-1] + 2) < *(ushort *)(ppppppcVar23 + 2)) {
              pppppppcVar4[1] = pppppppcVar38[-1];
              pppppppcVar38[-1] = ppppppcVar23;
            }
          }
        }
        else if (*(ushort *)(pppppppcVar38[-1] + 2) < uVar37) {
          pppppppcVar4[1] = pppppppcVar38[-1];
          pppppppcVar38[-1] = ppppppcVar11;
          ppppppcVar11 = *pppppppcVar4;
          if (*(ushort *)(pppppppcVar4[1] + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            *pppppppcVar4 = pppppppcVar4[1];
            pppppppcVar4[1] = ppppppcVar11;
          }
        }
        break;
      case 4:
        ppppppcVar23 = *pppppppcVar4;
        ppppppcVar35 = pppppppcVar4[1];
        uVar32 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar11 = pppppppcVar4[2];
        uVar37 = *(ushort *)(ppppppcVar11 + 2);
        if (uVar32 < *(ushort *)(ppppppcVar23 + 2)) {
          if (uVar37 < uVar32) {
            *pppppppcVar4 = ppppppcVar11;
            pppppppcVar4[2] = ppppppcVar23;
            uVar37 = *(ushort *)(ppppppcVar23 + 2);
            ppppppcVar11 = ppppppcVar23;
          }
          else {
            *pppppppcVar4 = ppppppcVar35;
            pppppppcVar4[1] = ppppppcVar23;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
              pppppppcVar4[1] = ppppppcVar11;
              pppppppcVar4[2] = ppppppcVar23;
              uVar37 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar11 = ppppppcVar23;
            }
          }
        }
        else if (uVar37 < uVar32) {
          pppppppcVar4[1] = ppppppcVar11;
          pppppppcVar4[2] = ppppppcVar35;
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            *pppppppcVar4 = ppppppcVar11;
            pppppppcVar4[1] = ppppppcVar23;
          }
          uVar37 = *(ushort *)(ppppppcVar35 + 2);
          ppppppcVar11 = ppppppcVar35;
        }
        if (*(ushort *)(pppppppcVar38[-1] + 2) < uVar37) {
          pppppppcVar4[2] = pppppppcVar38[-1];
          pppppppcVar38[-1] = ppppppcVar11;
          ppppppcVar23 = pppppppcVar4[2];
code_r0x0c514682:
          ppppppcVar11 = pppppppcVar4[1];
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            pppppppcVar4[1] = ppppppcVar23;
            pppppppcVar4[2] = ppppppcVar11;
            ppppppcVar11 = *pppppppcVar4;
            if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
              *pppppppcVar4 = ppppppcVar23;
              pppppppcVar4[1] = ppppppcVar11;
            }
          }
        }
        break;
      case 5:
        ppppppcVar35 = *pppppppcVar4;
        ppppppcVar23 = pppppppcVar4[1];
        uVar37 = *(ushort *)(ppppppcVar23 + 2);
        ppppppcVar14 = pppppppcVar4[2];
        uVar32 = *(ushort *)(ppppppcVar14 + 2);
        ppppppcVar11 = ppppppcVar14;
        if (uVar37 < *(ushort *)(ppppppcVar35 + 2)) {
          if (uVar32 < uVar37) {
            *pppppppcVar4 = ppppppcVar14;
            pppppppcVar4[2] = ppppppcVar35;
            uVar32 = *(ushort *)(ppppppcVar35 + 2);
            ppppppcVar12 = ppppppcVar14;
            ppppppcVar11 = ppppppcVar35;
          }
          else {
            *pppppppcVar4 = ppppppcVar23;
            pppppppcVar4[1] = ppppppcVar35;
            uVar32 = *(ushort *)(ppppppcVar14 + 2);
            ppppppcVar12 = ppppppcVar23;
            ppppppcVar23 = ppppppcVar35;
            if (uVar32 < *(ushort *)(ppppppcVar35 + 2)) {
              pppppppcVar4[1] = ppppppcVar14;
              pppppppcVar4[2] = ppppppcVar35;
              uVar32 = *(ushort *)(ppppppcVar35 + 2);
              ppppppcVar11 = ppppppcVar35;
              ppppppcVar23 = ppppppcVar14;
            }
          }
        }
        else {
          ppppppcVar12 = ppppppcVar35;
          if (uVar32 < uVar37) {
            pppppppcVar4[1] = ppppppcVar14;
            pppppppcVar4[2] = ppppppcVar23;
            ppppppcVar11 = ppppppcVar23;
            if (*(ushort *)(ppppppcVar14 + 2) < *(ushort *)(ppppppcVar35 + 2)) {
              *pppppppcVar4 = ppppppcVar14;
              pppppppcVar4[1] = ppppppcVar35;
              uVar32 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar12 = ppppppcVar14;
              ppppppcVar23 = ppppppcVar35;
            }
            else {
              uVar32 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar23 = ppppppcVar14;
            }
          }
        }
        ppppppcVar35 = pppppppcVar4[3];
        uVar37 = *(ushort *)(ppppppcVar35 + 2);
        if (uVar37 < uVar32) {
          pppppppcVar4[2] = ppppppcVar35;
          pppppppcVar4[3] = ppppppcVar11;
          if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            pppppppcVar4[1] = ppppppcVar35;
            pppppppcVar4[2] = ppppppcVar23;
            if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar12 + 2)) {
              *pppppppcVar4 = ppppppcVar35;
              pppppppcVar4[1] = ppppppcVar12;
            }
          }
          uVar37 = *(ushort *)(ppppppcVar11 + 2);
          ppppppcVar35 = ppppppcVar11;
        }
        if (*(ushort *)(pppppppcVar38[-1] + 2) < uVar37) {
          pppppppcVar4[3] = pppppppcVar38[-1];
          pppppppcVar38[-1] = ppppppcVar35;
          ppppppcVar11 = pppppppcVar4[2];
          ppppppcVar23 = pppppppcVar4[3];
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            pppppppcVar4[2] = ppppppcVar23;
            pppppppcVar4[3] = ppppppcVar11;
            goto code_r0x0c514682;
          }
        }
        break;
      default:
        ppppppcVar23 = *pppppppcVar4;
        ppppppcVar35 = pppppppcVar4[1];
        uVar37 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar11 = pppppppcVar4[2];
        if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
          if (*(ushort *)(ppppppcVar11 + 2) < uVar37) {
            *pppppppcVar4 = ppppppcVar11;
            pppppppcVar4[2] = ppppppcVar23;
          }
          else {
            *pppppppcVar4 = ppppppcVar35;
            pppppppcVar4[1] = ppppppcVar23;
            if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
              pppppppcVar4[1] = ppppppcVar11;
              pppppppcVar4[2] = ppppppcVar23;
            }
          }
        }
        else if (*(ushort *)(ppppppcVar11 + 2) < uVar37) {
          pppppppcVar4[1] = ppppppcVar11;
          pppppppcVar4[2] = ppppppcVar35;
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            *pppppppcVar4 = ppppppcVar11;
            pppppppcVar4[1] = ppppppcVar23;
          }
        }
        if (pppppppcVar38 != pppppppcVar4 + 3) {
          iVar8 = 0;
          pppppppcVar20 = pppppppcVar4 + 3;
          pppppppcVar26 = pppppppcVar4 + 2;
          do {
            pppppppcVar34 = pppppppcVar20 + 1;
            ppppppcVar11 = *pppppppcVar20;
            pppppppcVar19 = pppppppcVar26;
            pppppppcVar30 = pppppppcVar20;
            if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(*pppppppcVar26 + 2)) {
              do {
                pppppppcVar7 = pppppppcVar19;
                pppppppcStack_30 = pppppppcVar7 + -1;
                *pppppppcVar30 = *pppppppcVar7;
                if (pppppppcVar4 == pppppppcVar7) break;
                pppppppcVar19 = pppppppcStack_30;
                pppppppcVar30 = pppppppcVar7;
              } while (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(pppppppcVar7[-1] + 2));
              iVar8 = iVar8 + 1;
              *pppppppcVar7 = ppppppcVar11;
              pppppppcStack_34 = pppppppcVar38;
              if (iVar8 == 8) {
                bVar40 = pppppppcVar38 == pppppppcVar20 + 1;
                goto LAB_0c5147f8;
              }
            }
            pppppppcVar20 = pppppppcVar34;
            pppppppcVar26 = pppppppcVar26 + 1;
          } while (pppppppcVar38 != pppppppcVar34);
        }
      }
LAB_0c51412e:
      switch((int)pppppppcStack_2c - (int)pppppppcVar27 >> 2) {
      case 0:
      case 1:
        goto FUN_0c513bf2;
      case 2:
        bVar40 = true;
FUN_0c5143ea:
        ppppppcVar11 = *pppppppcVar27;
        if (*(ushort *)(pppppppcStack_2c[-1] + 2) < *(ushort *)(ppppppcVar11 + 2)) {
          *pppppppcVar27 = pppppppcStack_2c[-1];
          pppppppcStack_2c[-1] = ppppppcVar11;
          pppppppcVar27 = pppppppcVar4;
          pppppppcStack_2c = pppppppcVar38;
          if (bVar40) {
            return;
          }
          goto LAB_0c513bc8;
        }
        break;
      case 3:
        bVar40 = true;
FUN_0c51423a:
        ppppppcVar11 = *pppppppcVar27;
        ppppppcVar23 = pppppppcVar38[2];
        uVar37 = *(ushort *)(ppppppcVar23 + 2);
        ppppppcVar35 = pppppppcStack_2c[-1];
        if (uVar37 < *(ushort *)(ppppppcVar11 + 2)) {
          if (*(ushort *)(ppppppcVar35 + 2) < uVar37) {
            *pppppppcVar27 = ppppppcVar35;
            pppppppcStack_2c[-1] = ppppppcVar11;
          }
          else {
            *pppppppcVar27 = ppppppcVar23;
            pppppppcVar38[2] = ppppppcVar11;
            if (*(ushort *)(ppppppcVar11 + 2) <= *(ushort *)(pppppppcStack_2c[-1] + 2)) break;
            pppppppcVar38[2] = pppppppcStack_2c[-1];
            pppppppcStack_2c[-1] = ppppppcVar11;
          }
joined_r0x0c5148b4:
          pppppppcVar27 = pppppppcVar4;
          pppppppcStack_2c = pppppppcVar38;
          if (bVar40) {
            return;
          }
          goto LAB_0c513bc8;
        }
        if (*(ushort *)(ppppppcVar35 + 2) < uVar37) {
          pppppppcVar38[2] = ppppppcVar35;
          pppppppcStack_2c[-1] = ppppppcVar23;
          ppppppcVar11 = *pppppppcVar27;
          if (*(ushort *)(pppppppcVar38[2] + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            *pppppppcVar27 = pppppppcVar38[2];
            pppppppcVar38[2] = ppppppcVar11;
            goto joined_r0x0c5148b4;
          }
        }
        break;
      case 4:
        bVar40 = true;
FUN_0c514206:
        ppppppcVar23 = *pppppppcVar27;
        ppppppcVar35 = pppppppcVar38[2];
        uVar32 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar11 = pppppppcVar38[3];
        uVar37 = *(ushort *)(ppppppcVar11 + 2);
        if (uVar32 < *(ushort *)(ppppppcVar23 + 2)) {
          if (uVar37 < uVar32) {
            *pppppppcVar27 = ppppppcVar11;
            pppppppcVar38[3] = ppppppcVar23;
            uVar37 = *(ushort *)(ppppppcVar23 + 2);
            ppppppcVar11 = ppppppcVar23;
          }
          else {
            *pppppppcVar27 = ppppppcVar35;
            pppppppcVar38[2] = ppppppcVar23;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            if (uVar37 < *(ushort *)(ppppppcVar23 + 2)) {
              pppppppcVar38[2] = ppppppcVar11;
              pppppppcVar38[3] = ppppppcVar23;
              uVar37 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar11 = ppppppcVar23;
            }
          }
        }
        else if (uVar37 < uVar32) {
          pppppppcVar38[2] = ppppppcVar11;
          pppppppcVar38[3] = ppppppcVar35;
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            *pppppppcVar27 = ppppppcVar11;
            pppppppcVar38[2] = ppppppcVar23;
          }
          uVar37 = *(ushort *)(ppppppcVar35 + 2);
          ppppppcVar11 = ppppppcVar35;
        }
        if (*(ushort *)(pppppppcStack_2c[-1] + 2) < uVar37) {
          pppppppcVar38[3] = pppppppcStack_2c[-1];
          pppppppcStack_2c[-1] = ppppppcVar11;
          ppppppcVar11 = pppppppcVar38[3];
LAB_0c5141d8:
          ppppppcVar23 = pppppppcVar38[2];
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            pppppppcVar38[2] = ppppppcVar11;
            pppppppcVar38[3] = ppppppcVar23;
            ppppppcVar23 = *pppppppcVar27;
            if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
              *pppppppcVar27 = ppppppcVar11;
              pppppppcVar38[2] = ppppppcVar23;
            }
          }
        }
        break;
      case 5:
        bVar40 = true;
FUN_0c514162:
        ppppppcVar14 = *pppppppcVar27;
        ppppppcVar23 = pppppppcVar38[2];
        uVar37 = *(ushort *)(ppppppcVar23 + 2);
        ppppppcVar35 = pppppppcVar38[3];
        uVar32 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar11 = ppppppcVar35;
        if (uVar37 < *(ushort *)(ppppppcVar14 + 2)) {
          if (uVar32 < uVar37) {
            *pppppppcVar27 = ppppppcVar35;
            pppppppcVar38[3] = ppppppcVar14;
            uVar32 = *(ushort *)(ppppppcVar14 + 2);
            ppppppcVar11 = ppppppcVar14;
            ppppppcVar12 = ppppppcVar35;
          }
          else {
            *pppppppcVar27 = ppppppcVar23;
            pppppppcVar38[2] = ppppppcVar14;
            uVar32 = *(ushort *)(ppppppcVar35 + 2);
            ppppppcVar12 = ppppppcVar23;
            ppppppcVar23 = ppppppcVar14;
            if (uVar32 < *(ushort *)(ppppppcVar14 + 2)) {
              pppppppcVar38[2] = ppppppcVar35;
              pppppppcVar38[3] = ppppppcVar14;
              uVar32 = *(ushort *)(ppppppcVar14 + 2);
              ppppppcVar11 = ppppppcVar14;
              ppppppcVar23 = ppppppcVar35;
            }
          }
        }
        else {
          ppppppcVar12 = ppppppcVar14;
          if (uVar32 < uVar37) {
            pppppppcVar38[2] = ppppppcVar35;
            pppppppcVar38[3] = ppppppcVar23;
            ppppppcVar11 = ppppppcVar23;
            if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar14 + 2)) {
              *pppppppcVar27 = ppppppcVar35;
              pppppppcVar38[2] = ppppppcVar14;
              uVar32 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar12 = ppppppcVar35;
              ppppppcVar23 = ppppppcVar14;
            }
            else {
              uVar32 = *(ushort *)(ppppppcVar23 + 2);
              ppppppcVar23 = ppppppcVar35;
            }
          }
        }
        ppppppcVar35 = pppppppcVar38[4];
        uVar37 = *(ushort *)(ppppppcVar35 + 2);
        if (uVar37 < uVar32) {
          pppppppcVar38[3] = ppppppcVar35;
          pppppppcVar38[4] = ppppppcVar11;
          if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            pppppppcVar38[2] = ppppppcVar35;
            pppppppcVar38[3] = ppppppcVar23;
            if (*(ushort *)(ppppppcVar35 + 2) < *(ushort *)(ppppppcVar12 + 2)) {
              *pppppppcVar27 = ppppppcVar35;
              pppppppcVar38[2] = ppppppcVar12;
            }
          }
          uVar37 = *(ushort *)(ppppppcVar11 + 2);
          ppppppcVar35 = ppppppcVar11;
        }
        if (*(ushort *)(pppppppcStack_2c[-1] + 2) < uVar37) {
          pppppppcVar38[4] = pppppppcStack_2c[-1];
          pppppppcStack_2c[-1] = ppppppcVar35;
          ppppppcVar23 = pppppppcVar38[3];
          ppppppcVar11 = pppppppcVar38[4];
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            pppppppcVar38[3] = ppppppcVar11;
            pppppppcVar38[4] = ppppppcVar23;
            goto LAB_0c5141d8;
          }
        }
        break;
      default:
        bVar40 = true;
LAB_0c514412:
        ppppppcVar11 = *pppppppcVar27;
        ppppppcVar35 = pppppppcVar38[2];
        uVar37 = *(ushort *)(ppppppcVar35 + 2);
        ppppppcVar23 = pppppppcVar38[3];
        if (uVar37 < *(ushort *)(ppppppcVar11 + 2)) {
          if (*(ushort *)(ppppppcVar23 + 2) < uVar37) {
            *pppppppcVar27 = ppppppcVar23;
            pppppppcVar38[3] = ppppppcVar11;
          }
          else {
            *pppppppcVar27 = ppppppcVar35;
            pppppppcVar38[2] = ppppppcVar11;
            if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
              pppppppcVar38[2] = ppppppcVar23;
              pppppppcVar38[3] = ppppppcVar11;
            }
          }
        }
        else if (*(ushort *)(ppppppcVar23 + 2) < uVar37) {
          pppppppcVar38[2] = ppppppcVar23;
          pppppppcVar38[3] = ppppppcVar35;
          if (*(ushort *)(ppppppcVar23 + 2) < *(ushort *)(ppppppcVar11 + 2)) {
            *pppppppcVar27 = ppppppcVar23;
            pppppppcVar38[2] = ppppppcVar11;
          }
        }
        if (pppppppcStack_2c == pppppppcVar38 + 4) break;
        iVar8 = 0;
        pppppppcVar20 = pppppppcVar38 + 4;
        pppppppcVar26 = pppppppcVar38 + 3;
        do {
          pppppppcStack_30 = pppppppcVar20;
          ppppppcVar11 = *pppppppcStack_30;
          pppppppcVar20 = pppppppcVar26;
          pppppppcVar19 = pppppppcStack_30;
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(*pppppppcVar26 + 2)) {
            do {
              pppppppcVar30 = pppppppcVar20;
              pppppppcStack_34 = pppppppcVar30 + -1;
              *pppppppcVar19 = *pppppppcVar30;
              if (pppppppcVar27 == pppppppcVar30) break;
              pppppppcVar20 = pppppppcStack_34;
              pppppppcVar19 = pppppppcVar30;
            } while (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(pppppppcVar30[-1] + 2));
            iVar8 = iVar8 + 1;
            *pppppppcVar30 = ppppppcVar11;
            pppppppcStack_38 = pppppppcVar38;
            if (iVar8 == 8) {
              if (pppppppcStack_2c == pppppppcStack_30 + 1) goto FUN_0c5141f8;
              if (bVar40) goto LAB_0c513bc8;
              goto LAB_0c513ee8;
            }
          }
          pppppppcVar20 = pppppppcStack_30 + 1;
          pppppppcVar26 = pppppppcVar26 + 1;
        } while (pppppppcStack_2c != pppppppcStack_30 + 1);
        pppppppcVar27 = pppppppcVar4;
        pppppppcStack_2c = pppppppcVar38;
        if (!bVar40) goto LAB_0c513bc8;
        goto FUN_0c513bf2;
      }
FUN_0c5141f8:
      pppppppcVar27 = pppppppcVar4;
      pppppppcStack_2c = pppppppcVar38;
      if (bVar40) {
        return;
      }
      goto LAB_0c513bc8;
    }
    if (pppppppcStack_2c == pppppppcVar4) {
      return;
    }
    iVar10 = iVar8 + -2;
    iVar6 = iVar10 >> 1;
    iVar17 = iVar6 << 2;
    pppppppcVar27 = pppppppcVar4 + iVar6;
    do {
      if (iVar17 >> 2 <= iVar6) {
        iVar29 = (iVar17 >> 2) * 2;
        iVar18 = iVar29 + 1;
        ppppppcVar11 = pppppppcVar4[iVar18];
        iVar29 = iVar29 + 2;
        uVar37 = *(ushort *)(ppppppcVar11 + 2);
        pppppppcVar38 = pppppppcVar4 + iVar18;
        if (iVar29 < iVar8) {
          pppppppcVar20 = pppppppcVar38 + 1;
          uVar32 = *(ushort *)(*pppppppcVar20 + 2);
          if (uVar37 < uVar32) {
            pppppppcVar38 = pppppppcVar38 + 1;
            iVar18 = iVar29;
            ppppppcVar11 = *pppppppcVar20;
            uVar37 = uVar32;
          }
        }
        ppppppcVar23 = *pppppppcVar27;
        pppppppcVar20 = pppppppcVar27;
        if (*(ushort *)(ppppppcVar23 + 2) <= uVar37) {
          do {
            pppppppcVar26 = pppppppcVar38;
            *pppppppcVar20 = ppppppcVar11;
            if (iVar6 < iVar18) break;
            iVar29 = iVar18 * 2 + 1;
            iVar33 = iVar18 * 2 + 2;
            ppppppcVar11 = pppppppcVar4[iVar29];
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            pppppppcVar38 = pppppppcVar4 + iVar29;
            iVar18 = iVar29;
            if (iVar33 < iVar8) {
              pppppppcVar20 = pppppppcVar38 + 1;
              uVar32 = *(ushort *)(*pppppppcVar20 + 2);
              if (uVar37 < uVar32) {
                pppppppcVar38 = pppppppcVar38 + 1;
                iVar18 = iVar33;
                ppppppcVar11 = *pppppppcVar20;
                uVar37 = uVar32;
              }
            }
            pppppppcVar20 = pppppppcVar26;
          } while (*(ushort *)(ppppppcVar23 + 2) <= uVar37);
          *pppppppcVar26 = ppppppcVar23;
        }
      }
      bVar40 = pppppppcVar27 != pppppppcVar4;
      iVar17 = iVar17 + -4;
      pppppppcVar27 = pppppppcVar27 + -1;
    } while (bVar40);
    do {
      iVar6 = 0;
      ppppppcVar11 = *pppppppcVar4;
      pppppppcVar27 = pppppppcVar4;
      do {
        iVar17 = iVar6 * 2 + 2;
        ppppppcVar23 = pppppppcVar27[iVar6 + 1];
        pppppppcVar38 = pppppppcVar27 + iVar6 + 1;
        iVar6 = iVar6 * 2 + 1;
        if ((iVar17 < iVar8) &&
           (pppppppcVar20 = pppppppcVar38 + 1,
           *(ushort *)(ppppppcVar23 + 2) < *(ushort *)(*pppppppcVar20 + 2))) {
          pppppppcVar38 = pppppppcVar38 + 1;
          iVar6 = iVar17;
          ppppppcVar23 = *pppppppcVar20;
        }
        *pppppppcVar27 = ppppppcVar23;
        pppppppcVar27 = pppppppcVar38;
      } while (iVar6 <= iVar10 >> 1);
      pppppppcStack_2c = pppppppcStack_2c + -1;
      if (pppppppcVar38 == pppppppcStack_2c) {
        *pppppppcStack_2c = ppppppcVar11;
      }
      else {
        *pppppppcVar38 = *pppppppcStack_2c;
        pcVar5 = (code *)((int)pppppppcVar38 + (4 - (int)pppppppcVar4));
        *pppppppcStack_2c = ppppppcVar11;
        if (4 < (int)pcVar5) {
          iVar10 = ((int)pcVar5 >> 2) + -2 >> 1;
          ppppppcVar11 = pppppppcVar4[iVar10];
          ppppppcVar23 = *pppppppcVar38;
          iVar6 = iVar10 * 4;
          if (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2)) {
            do {
              pppppppcVar27 = (code *******)((int)pppppppcVar4 + iVar6);
              *pppppppcVar38 = ppppppcVar11;
              if (iVar10 == 0) break;
              iVar10 = (iVar10 + -1) / 2;
              ppppppcVar11 = pppppppcVar4[iVar10];
              iVar6 = iVar10 << 2;
              pppppppcVar38 = pppppppcVar27;
            } while (*(ushort *)(ppppppcVar11 + 2) < *(ushort *)(ppppppcVar23 + 2));
            *pppppppcVar27 = ppppppcVar23;
          }
        }
      }
      if (iVar8 + -1 == 1) {
FUN_0c513bf2:
        return;
      }
      iVar10 = iVar8 + -3;
      iVar8 = iVar8 + -1;
    } while( true );
  }
  iStack_60 = param_2 + 0x1c;
  pppppppcStack_5c = (code *******)0x0;
  pppppppcStack_58 = (code *******)0x0;
  pppppppcVar27 = (code *******)0x0;
  do {
    uVar3 = func_0x0c5975d8(pcStack_54);
    if (uVar3 < 0xb) {
      auStack_40[0] = (char)(uVar3 << 1);
      pppppppcVar4 = (code *******)(auStack_40 + 1);
      if (uVar3 != 0) goto LAB_0c516452;
    }
    else {
      uVar31 = uVar3 + 0x10 & 0xfffffff0;
      pppppppcVar4 = (code *******)FUN_0c9c1e5c(uVar31);
      auStack_40 = (undefined1  [4])(uVar31 | 1);
      uStack_3c = uVar3;
      pppppppcStack_38 = pppppppcVar4;
LAB_0c516452:
      pppppppcVar4 = (code *******)func_0x0c595e30(pppppppcVar4,pcStack_54,uVar3);
    }
    *(code *)((int)pppppppcVar4 + uVar3) = (code)0x0;
    pppppppcVar4 = (code *******)FUN_0c5157d4(iStack_60,auStack_40);
    if ((int)auStack_40 << 0x1f < 0) {
      pppppppcStack_64 = pppppppcVar4;
      FUN_0c9c1eac(pppppppcStack_38,(uint)auStack_40 & 0xfffffffe);
      pppppppcVar4 = pppppppcStack_64;
    }
    pppppppcVar26 = (code *******)((int)pppppppcStack_58 - (int)pppppppcVar27);
    pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
    pppppppcVar20 = pppppppcVar27;
    if (pppppppcVar4 != (code *******)0x0) {
      pppppppcStack_4c = pppppppcVar4;
      auStack_40 = (undefined1  [4])0x2cdba260;
      pppppppcVar19 = (code *******)auStack_40;
      pppppppcStack_30 = pppppppcVar19;
      unaff_r9 = (uint)*(ushort *)(pppppppcVar4 + 2);
      if (pppppppcVar38 == (code *******)0x0) {
        if (pppppppcStack_58 == pppppppcStack_5c) {
          pcVar5 = (code *)0x1;
LAB_0c51659c:
          unaff_r9 = (int)pppppppcStack_5c - (int)pppppppcVar27;
          if (unaff_r9 < 0x7ffffff9) {
            pcVar21 = (code *)(((int)unaff_r9 >> 2) << 1);
            if (pcVar21 < pcVar5) {
              pcVar21 = pcVar5;
            }
            iVar6 = (int)pcVar21 << 2;
          }
          else {
            iVar6 = -4;
          }
          pppppppcStack_64 = pppppppcVar4;
          iVar10 = FUN_0c9c1e5c(iVar6);
          pppppppcVar20 = (code *******)((int)pppppppcVar26 + iVar10);
          pppppppcStack_5c = (code *******)(iVar10 + iVar6);
          pppppppcVar4 = (code *******)(iVar10 + iVar6);
          if (pppppppcVar20 != (code *******)0x0) {
            pppppppcVar4 = pppppppcStack_64;
          }
          pppppppcVar19 = pppppppcVar20 + 1;
          if (pppppppcVar20 != (code *******)0x0) {
            *(code ********)((int)pppppppcVar26 + iVar10) = pppppppcVar4;
          }
          pppppppcVar38 = pppppppcVar20;
          pppppppcVar4 = pppppppcStack_58;
          if (pppppppcVar27 == pppppppcStack_58) {
            pppppppcVar38 = (code *******)0x1;
            pppppppcVar26 = (code *******)0x4;
          }
          else {
            do {
              pppppppcVar26 = pppppppcVar4;
              pppppppcVar4 = pppppppcVar26 + -1;
              pppppppcVar38[-1] = *pppppppcVar4;
              pppppppcVar38 = pppppppcVar38 + -1;
            } while (pppppppcVar27 != pppppppcVar4);
            uVar3 = ~((int)pppppppcStack_58 - (int)pppppppcVar26 & 0xfffffffcU ^ 3);
            pppppppcVar26 = (code *******)(4 - uVar3);
            pppppppcVar20 = (code *******)((int)pppppppcVar20 + uVar3);
            pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
          }
          if (pppppppcVar27 != (code *******)0x0) {
            FUN_0c9c1eac(pppppppcVar27,unaff_r9);
          }
          pppppppcStack_58 = pppppppcVar19;
        }
        else {
LAB_0c516480:
          if (pppppppcStack_58 != (code *******)0x0) {
            *pppppppcStack_58 = (code ******)pppppppcVar4;
          }
          pppppppcVar26 = (code *******)((int)(pppppppcStack_58 + 1) - (int)pppppppcVar27);
          pppppppcStack_58 = pppppppcStack_58 + 1;
          pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
        }
LAB_0c51648e:
        if (pppppppcStack_30 != (code *******)auStack_40) {
LAB_0c516498:
          if (pppppppcStack_30 != (code *******)0x0) {
            if ((*pppppppcStack_30)[5] == (code *****)0xc513b79) {
              FUN_0c9c1eac(pppppppcStack_30,8);
            }
            else {
              (*(code *)(*pppppppcStack_30)[5])();
            }
          }
          goto LAB_0c516308;
        }
      }
      else {
        pppppppcVar30 = (code *******)0x0;
        pppppppcStack_68 = pppppppcVar26;
        pppppppcStack_64 = pppppppcVar4;
        pppppppcStack_6c = pppppppcVar38;
        pppppppcVar34 = pppppppcVar38;
        do {
          while( true ) {
            pppppppcVar26 = (code *******)((uint)((int)pppppppcVar34 + (int)pppppppcVar30) >> 1);
            pppppppcVar38 = pppppppcVar27 + (int)pppppppcVar26;
            ppppppcStack_44 = pppppppcVar27[(int)pppppppcVar26];
            if (pppppppcStack_30 == (code *******)0x0) goto LAB_0c51681a;
            pppppppcVar4 = (code *******)(*pppppppcStack_30)[6];
            if (pppppppcVar4 == (code *******)0xc513b89) {
              uVar3 = (uint)*(ushort *)(pppppppcVar27[(int)pppppppcVar26] + 2);
            }
            else {
              uVar3 = (*(code *)pppppppcVar4)(pppppppcStack_30,&ppppppcStack_44);
            }
            if (uVar3 < unaff_r9) break;
            pppppppcVar19 = (code *******)*pppppppcVar38;
            pppppppcStack_48 = pppppppcVar19;
            if (pppppppcStack_30 == (code *******)0x0) goto LAB_0c51681a;
            pppppppcVar4 = (code *******)(*pppppppcStack_30)[6];
            if (pppppppcVar4 == (code *******)0xc513b89) {
              uVar3 = (uint)*(ushort *)(pppppppcVar19 + 2);
            }
            else {
              uVar3 = (*(code *)pppppppcVar4)(pppppppcStack_30,&pppppppcStack_48);
            }
            if ((uVar3 <= unaff_r9) ||
               (pppppppcVar34 = pppppppcVar26, pppppppcVar26 <= pppppppcVar30)) goto LAB_0c516262;
          }
          pppppppcVar30 = (code *******)((int)pppppppcVar26 + 1);
        } while (pppppppcVar30 < pppppppcVar34);
LAB_0c516262:
        pppppppcVar4 = pppppppcStack_64;
        pppppppcVar26 = pppppppcStack_68;
        pppppppcVar38 = pppppppcStack_6c;
        if (pppppppcStack_6c <= pppppppcVar30) {
          if (pppppppcStack_58 != pppppppcStack_5c) goto LAB_0c516480;
          pcVar5 = (code *)((int)pppppppcStack_6c + 1);
          pppppppcVar19 = pppppppcStack_58;
          if (pcVar5 < (code *)0x40000000) goto LAB_0c51659c;
          goto LAB_0c51681a;
        }
        pppppppcVar20 = (code *******)((int)pppppppcVar30 * 4);
        pppppppcVar34 = pppppppcVar27 + (int)pppppppcVar30;
        if (pppppppcStack_5c <= pppppppcStack_58) {
          pppppppcVar30 = (code *******)((int)pppppppcStack_6c + 1);
          pppppppcVar19 = pppppppcVar20;
          if (pppppppcVar30 < (code *******)0x40000000) {
            unaff_r9 = (int)pppppppcStack_5c - (int)pppppppcVar27;
            iVar6 = (int)unaff_r9 >> 2;
            if (unaff_r9 < 0x7ffffff9) {
              if ((code *******)(iVar6 * 2) < pppppppcVar30) {
                pppppppcVar38 = pppppppcStack_68 + 1;
                goto LAB_0c51661a;
              }
              if ((code *******)(iVar6 << 1) != (code *******)0x0) {
                pppppppcVar38 = (code *******)(iVar6 << 3);
                goto LAB_0c51661a;
              }
              if (pppppppcVar20 != (code *******)0x0) {
                pppppppcStack_5c = (code *******)(iVar6 << 1);
                pppppppcVar30 = pppppppcVar20 + 1;
                pppppppcVar4 = pppppppcStack_64;
                goto LAB_0c516502;
              }
              pppppppcStack_5c = pppppppcStack_64;
              pppppppcStack_64 = pppppppcVar20;
              pppppppcVar20 = (code *******)FUN_0c9c1e5c(4);
              pppppppcVar4 = pppppppcStack_5c;
              pppppppcVar19 = pppppppcStack_64;
              if (pppppppcVar20 != (code *******)0x0) {
                pppppppcVar30 = pppppppcVar20 + 1;
                pppppppcStack_5c = pppppppcVar30;
                goto LAB_0c516502;
              }
              pppppppcVar30 = (code *******)0x4;
              pppppppcStack_5c = (code *******)0x4;
            }
            else {
              pppppppcVar38 = (code *******)0xfffffffc;
LAB_0c51661a:
              pppppppcStack_5c = pppppppcVar20;
              pppppppcVar26 = (code *******)FUN_0c9c1e5c(pppppppcVar38);
              pppppppcVar19 = pppppppcStack_5c;
              pppppppcVar20 = (code *******)((int)pppppppcVar26 + (int)pppppppcStack_5c);
              pppppppcStack_5c = (code *******)((int)pppppppcVar26 + (int)pppppppcVar38);
              if (pppppppcVar20 == (code *******)((int)pppppppcVar26 + (int)pppppppcVar38)) {
                if (pppppppcVar20 <= pppppppcVar26) {
                  pppppppcVar30 = (code *******)(((int)pppppppcVar38 >> 2) << 1);
                  pppppppcVar4 = pppppppcStack_64;
                  if (pppppppcVar30 < (code *******)0x40000000) {
                    pppppppcStack_68 = pppppppcVar19;
                    pppppppcStack_5c = (code *******)(((int)pppppppcVar38 >> 2) << 3);
                    iVar6 = FUN_0c9c1e5c(pppppppcStack_5c);
                    pppppppcStack_5c = (code *******)((int)pppppppcStack_5c + iVar6);
                    pppppppcVar20 = (code *******)(((uint)pppppppcVar30 & 0xfffffffc) + iVar6);
                    FUN_0c9c1eac(pppppppcVar26,pppppppcVar38);
                    pppppppcVar19 = pppppppcStack_68;
                    goto LAB_0c516636;
                  }
                  goto LAB_0c51681a;
                }
                pppppppcVar20 = pppppppcVar20 + -(((int)pppppppcVar19 >> 2) + 1 >> 1);
                pppppppcVar30 = pppppppcVar20 + 1;
                pppppppcVar4 = pppppppcStack_64;
LAB_0c516502:
                *pppppppcVar20 = (code ******)pppppppcVar4;
              }
              else {
LAB_0c516636:
                if (pppppppcVar20 != (code *******)0x0) {
                  pppppppcVar30 = pppppppcVar20 + 1;
                  pppppppcVar4 = pppppppcStack_64;
                  goto LAB_0c516502;
                }
                pppppppcVar30 = (code *******)0x4;
              }
              pppppppcVar38 = pppppppcVar20;
              pppppppcVar4 = pppppppcVar34;
              if (pppppppcVar27 != pppppppcVar34) {
                do {
                  pppppppcVar4 = pppppppcVar4 + -1;
                  pppppppcVar38[-1] = *pppppppcVar4;
                  pppppppcVar38 = pppppppcVar38 + -1;
                } while (pppppppcVar4 != pppppppcVar27);
                pppppppcVar20 =
                     (code *******)((int)pppppppcVar20 + ~((uint)(pppppppcVar19 + -1) ^ 3));
              }
            }
            if (pppppppcStack_58 == pppppppcVar34) {
              pppppppcStack_58 = pppppppcVar30;
            }
            else {
              iVar6 = (int)pppppppcStack_58 - (int)pppppppcVar34;
              if ((iVar6 - 4U < 0x19) ||
                 (pppppppcVar30 == (code *******)((int)(pppppppcVar19 + 1) + (int)pppppppcVar27))) {
                pppppppcVar34 = pppppppcVar34 + -1;
                pppppppcVar4 = pppppppcVar30;
                do {
                  pppppppcVar34 = pppppppcVar34 + 1;
                  pppppppcVar38 = pppppppcVar4 + 1;
                  *pppppppcVar4 = *pppppppcVar34;
                  pppppppcVar4 = pppppppcVar38;
                } while ((code *******)((int)pppppppcVar30 + iVar6) != pppppppcVar38);
              }
              else {
                uVar3 = (iVar6 - 4U >> 2) + 1;
                pppppppcVar4 = pppppppcVar34;
                pppppppcVar38 = pppppppcVar30;
                do {
                  ppppppcVar11 = *pppppppcVar4;
                  ppppppcVar23 = pppppppcVar4[1];
                  pppppppcVar4 = pppppppcVar4 + 2;
                  *pppppppcVar38 = ppppppcVar11;
                  pppppppcVar38[1] = ppppppcVar23;
                  pppppppcVar38 = pppppppcVar38 + 2;
                } while (pppppppcVar34 + (uVar3 & 0xfffffffe) != pppppppcVar4);
                if ((uVar3 & 1) != 0) {
                  pppppppcVar30[uVar3 & 0xfffffffe] = pppppppcVar34[uVar3 & 0xfffffffe];
                }
              }
              pppppppcVar30 = (code *******)((int)pppppppcVar30 + iVar6);
              pppppppcStack_58 = pppppppcVar30;
            }
            pppppppcVar26 = (code *******)((int)pppppppcVar30 - (int)pppppppcVar20);
            pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
            pppppppcStack_58 = pppppppcVar30;
            if (pppppppcVar27 != (code *******)0x0) {
              FUN_0c9c1eac(pppppppcVar27,unaff_r9);
            }
            goto LAB_0c51648e;
          }
          goto LAB_0c51681a;
        }
        pppppppcVar38 = pppppppcVar34 + 1;
        if (pppppppcStack_58 == pppppppcVar34) {
          if (pppppppcStack_58 != (code *******)0x0) {
            *pppppppcStack_58 = (code ******)pppppppcStack_64;
          }
          pppppppcVar26 = (code *******)((int)pppppppcVar38 - (int)pppppppcVar27);
          pppppppcStack_58 = pppppppcVar38;
          pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
          pppppppcVar20 = pppppppcVar27;
          goto LAB_0c51648e;
        }
        unaff_r9 = (int)pppppppcStack_58 - (int)pppppppcVar38;
        pppppppcVar19 = (code *******)((int)pppppppcVar34 + unaff_r9);
        pppppppcVar30 = pppppppcStack_58;
        pppppppcVar38 = pppppppcStack_6c;
        if (pppppppcVar19 < pppppppcStack_58) {
          pcVar5 = (code *)((int)pppppppcStack_58 + (-1 - (int)pppppppcVar19));
          pppppppcVar38 = pppppppcStack_58;
          if (pcVar5 < (code *)0x1c) {
LAB_0c5162b8:
            do {
              pppppppcVar20 = pppppppcVar19 + 1;
              *pppppppcVar38 = *pppppppcVar19;
              pppppppcVar19 = pppppppcVar20;
              pppppppcVar38 = pppppppcVar38 + 1;
            } while (pppppppcVar20 < pppppppcStack_58);
          }
          else {
            pppppppcVar38 =
                 (code *******)((code *)((int)pppppppcVar20 + unaff_r9) + 4 + (int)pppppppcVar27);
            if (pppppppcStack_58 == pppppppcVar38) goto LAB_0c5162b8;
            uVar3 = ((uint)pcVar5 >> 2) + 1;
            pcVar21 = (code *)((int)pppppppcVar20 + unaff_r9) + (int)pppppppcVar27;
            pcVar36 = pcVar21 + (uVar3 >> 1) * 8;
            pppppppcVar38 = pppppppcStack_58;
            do {
              ppppppcVar11 = *(code *******)pcVar21;
              ppppppcVar23 = *(code *******)(pcVar21 + 4);
              pcVar21 = pcVar21 + 8;
              *pppppppcVar38 = ppppppcVar11;
              pppppppcVar38[1] = ppppppcVar23;
              pppppppcVar38 = pppppppcVar38 + 2;
            } while (pcVar36 != pcVar21);
            if ((uVar3 & 1) != 0) {
              pppppppcStack_58[uVar3 & 0xfffffffe] = pppppppcVar19[uVar3 & 0xfffffffe];
            }
          }
          pppppppcVar26 =
               (code *******)
               ((int)(pppppppcStack_58 + ((uint)pcVar5 >> 2) + 1) - (int)pppppppcVar27);
          pppppppcVar30 = pppppppcStack_58 + ((uint)pcVar5 >> 2) + 1;
          pppppppcVar38 = (code *******)((int)pppppppcVar26 >> 2);
        }
        if (unaff_r9 != 0) {
          pppppppcStack_64 = pppppppcVar4;
          func_0x0c595c58((int)pppppppcStack_58 - unaff_r9,pppppppcVar34,unaff_r9);
          pppppppcVar4 = pppppppcStack_64;
        }
        if ((pppppppcVar34 <= &pppppppcStack_4c) && (&pppppppcStack_4c < pppppppcVar30)) {
          pppppppcVar4 = pppppppcStack_48;
        }
        *pppppppcVar34 = (code ******)pppppppcVar4;
        pppppppcStack_58 = pppppppcVar30;
        pppppppcVar20 = pppppppcVar27;
        if (pppppppcStack_30 != (code *******)auStack_40) goto LAB_0c516498;
      }
      if (*(code ******)((int)auStack_40 + 0x10) != (code *****)0xc513b6d) {
        (*(code *)*(code ******)((int)auStack_40 + 0x10))(auStack_40);
      }
    }
LAB_0c516308:
    pcVar2 = pcStack_54;
    iVar6 = func_0x0c5975d8(pcStack_54);
    pcStack_54 = pcVar2 + iVar6 + 1;
    pppppppcVar27 = pppppppcVar20;
  } while (*pcStack_54 != '\0');
  pppppppcVar19 = (code *******)0x0;
  if (pppppppcVar20 != pppppppcStack_58) {
    pppppppcVar19 = (code *******)((0x1f - LZCOUNT(pppppppcVar38)) * 2);
  }
  FUN_0c513bb8(pppppppcVar20,pppppppcStack_58,pppppppcVar19,1);
  pppppppcVar7 = (code *******)*puStack_70;
  pppppppcVar30 = (code *******)puStack_70[1];
  if (0 < (int)pppppppcVar26) {
    iVar6 = puStack_70[2];
    if ((int)pppppppcVar26 <= iVar6 - (int)pppppppcVar30) {
      func_0x0c595c58(pppppppcVar30,pppppppcVar20,pppppppcVar26);
      puStack_70[1] = (code *)((int)pppppppcVar30 + (int)pppppppcVar26);
      goto LAB_0c51657e;
    }
    pppppppcVar34 = (code *******)((int)pppppppcVar30 - (int)pppppppcVar7);
    pppppppcVar38 = (code *******)((int)pppppppcVar38 + ((int)pppppppcVar34 >> 2));
    pppppppcVar4 = (code *******)(iVar6 - (int)pppppppcVar30);
    if ((code *******)0x3fffffff < pppppppcVar38) {
LAB_0c51681a:
      uVar39 = 0xc51681f;
      FUN_0ca47fd4();
      uStack_74 = uVar39;
      uStack_78 = 0xc513b89;
      pppppppcStack_7c = pppppppcVar38;
      uStack_80 = unaff_r9;
      pppppppcStack_84 = pppppppcVar34;
      puStack_88 = (undefined1 *)&puStack_70;
      pppppppcStack_8c = pppppppcVar27;
      pppppppcStack_90 = pppppppcVar30;
      pppppppcStack_94 = pppppppcVar26;
      if (*(code *)pppppppcVar19 != (code)0x0) {
        do {
          uVar3 = func_0x0c5975d8(pppppppcVar19);
          if (uVar3 < 0xb) {
            uStack_b0 = CONCAT31(uStack_b0._1_3_,(char)(uVar3 << 1));
            iVar6 = (int)&uStack_b0 + 1;
            if (uVar3 != 0) goto LAB_0c516a24;
          }
          else {
            uVar31 = uVar3 + 0x10 & 0xfffffff0;
            iVar6 = FUN_0c9c1e5c(uVar31);
            uStack_b0 = uVar31 | 1;
            uStack_ac = uVar3;
            iStack_a8 = iVar6;
LAB_0c516a24:
            iVar6 = func_0x0c595e30(iVar6,pppppppcVar19,uVar3);
          }
          *(undefined1 *)(iVar6 + uVar3) = 0;
          ppppppcVar11 = (code ******)FUN_0c5157d4(extraout_r1 + 0x1c,&uStack_b0);
          if ((int)(uStack_b0 << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_a8,uStack_b0 & 0xfffffffe);
          }
          if (ppppppcVar11 != (code ******)0x0) {
            ppppppcVar23 = *pppppppcVar4;
            pppppppcVar27 = (code *******)pppppppcVar4[1];
            uStack_b0 = 0x2cdba284;
            piStack_a0 = &uStack_b0;
            uVar3 = (int)pppppppcVar27 - (int)ppppppcVar23 >> 3;
            uVar37 = *(ushort *)(ppppppcVar11 + 2);
            pppppppcStack_c8 = pppppppcVar19;
            ppppppcStack_c4 = ppppppcVar11;
            if (uVar3 == 0) {
              pppppppcVar38 = (code *******)pppppppcVar4[2];
              if (pppppppcVar27 == pppppppcVar38) {
                uVar3 = 1;
                iVar6 = 0;
LAB_0c516b4e:
                if ((uint)((int)pppppppcVar38 - (int)ppppppcVar23) < 0x7ffffff1) {
                  uVar31 = ((int)pppppppcVar38 - (int)ppppppcVar23 >> 3) << 1;
                  if (uVar31 < uVar3) {
                    uVar31 = uVar3;
                  }
                  iVar10 = uVar31 << 3;
                }
                else {
                  iVar10 = -8;
                }
                iVar8 = FUN_0c9c1e5c(iVar10);
                ppppppcVar11 = (code ******)(iVar8 + iVar6);
                if (ppppppcVar11 != (code ******)0x0) {
                  *ppppppcVar11 = (code *****)pppppppcStack_c8;
                  ppppppcVar11[1] = (code *****)ppppppcStack_c4;
                }
                ppppppcVar24 = ppppppcVar11 + 2;
                ppppppcVar14 = *pppppppcVar4;
                ppppppcVar12 = pppppppcVar4[1];
                ppppppcVar23 = ppppppcVar11;
                ppppppcVar35 = ppppppcVar12;
                if (ppppppcVar12 != ppppppcVar14) {
                  do {
                    ppppppcVar15 = ppppppcVar35 + -2;
                    pppppcVar16 = ppppppcVar35[-1];
                    ppppppcVar23[-2] = *ppppppcVar15;
                    ppppppcVar23[-1] = pppppcVar16;
                    ppppppcVar23 = ppppppcVar23 + -2;
                    ppppppcVar35 = ppppppcVar15;
                  } while (ppppppcVar15 != ppppppcVar14);
                  ppppppcVar11 = (code ******)
                                 ((int)ppppppcVar11 +
                                 ~((int)ppppppcVar12 + (-8 - (int)ppppppcVar14) & 0xfffffff8U ^ 7));
                }
                ppppppcVar23 = pppppppcVar4[2];
                *pppppppcVar4 = ppppppcVar11;
                pppppppcVar4[1] = ppppppcVar24;
                pppppppcVar4[2] = (code ******)(iVar8 + iVar10);
                if (ppppppcVar14 != (code ******)0x0) {
                  FUN_0c9c1eac(ppppppcVar14,(int)ppppppcVar23 - (int)ppppppcVar14);
                }
                goto LAB_0c5169a4;
              }
LAB_0c516a38:
              if (pppppppcVar27 != (code *******)0x0) {
                *pppppppcVar27 = (code ******)pppppppcStack_c8;
                pppppppcVar27[1] = ppppppcStack_c4;
              }
              pppppppcVar4[1] = (code ******)(pppppppcVar27 + 2);
              if (piStack_a0 == &uStack_b0) goto LAB_0c516a58;
            }
            else {
              uVar31 = 0;
              do {
                while( true ) {
                  uVar28 = uVar31 + uVar3 >> 1;
                  pppppcStack_b8 = ppppppcVar23[uVar28 * 2];
                  pppppcStack_b4 = (ppppppcVar23 + uVar28 * 2)[1];
                  if (piStack_a0 == (int *)0x0) goto LAB_0c516c94;
                  if (*(code **)(*piStack_a0 + 0x18) == (code *)0xc513b2d) {
                    uVar9 = (uint)*(ushort *)(pppppcStack_b4 + 2);
                  }
                  else {
                    uVar9 = (**(code **)(*piStack_a0 + 0x18))(piStack_a0,&pppppcStack_b8);
                    ppppppcVar23 = *pppppppcVar4;
                  }
                  if (uVar9 < uVar37) break;
                  pppppppcStack_c0 = (code *******)ppppppcVar23[uVar28 * 2];
                  ppppppcStack_bc = (code ******)(ppppppcVar23 + uVar28 * 2)[1];
                  if (piStack_a0 == (int *)0x0) goto LAB_0c516c94;
                  if (*(code **)(*piStack_a0 + 0x18) == (code *)0xc513b2d) {
                    uVar3 = (uint)*(ushort *)(ppppppcStack_bc + 2);
                  }
                  else {
                    uVar3 = (**(code **)(*piStack_a0 + 0x18))(piStack_a0,&pppppppcStack_c0);
                    ppppppcVar23 = *pppppppcVar4;
                  }
                  if ((uVar3 <= uVar37) || (uVar3 = uVar28, uVar28 <= uVar31)) goto LAB_0c516910;
                }
                uVar31 = uVar28 + 1;
              } while (uVar31 < uVar3);
LAB_0c516910:
              pppppppcVar27 = (code *******)pppppppcVar4[1];
              pppppppcVar38 = (code *******)pppppppcVar4[2];
              iVar6 = (int)pppppppcVar27 - (int)ppppppcVar23;
              uVar3 = iVar6 >> 3;
              if (uVar3 <= uVar31) {
                if (pppppppcVar27 == pppppppcVar38) {
                  uVar3 = uVar3 + 1;
                  if (0x1fffffff < uVar3) goto LAB_0c516c94;
                  goto LAB_0c516b4e;
                }
                goto LAB_0c516a38;
              }
              ppppppcVar35 = (code ******)(uVar31 * 8);
              pppppppcVar20 = (code *******)(ppppppcVar23 + uVar31 * 2);
              if (pppppppcVar27 < pppppppcVar38) {
                if (pppppppcVar27 == pppppppcVar20) {
                  if (pppppppcVar27 != (code *******)0x0) {
                    *pppppppcVar27 = (code ******)pppppppcStack_c8;
                    pppppppcVar27[1] = ppppppcStack_c4;
                  }
                  pppppppcVar4[1] = (code ******)(pppppppcVar27 + 2);
                }
                else {
                  pppppppcVar26 = pppppppcVar27 + -2;
                  pppppppcVar38 = pppppppcVar27;
                  if ((code *******)0x7 < pppppppcVar27) {
                    uVar3 = 0;
                    uVar31 = (uint)((int)pppppppcVar27 + (-1 - (int)pppppppcVar26)) >> 3;
                    do {
                      iVar6 = uVar3 * 2;
                      iVar10 = uVar3 * 2;
                      bVar40 = uVar3 != uVar31;
                      ppppppcVar23 = (pppppppcVar26 + iVar10)[1];
                      uVar3 = uVar3 + 1;
                      pppppppcVar27[iVar6] = pppppppcVar26[iVar10];
                      (pppppppcVar27 + iVar6)[1] = ppppppcVar23;
                    } while (bVar40);
                    pppppppcVar38 = pppppppcVar27 + (uVar31 + 1) * 2;
                  }
                  pppppppcVar4[1] = (code ******)pppppppcVar38;
                  if (pppppppcVar20 != pppppppcVar26) {
                    pppppppcVar38 =
                         (code *******)
                         (((int)pppppppcVar20 + (int)pppppppcVar27) - (int)pppppppcVar26);
                    do {
                      pppppppcVar34 = pppppppcVar27 + -2;
                      *pppppppcVar34 = pppppppcVar26[-2];
                      pppppppcVar30 = pppppppcVar26 + -1;
                      pppppppcVar26 = pppppppcVar26 + -2;
                      pppppppcVar27[-1] = *pppppppcVar30;
                      pppppppcVar27 = pppppppcVar34;
                    } while (pppppppcVar34 != pppppppcVar38);
                  }
                  pppppppcVar27 = pppppppcVar19;
                  if ((pppppppcVar20 <= &pppppppcStack_c8) && (&pppppppcStack_c8 < pppppppcVar4[1]))
                  {
                    pppppppcVar27 = pppppppcStack_c0;
                    ppppppcVar11 = ppppppcStack_bc;
                  }
                  *pppppppcVar20 = (code ******)pppppppcVar27;
                  pppppppcVar20[1] = ppppppcVar11;
                }
                goto LAB_0c5169a4;
              }
              if (0x1fffffff < uVar3 + 1) goto LAB_0c516c94;
              uVar28 = (int)pppppppcVar38 - (int)ppppppcVar23 >> 3;
              if ((uint)((int)pppppppcVar38 - (int)ppppppcVar23) < 0x7ffffff1) {
                if (uVar28 * 2 < uVar3 + 1) {
                  iVar6 = iVar6 + 8;
                  goto LAB_0c516bd4;
                }
                if ((uVar28 & 0x7fffffff) != 0) {
                  iVar6 = uVar28 << 4;
                  goto LAB_0c516bd4;
                }
                if (ppppppcVar35 != (code ******)0x0) {
                  ppppppcVar11 = (code ******)0x0;
                  ppppppcVar23 = ppppppcVar35;
                  goto LAB_0c516aa0;
                }
                ppppppcVar23 = (code ******)FUN_0c9c1e5c(8);
                ppppppcVar11 = ppppppcVar23 + 2;
LAB_0c516be8:
                if (ppppppcVar23 != (code ******)0x0) goto LAB_0c516aa0;
                ppppppcVar35 = (code ******)0x8;
              }
              else {
                iVar6 = -8;
LAB_0c516bd4:
                ppppppcVar14 = (code ******)FUN_0c9c1e5c(iVar6);
                ppppppcVar23 = ppppppcVar14 + uVar31 * 2;
                ppppppcVar11 = (code ******)((int)ppppppcVar14 + iVar6);
                if (ppppppcVar23 != ppppppcVar11) goto LAB_0c516be8;
                if (ppppppcVar23 <= ppppppcVar14) {
                  iVar10 = iVar6 >> 3;
                  if (0x1fffffff < (uint)(iVar10 << 1)) {
LAB_0c516c94:
                    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  iVar8 = FUN_0c9c1e5c(iVar10 * 0x10);
                  ppppppcVar23 = (code ******)(iVar8 + ((uint)(iVar10 << 1) >> 2) * 8);
                  ppppppcVar11 = (code ******)(iVar8 + iVar10 * 0x10);
                  FUN_0c9c1eac(ppppppcVar14,iVar6);
                  goto LAB_0c516be8;
                }
                ppppppcVar23 = ppppppcVar23 + (((int)ppppppcVar35 >> 3) + 1 >> 1) * -2;
LAB_0c516aa0:
                *ppppppcVar23 = (code *****)pppppppcStack_c8;
                ppppppcVar23[1] = (code *****)ppppppcStack_c4;
                ppppppcVar35 = ppppppcVar23 + 2;
              }
              pppppppcVar27 = (code *******)*pppppppcVar4;
              if (pppppppcVar20 != pppppppcVar27) {
                ppppppcVar14 = ppppppcVar23;
                pppppppcVar38 = pppppppcVar20;
                do {
                  ppppppcVar24 = ppppppcVar14 + -2;
                  ppppppcVar12 = pppppppcVar38[-1];
                  *ppppppcVar24 = (code *****)pppppppcVar38[-2];
                  ppppppcVar14[-1] = (code *****)ppppppcVar12;
                  ppppppcVar14 = ppppppcVar24;
                  pppppppcVar38 = pppppppcVar38 + -2;
                } while (ppppppcVar24 !=
                         (code ******)
                         ((int)ppppppcVar23 + ((int)pppppppcVar27 - (int)pppppppcVar20)));
                ppppppcVar23 = (code ******)
                               ((int)ppppppcVar23 +
                               ~((int)pppppppcVar20 + (-8 - (int)pppppppcVar27) & 0xfffffff8U ^ 7));
              }
              pppppppcVar38 = (code *******)pppppppcVar4[1];
              if (pppppppcVar20 != pppppppcVar38) {
                iVar6 = 0;
                do {
                  puVar25 = (undefined4 *)((int)ppppppcVar35 + iVar6);
                  puVar13 = (undefined4 *)((int)pppppppcVar20 + iVar6);
                  iVar6 = iVar6 + 8;
                  uVar39 = puVar13[1];
                  *puVar25 = *puVar13;
                  puVar25[1] = uVar39;
                } while (iVar6 != (int)pppppppcVar38 - (int)pppppppcVar20);
                ppppppcVar35 = (code ******)((int)ppppppcVar35 + iVar6);
              }
              ppppppcVar14 = pppppppcVar4[2];
              *pppppppcVar4 = ppppppcVar23;
              pppppppcVar4[1] = ppppppcVar35;
              pppppppcVar4[2] = ppppppcVar11;
              if (pppppppcVar27 != (code *******)0x0) {
                FUN_0c9c1eac(pppppppcVar27,(int)ppppppcVar14 - (int)pppppppcVar27);
              }
LAB_0c5169a4:
              if (piStack_a0 == &uStack_b0) {
LAB_0c516a58:
                if (*(code **)(uStack_b0 + 0x10) != (code *)0xc513b11) {
                  (**(code **)(uStack_b0 + 0x10))(&uStack_b0);
                }
                goto LAB_0c5169c2;
              }
            }
            if (piStack_a0 != (int *)0x0) {
              if (*(code **)(*piStack_a0 + 0x14) == (code *)0xc513b1d) {
                FUN_0c9c1eac(piStack_a0,8);
              }
              else {
                (**(code **)(*piStack_a0 + 0x14))();
              }
            }
          }
LAB_0c5169c2:
          iVar6 = func_0x0c5975d8(pppppppcVar19);
          pppppppcVar19 = (code *******)((int)pppppppcVar19 + iVar6 + 1);
        } while (*(code *)pppppppcVar19 != (code)0x0);
      }
      return;
    }
    uVar3 = iVar6 - (int)pppppppcVar7 >> 2;
    if ((uint)(iVar6 - (int)pppppppcVar7) < 0x7ffffff9) {
      if ((code *******)(uVar3 * 2) < pppppppcVar38) {
        iVar10 = (int)pppppppcVar38 * 4;
        goto LAB_0c51671a;
      }
      if ((uVar3 & 0x7fffffff) != 0) {
        iVar10 = uVar3 << 3;
        goto LAB_0c51671a;
      }
      iVar8 = 0;
      pcStack_54 = (char *)0x0;
      pppppppcStack_58 = pppppppcVar30;
    }
    else {
      iVar10 = -4;
LAB_0c51671a:
      iVar8 = FUN_0c9c1e5c(iVar10);
      pppppppcVar7 = (code *******)*puStack_70;
      pppppppcStack_58 = (code *******)puStack_70[1];
      iVar6 = puStack_70[2];
      pcStack_54 = (char *)(iVar8 + iVar10);
    }
    pcVar36 = (code *)((int)pppppppcVar34 + iVar8);
    pcVar21 = pcVar36 + (int)pppppppcVar26;
    pcVar5 = pcVar36;
    do {
      if (pcVar5 != (code *)0x0) {
        *(code *******)pcVar5 = *pppppppcVar27;
      }
      pcVar5 = pcVar5 + 4;
      pppppppcVar27 = pppppppcVar27 + 1;
    } while (pcVar21 != pcVar5);
    pppppppcVar27 = pppppppcVar30;
    pcVar5 = pcVar36;
    if (pppppppcVar30 != pppppppcVar7) {
      do {
        pppppppcVar4 = pppppppcVar27;
        pppppppcVar27 = pppppppcVar4 + -1;
        *(code *******)(pcVar5 + -4) = *pppppppcVar27;
        pcVar5 = pcVar5 + -4;
      } while (pppppppcVar7 != pppppppcVar27);
      pcVar36 = pcVar36 + ~((int)pppppppcVar30 - (int)pppppppcVar4 & 0xfffffffcU ^ 3);
    }
    if (pppppppcVar30 != pppppppcStack_58) {
      iVar10 = (int)pppppppcStack_58 - (int)pppppppcVar30;
      if ((iVar10 - 4U < 0x19) ||
         (pppppppcVar27 = (code *******)((code *)((int)pppppppcVar26 + (int)pppppppcVar34) + iVar8),
         pppppppcVar27 == pppppppcVar30 + 1)) {
        pppppppcVar30 = pppppppcVar30 + -1;
        pcVar5 = pcVar21;
        do {
          pppppppcVar30 = pppppppcVar30 + 1;
          pcVar22 = pcVar5 + 4;
          *(code *******)pcVar5 = *pppppppcVar30;
          pcVar5 = pcVar22;
        } while (pcVar22 != pcVar21 + iVar10);
      }
      else {
        uVar3 = (iVar10 - 4U >> 2) + 1;
        pppppppcVar4 = pppppppcVar30;
        do {
          ppppppcVar11 = *pppppppcVar4;
          ppppppcVar23 = pppppppcVar4[1];
          pppppppcVar4 = pppppppcVar4 + 2;
          *pppppppcVar27 = ppppppcVar11;
          pppppppcVar27[1] = ppppppcVar23;
          pppppppcVar27 = pppppppcVar27 + 2;
        } while (pppppppcVar30 + (uVar3 & 0xfffffffe) != pppppppcVar4);
        if ((uVar3 & 1) != 0) {
          *(code *******)(pcVar21 + (uVar3 & 0xfffffffe) * 4) = pppppppcVar30[uVar3 & 0xfffffffe];
        }
      }
      pcVar21 = pcVar21 + iVar10;
    }
    *puStack_70 = pcVar36;
    puStack_70[1] = pcVar21;
    puStack_70[2] = pcStack_54;
    if (pppppppcVar7 != (code *******)0x0) {
      FUN_0c9c1eac(pppppppcVar7,iVar6 - (int)pppppppcVar7);
    }
  }
  if (pppppppcVar20 == (code *******)0x0) {
    return;
  }
LAB_0c51657e:
  FUN_0c9c1e9c(pppppppcVar20,(int)pppppppcStack_5c - (int)pppppppcVar20);
  return;
}



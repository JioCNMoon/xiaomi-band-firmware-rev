// FUN_0c0e5174 @ 0xc0e5174  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c0e5174(int *param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                 uint *param_6)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  code *pcVar15;
  code *pcVar16;
  code *unaff_r5;
  code *pcVar17;
  undefined1 *puVar18;
  uint uVar19;
  code *pcVar20;
  uint uVar21;
  uint *apuStack_2d4 [2];
  undefined4 uStack_2cc;
  code *pcStack_2c8;
  undefined1 *puStack_2c4;
  undefined1 *puStack_2c0;
  int *piStack_2bc;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  int iStack_2ac;
  uint auStack_2a8 [3];
  int iStack_29c;
  undefined1 auStack_298 [4];
  int *piStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  uint uStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  undefined4 *puStack_27c;
  undefined1 auStack_278 [16];
  undefined4 uStack_268;
  uint uStack_264;
  uint uStack_260;
  uint uStack_25c;
  undefined4 auStack_258 [57];
  undefined4 uStack_174;
  int *piStack_150;
  undefined1 auStack_128 [16];
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_110;
  uint uStack_10c;
  undefined4 auStack_108 [57];
  
  uVar8 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 == 0) {
    piVar9 = (int *)*param_1;
    pcVar15 = (code *)piVar9[4];
    uVar14 = uRam200b24d4;
  }
  else {
    piVar9 = (int *)*param_1;
    pcVar15 = (code *)piVar9[4];
    uVar14 = uRam200b24d0;
  }
  if (pcVar15 == (code *)0x0) {
    if (*piVar9 != 0) {
      if (param_4 == 0) {
        uVar6 = *param_6;
        uVar8 = FUN_0c12d9ec(auStack_108,0xd9,param_5);
        if (0xd7 < uVar8) {
          FUN_0c124180(0x2cb249f0,0x693);
          uStack_174 = 0xd4;
          if (piRam200c81b8 != (int *)0x0) {
            pcVar15 = (code *)(uVar6 >> 0x1c);
            uStack_28c = 0x2cb24a18;
            uStack_288 = 0xb;
            puStack_27c = (undefined4 *)0x200c81b8;
            puVar18 = (undefined1 *)0x0;
            piVar9 = piRam200c81b8;
            uStack_284 = param_4;
            do {
              while( true ) {
                uVar8 = 0;
                bVar1 = (bool)isCurrentModePrivileged();
                if (bVar1) {
                  uVar8 = getCurrentExceptionNumber();
                  uVar8 = uVar8 & 0x1f;
                }
                if (uVar8 == 0) break;
                uStack_280 = uRam200b24d0;
                piVar13 = (int *)*piVar9;
                pcVar16 = (code *)piVar13[4];
                if (pcVar16 == (code *)0x0) goto LAB_0c0e53c0;
LAB_0c0e5380:
                iStack_29c = *piStack_150;
                auStack_2a8[2] = uStack_284;
                auStack_2a8[1] = 0;
                auStack_2a8[0] = uVar6;
                (*pcVar16)(piVar9,uStack_288 & 0xff,uStack_28c);
LAB_0c0e539a:
                puStack_27c = puStack_27c + 1;
                piVar9 = (int *)*puStack_27c;
                if (piVar9 == (int *)0x0) {
                  return;
                }
              }
              uStack_280 = uRam200b24d4;
              piVar13 = (int *)*piVar9;
              pcVar16 = (code *)piVar13[4];
              if (pcVar16 != (code *)0x0) goto LAB_0c0e5380;
LAB_0c0e53c0:
              if (*piVar13 == 0) goto LAB_0c0e539a;
              if (uVar6 == 0) {
                iVar3 = *piStack_150;
                uVar8 = FUN_0c12d9ec(auStack_258,0xd9,uStack_284);
                if (0xd7 < uVar8) {
                  uVar14 = 0xc0e552f;
                  uVar2 = FUN_0c124180(0x2cb249f0,0x693);
                  uStack_28c = CONCAT22(uStack_28c._2_2_,uVar2);
                  uStack_2cc = 0xd4;
                  piVar13 = (int *)0x200c81b8;
                  apuStack_2d4[0] = auStack_2a8;
                  if (piRam200c81b8 != (int *)0x0) {
                    uStack_2b4 = 0;
                    piVar4 = piRam200c81b8;
                    pcStack_2c8 = unaff_r5;
                    puStack_2c4 = puVar18;
                    puStack_2c0 = auStack_298;
                    piStack_2bc = piVar9;
                    uStack_2b0 = uVar14;
                    iStack_2ac = iVar3;
                    do {
                      FUN_0c0e5174(piVar4,0xb,0x2cb24a18,iVar3,uVar6,apuStack_2d4);
                      piVar13 = piVar13 + 1;
                      piVar4 = (int *)*piVar13;
                    } while (piVar4 != (int *)0x0);
                  }
                  return;
                }
                unaff_r5 = (code *)(uVar8 + 0x27);
                pcVar16 = (code *)((uint)unaff_r5 & 0xff);
              }
              else if (pcVar15 == (code *)0x0) {
                pcVar16 = (code *)0x27;
                unaff_r5 = pcVar16;
              }
              else {
                pcVar17 = pcVar16;
                piStack_294 = piVar9;
                do {
                  while( true ) {
                    uVar8 = uVar6 >> (((uint)pcVar16 & 0x7f) << 1) & 3;
                    pcVar7 = pcVar17 + 0x20;
                    puVar12 = (undefined4 *)(auStack_278 + (int)pcVar7);
                    if (uVar8 != 2) break;
                    puVar12 = (undefined4 *)(*piStack_150 + 7U & 0xfffffff8);
                    *piStack_150 = (int)(puVar12 + 2);
                    uVar14 = puVar12[1];
                    *(undefined4 *)(auStack_278 + (int)pcVar7) = *puVar12;
                    if (pcVar17 + 8 < (code *)0xda) {
                      pcVar17 = pcVar17 + 8;
                    }
                    *(undefined4 *)(auStack_278 + 4 + (int)pcVar7) = uVar14;
LAB_0c0e53fe:
                    pcVar16 = pcVar16 + 1;
                    if (pcVar15 == pcVar16) goto LAB_0c0e5460;
                  }
                  if (uVar8 != 3) {
                    if (uVar8 == 1) {
                      if (pcVar17 + 8 < (code *)0xda) {
                        puVar11 = (undefined4 *)(*piStack_150 + 7U & 0xfffffff8);
                        *piStack_150 = (int)(puVar11 + 2);
                        uVar14 = puVar11[1];
                        *puVar12 = *puVar11;
                        *(undefined4 *)(auStack_278 + 4 + (int)pcVar7) = uVar14;
                        pcVar17 = pcVar17 + 8;
                      }
                    }
                    else {
                      puVar11 = (undefined4 *)*piStack_150;
                      if (pcVar17 + 4 < (code *)0xda) {
                        pcVar17 = pcVar17 + 4;
                      }
                      *piStack_150 = (int)(puVar11 + 1);
                      *puVar12 = *puVar11;
                    }
                    goto LAB_0c0e53fe;
                  }
                  puVar11 = (undefined4 *)*piStack_150;
                  pcVar16 = pcVar16 + 1;
                  *piStack_150 = (int)(puVar11 + 1);
                  uStack_290 = *puVar11;
                  *puVar12 = uStack_290;
                  iVar3 = func_0x0c4c85b0(uStack_290);
                  iVar3 = iVar3 + 1;
                  pcVar20 = pcVar17 + iVar3;
                  pcVar7 = pcVar20;
                  if ((code *)0xd9 < pcVar20) {
                    pcVar7 = (code *)0xd9;
                  }
                  if ((code *)0xd9 < pcVar20) {
                    iVar3 = (int)pcVar7 - (int)pcVar17;
                  }
                  FUN_0c130ab8((int)auStack_258 + (int)pcVar17,uStack_290,iVar3);
                  pcVar17 = pcVar7;
                } while (pcVar15 != pcVar16);
LAB_0c0e5460:
                pcVar16 = (code *)((uint)(pcVar17 + 0x27) & 0xff);
                unaff_r5 = pcVar17 + 0x27;
                piVar9 = piStack_294;
              }
              puVar18 = auStack_278;
              FUN_0c0e50b0(uStack_280,puVar18,pcVar16,0x1e);
              uStack_268 = uStack_28c;
              uStack_264 = uStack_288;
              uStack_260 = uStack_284;
              uStack_25c = uVar6;
              (**(code **)*piVar9)(piVar9,puVar18,unaff_r5);
              puStack_27c = puStack_27c + 1;
              piVar9 = (int *)*puStack_27c;
            } while (piVar9 != (int *)0x0);
          }
          return;
        }
        uVar8 = uVar8 + 0x27;
        uVar6 = uVar8 & 0xff;
      }
      else if (param_4 >> 0x1c == 0) {
        uVar6 = 0x27;
        uVar8 = uVar6;
      }
      else {
        uVar21 = (param_4 >> 0x1c) * 2;
        uVar8 = 0;
        uVar6 = 0;
        do {
          while( true ) {
            uVar10 = param_4 >> (uVar8 & 0xff) & 3;
            puVar12 = (undefined4 *)((int)auStack_108 + uVar6);
            uVar19 = uVar6;
            if (uVar10 != 2) break;
            puVar12 = (undefined4 *)(*param_6 + 7 & 0xfffffff8);
            *param_6 = (uint)(puVar12 + 2);
            uVar5 = puVar12[1];
            *(undefined4 *)((int)auStack_108 + uVar6) = *puVar12;
            if (uVar6 + 8 < 0xda) {
              uVar19 = uVar6 + 8;
            }
            *(undefined4 *)((int)auStack_108 + uVar6 + 4) = uVar5;
LAB_0c0e5210:
            uVar8 = uVar8 + 2;
            uVar6 = uVar19;
            if (uVar21 == uVar8) goto LAB_0c0e5270;
          }
          if (uVar10 != 3) {
            if (uVar10 == 1) {
              if (uVar6 + 8 < 0xda) {
                puVar11 = (undefined4 *)(*param_6 + 7 & 0xfffffff8);
                *param_6 = (uint)(puVar11 + 2);
                uVar5 = puVar11[1];
                *puVar12 = *puVar11;
                *(undefined4 *)((int)auStack_108 + uVar6 + 4) = uVar5;
                uVar19 = uVar6 + 8;
              }
            }
            else {
              puVar11 = (undefined4 *)*param_6;
              if (uVar6 + 4 < 0xda) {
                uVar6 = uVar6 + 4;
              }
              *param_6 = (uint)(puVar11 + 1);
              *puVar12 = *puVar11;
              uVar19 = uVar6;
            }
            goto LAB_0c0e5210;
          }
          puVar11 = (undefined4 *)*param_6;
          uVar8 = uVar8 + 2;
          *param_6 = (uint)(puVar11 + 1);
          uVar5 = *puVar11;
          *puVar12 = uVar5;
          iVar3 = func_0x0c4c85b0(uVar5);
          iVar3 = iVar3 + 1;
          uVar19 = iVar3 + uVar6;
          if (0xd9 < uVar19) {
            uVar19 = 0xd9;
            iVar3 = 0xd9 - uVar6;
          }
          FUN_0c130ab8((int)auStack_108 + uVar6,uVar5,iVar3);
          uVar6 = uVar19;
        } while (uVar21 != uVar8);
LAB_0c0e5270:
        uVar6 = uVar19 + 0x27 & 0xff;
        uVar8 = uVar19 + 0x27;
      }
      FUN_0c0e50b0(uVar14,auStack_128,uVar6,0x1e);
      uStack_110 = param_5;
      uStack_118 = param_3;
      uStack_114 = param_2;
      uStack_10c = param_4;
      (**(code **)*param_1)(param_1,auStack_128,uVar8);
      return;
    }
  }
  else {
    (*pcVar15)(param_1,param_2 & 0xff,param_3);
  }
  return;
}



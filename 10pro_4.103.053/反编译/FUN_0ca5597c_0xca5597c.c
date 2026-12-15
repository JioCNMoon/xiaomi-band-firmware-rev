// FUN_0ca5597c @ 0xca5597c  (thumb)

uint * FUN_0ca5597c(int param_1,uint *param_2,undefined4 param_3,code *param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int extraout_r1;
  code *pcVar5;
  int *piVar6;
  uint *puVar7;
  code *pcVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  code *unaff_r4;
  code *pcVar13;
  uint uVar14;
  uint uVar15;
  uint *unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  int in_r12;
  uint uVar17;
  bool bVar18;
  char cVar19;
  undefined4 *puVar20;
  
  puVar2 = *(uint **)(param_1 + 0x1c);
  bVar18 = true;
  pcVar13 = unaff_r4;
  puVar16 = unaff_r5;
  if ((puVar2 == (uint *)0x0) || (bVar18 = true, param_2 == (uint *)0x0)) goto LAB_0ca55a0a;
  pcVar13 = (code *)puVar2[0x16];
  if (pcVar13 == (code *)0x0) {
LAB_0ca559da:
    param_4 = (code *)puVar2[3];
    if (param_4 != (code *)0x0) goto LAB_0ca55a0a;
    param_4 = (code *)param_2[-1];
    pcVar8 = (code *)*puVar2;
    bVar18 = pcVar8 <= param_4;
    if (!bVar18) goto LAB_0ca55a0a;
    pcVar13 = (code *)0x64;
    bVar18 = pcVar8 + puVar2[1] * 100 + -100 <= param_4;
    if ((pcVar8 + puVar2[1] * 100 + -100 < param_4) ||
       (bVar18 = ((uint)(((int)param_4 - (int)pcVar8) * -0x3d70a3d7) >> 2 |
                 ((int)param_4 - (int)pcVar8) * 0x40000000) < 0x28f5c29, !bVar18))
    goto LAB_0ca55a0a;
  }
  else {
    puVar7 = (uint *)(puVar2[2] * ((uint)param_2 / puVar2[2]));
    bVar18 = puVar7 <= param_2;
    if (param_2 == puVar7) goto LAB_0ca559da;
    puVar10 = (uint *)*puVar7;
    puVar16 = (uint *)puVar2[0x13];
    bVar18 = puVar16 <= puVar10;
    if (bVar18) goto LAB_0ca559da;
    puVar16 = (uint *)puVar2[0x14];
    uVar17 = (uint)puVar10 >> ((uint)puVar16 & 0xff);
    pcVar13 = *(code **)(pcVar13 + uVar17 * 4);
    in_r12 = uVar17 << ((uint)puVar16 & 0xff);
    iVar11 = (int)puVar10 - in_r12;
    if (pcVar13 == (code *)0x0) goto LAB_0ca559da;
    in_r12 = iVar11 * 0xc;
    puVar16 = *(uint **)(pcVar13 + iVar11 * 0xc + 4);
    bVar18 = puVar7 <= puVar16;
    if (puVar16 != puVar7) goto LAB_0ca559da;
    puVar16 = (uint *)((int)param_2 - (int)puVar16);
    bVar18 = *(uint **)(pcVar13 + iVar11 * 0xc + 8) <= puVar16;
    if (bVar18) goto LAB_0ca559da;
    param_4 = *(code **)(pcVar13 + in_r12);
  }
  if (param_4 != (code *)0x0) {
    return puVar2;
  }
LAB_0ca55a0a:
  pcVar8 = (code *)0x0;
  cVar19 = true;
  uVar17 = FUN_0ca3dfe4(0x2ccfd984,0x1d0);
  pcVar5 = (code *)(uint)*(byte *)((int)puVar16 + uVar17);
  *(uint *)pcVar8 = uVar17;
  *(code **)(pcVar8 + 4) = pcVar5;
  *(code **)(pcVar8 + 8) = pcVar8;
  *(code **)(pcVar8 + 0xc) = param_4;
  *(undefined1 **)(pcVar8 + 0x10) = &stack0xfffffff0;
  if (!bVar18 || (bool)cVar19) {
LAB_0ca55928:
    if (cVar19 != '\0') {
      puVar16[0x10] = (uint)pcVar5;
    }
    *(code **)pcVar5 = pcVar13;
    *(uint *)pcVar8 = uVar17;
    pcVar8 = *(code **)pcVar5;
    do {
      if (pcVar8 == (code *)0x0) {
        (*(code *)puVar16[7])(puVar16[4],*(undefined4 *)(param_4 + 4));
        uVar17 = *unaff_r6 & 0x7fffffff;
        if (uVar17 == 0x7fffffff) {
          uVar17 = 0xffffffff;
        }
        if (*(uint *)(iRam200b8060 + 0x34) == uVar17) {
          unaff_r5 = unaff_r6;
          if (unaff_r6[4] != 0) {
            uVar17 = unaff_r6[4] - 1;
            unaff_r6[4] = uVar17;
            if (uVar17 == 0) {
              ExclusiveAccess(unaff_r6);
              bVar18 = *unaff_r6 == (*unaff_r6 & 0x7fffffff);
              if (bVar18) {
                *unaff_r6 = 0x7fffffff;
                in_r12 = 0;
              }
              if (!bVar18 || in_r12 != 0) {
                puVar16 = (uint *)FUN_0ca67ffc();
                if (-1 < (int)puVar16) {
                  return puVar16;
                }
                unaff_r6[4] = unaff_r6[4] + 1;
                return puVar16;
              }
            }
            return (uint *)0x0;
          }
        }
        else {
          FUN_0ca3dfe4(0x2ccfc984,0x24e,0);
        }
        uVar1 = FUN_0ca3dfe4(0x2ccfc984,0x24f);
        *(undefined2 *)((int)unaff_r5 + 2) = uVar1;
        puVar20 = (undefined4 *)(extraout_r1 + 8);
        *puVar20 = 0;
        uVar17 = uRam0000000b & 0x7fffffff;
        if (uVar17 == 0x7fffffff) {
          uVar17 = 0xffffffff;
        }
        uVar14 = *(uint *)(iRam200b8060 + 0x34);
        if (uVar14 == uVar17) {
          *puVar20 = uRam0000001b;
          uRam0000001b = 0;
          ExclusiveAccess(0xb);
          bVar18 = uRam0000000b == (uRam0000000b & 0x7fffffff);
          if (bVar18) {
            uRam0000000b = 0x7fffffff;
            uVar14 = 0;
          }
          if (!bVar18 || uVar14 != 0) {
            puVar16 = (uint *)FUN_0ca67ffc();
            if (-1 < (int)puVar16) {
              return puVar16;
            }
            uRam0000001b = *puVar20;
            return puVar16;
          }
        }
        return (uint *)0x0;
      }
      while (pcVar5 = pcVar8, pcVar8 = *(code **)pcVar5, param_4 == pcVar8) {
        if (puVar16[0xf] != 0) {
          cVar19 = param_4 == (code *)puVar16[0x10];
          if ((bool)cVar19) {
            pcVar13 = (code *)0x0;
          }
          else {
            pcVar13 = *(code **)param_4;
          }
          goto LAB_0ca55928;
        }
      }
    } while( true );
  }
  if ((*(uint *)(pcVar5 + 0x1c) - 1 & *(uint *)(pcVar5 + 0x1c)) == 0) {
    puVar16 = *(uint **)pcVar5;
    uVar3 = *(uint *)(pcVar5 + 8);
    uVar14 = *puVar16;
    if (uVar3 == 0) {
      iVar11 = 0x5c;
    }
    else {
      if (*(uint *)(pcVar5 + 4) == 0) {
        puVar2 = puVar16 + -1;
        do {
          puVar2 = puVar2 + 1;
          if (*puVar2 <= uVar14) {
            uVar14 = *puVar2;
          }
        } while (puVar16 + (uVar3 - 1) != puVar2);
      }
      else {
        piVar6 = (int *)(*(uint *)(pcVar5 + 4) - 4);
        puVar16 = puVar16 + -1;
        uVar9 = 0;
        do {
          piVar6 = piVar6 + 1;
          uVar9 = uVar9 + 1;
          if (*piVar6 != 0) {
            uVar14 = 0;
            iVar11 = uVar3 * 100 + 0x5c;
            goto LAB_0ca55a80;
          }
          puVar16 = puVar16 + 1;
          if (*puVar16 <= uVar14) {
            uVar14 = *puVar16;
          }
        } while (uVar9 != uVar3);
      }
      iVar11 = uVar3 * 100 + 0x5c;
    }
LAB_0ca55a80:
    puVar16 = (uint *)(*pcVar8)(unaff_r5,4);
    if (puVar16 != (uint *)0x0) {
      func_0x0cbbb510(puVar16,0,iVar11);
      puVar16[6] = (uint)param_4;
      puVar16[2] = *(uint *)(pcVar5 + 0x1c);
      puVar16[0x11] = *(uint *)(pcVar5 + 0x14);
      uVar3 = *(uint *)(pcVar5 + 0x18);
      puVar16[5] = (uint)pcVar8;
      puVar16[0x12] = uVar3;
      puVar2 = puVar16 + 0x17;
      puVar16[7] = (uint)unaff_r4;
      puVar16[4] = (uint)unaff_r5;
      uVar3 = (*param_4)(unaff_r5,puVar16);
      puVar16[0xf] = 0;
      puVar16[0x10] = 0;
      puVar16[8] = uVar3;
      *puVar16 = (uint)puVar2;
      uVar3 = *(uint *)(pcVar5 + 8);
      puVar16[3] = uVar14;
      puVar16[1] = uVar3;
      puVar16[0xe] = 0;
      FUN_0ca42574(puVar16 + 10);
      uVar14 = *(uint *)(pcVar5 + 8);
      if (*(uint *)(pcVar5 + 8) != 0) {
        uVar3 = 0;
        do {
          puVar7 = puVar2 + uVar3 * 0x19;
          uVar14 = *(uint *)(*(uint *)pcVar5 + uVar3 * 4);
          iVar11 = uVar3 * 4;
          puVar7[2] = uVar14;
          if (puVar16[3] == 0) {
            uVar14 = uVar14 + 4;
            puVar7[2] = uVar14;
          }
          uVar9 = *(uint *)(pcVar5 + 0xc);
          puVar7[7] = (uint)puVar16;
          puVar7[5] = uVar9;
          if ((*(uint *)(pcVar5 + 4) != 0) && (*(int *)(*(uint *)(pcVar5 + 4) + iVar11) != 0)) {
            puVar7[3] = 0;
            puVar7[1] = *(int *)(*(uint *)(pcVar5 + 4) + iVar11) * (uVar14 + 7 & 0xfffffff8) + 4;
            uVar14 = FUN_0ca557f0(puVar7);
            puVar2[uVar3 * 0x19] = uVar14;
            if (uVar14 != 0) {
              puVar16[8] = puVar16[8] + puVar7[1];
              goto LAB_0ca55b4e;
            }
LAB_0ca55bf4:
            uVar14 = uVar3;
            if (uVar3 < *(uint *)(pcVar5 + 8)) {
              if (uVar3 != 0) {
                puVar2 = puVar16 + -2 + uVar3 * 0x19;
                do {
                  puVar7 = puVar2 + -0x19;
                  FUN_0ca55690(puVar2);
                  puVar2 = puVar7;
                } while (puVar7 != puVar16 + -2);
              }
              goto LAB_0ca55c1c;
            }
            break;
          }
          puVar7[3] = *(uint *)(pcVar5 + 0x1c) - puVar16[3];
LAB_0ca55b4e:
          puVar7[8] = uVar17;
          puVar7[9] = 0xca557f1;
          puVar7[10] = 0xca55955;
          if (puVar16[3] == 0) {
            uVar14 = 0;
          }
          else {
            uVar14 = 0xca5597d;
          }
          puVar7[0xb] = uVar14;
          iVar4 = FUN_0ca54fa4(puVar7);
          if (iVar4 < 0) goto LAB_0ca55bf4;
          uVar14 = *(uint *)(pcVar5 + 8);
          uVar9 = uVar3 + 1;
          if (uVar9 == uVar14) break;
          uVar12 = *(int *)(*(uint *)pcVar5 + iVar11 + 4) - *(int *)(*(uint *)pcVar5 + iVar11);
          if (uVar3 == 0) {
            puVar16[9] = uVar12;
            uVar15 = *(uint *)(pcVar5 + 8);
            uVar14 = 1;
          }
          else {
            uVar15 = uVar14;
            uVar14 = uVar9;
            if (puVar16[9] != uVar12) {
              puVar16[9] = 0;
              uVar15 = *(uint *)(pcVar5 + 8);
            }
          }
          uVar3 = uVar14;
        } while (uVar14 < uVar15);
      }
      if (puVar16[3] == 0) {
        return puVar16;
      }
      puVar16[0x14] = 0x20 - LZCOUNT(*(uint *)(pcVar5 + 0x20) / 0xc);
      uVar17 = *(uint *)(pcVar5 + 0x20);
      puVar16[0x15] = uVar17 >> 2;
      uVar17 = FUN_0ca55744(puVar16,4,uVar17 & 0xfffffffc);
      puVar16[0x16] = uVar17;
      if (uVar17 != 0) {
        func_0x0cbbb510(uVar17,0,puVar16[0x15] << 2);
        return puVar16;
      }
      if (uVar14 != 0) {
        puVar2 = puVar16 + -2 + uVar14 * 0x19;
        do {
          puVar7 = puVar2 + -0x19;
          FUN_0ca55690(puVar2);
          puVar2 = puVar7;
        } while (puVar7 != puVar16 + -2);
      }
LAB_0ca55c1c:
      (*unaff_r4)(unaff_r5,puVar16);
    }
  }
  return (uint *)0x0;
}



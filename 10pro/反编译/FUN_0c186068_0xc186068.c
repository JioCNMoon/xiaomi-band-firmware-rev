// FUN_0c186068 @ 0xc186068  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0c186068(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  uint uStack_ac;
  uint uStack_a4;
  uint uStack_9c;
  undefined4 *puStack_98;
  int iStack_94;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int aiStack_58 [6];
  undefined1 auStack_40 [4];
  uint uStack_3c;
  int iStack_38;
  undefined1 auStack_34 [8];
  undefined4 uStack_2c;
  
  iVar13 = param_4[1];
  if (iVar13 != 0) {
    puVar11 = (uint *)param_4[2] + iVar13;
    do {
      puVar11 = puVar11 + -1;
      if (*puVar11 != 0) {
        if (*param_4 < 1) {
          return -4;
        }
        uVar14 = *(uint *)param_4[2] & 1;
        if (uVar14 == 0) {
          return -4;
        }
        iVar13 = param_3[1];
        if (iVar13 != 0) {
          iVar4 = param_3[2];
          piVar12 = (int *)(iVar4 + iVar13 * 4);
          goto LAB_0c1860c0;
        }
        iVar4 = param_3[2];
        goto LAB_0c1860d0;
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  return -4;
  while (uVar15 != uVar7) {
LAB_0c186582:
    uVar3 = FUN_0c18b55c(uVar15,0);
    iVar9 = FUN_0c18bac4(&uStack_70,piVar12,uVar3);
    uVar15 = uVar15 + 1;
    piVar12 = piVar12 + 3;
    iVar8 = iStack_5c;
    if (iVar9 != 0) goto LAB_0c1863b8;
  }
  FUN_0c187ccc(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar6,iVar13);
  goto LAB_0c18624c;
LAB_0c18637e:
  do {
    piVar17 = aiStack_58;
    uVar18 = 0;
    piVar12 = piVar17;
    do {
      uVar3 = FUN_0c18b55c(uVar18,0);
      iVar9 = FUN_0c18bac4(&uStack_70,piVar12,uVar3);
      uVar18 = uVar18 + 1;
      piVar12 = piVar12 + 3;
      iVar8 = iStack_5c;
      if (iVar9 != 0) goto LAB_0c1863b8;
    } while (uVar18 != uVar7);
    uVar18 = uVar15 + 1;
    FUN_0c187ccc(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar6,iVar13)
    ;
    uVar15 = uVar14;
  } while (uVar18 < uVar16);
  uVar16 = 0;
  do {
    uVar3 = FUN_0c18b55c(uVar16,uStack_a4);
    iVar9 = FUN_0c18bac4(&uStack_70,piVar17,uVar3);
    uVar16 = uVar16 + 1;
    piVar17 = piVar17 + 3;
    iVar8 = iStack_5c;
    if (iVar9 != 0) goto LAB_0c1863b8;
  } while (uVar16 != uVar7);
  FUN_0c187ccc(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar6,iVar13);
  uVar16 = 0;
  uStack_a4 = 0;
  uStack_ac = uVar14;
  goto LAB_0c18624c;
  while (puStack_98 = (undefined4 *)((int)puStack_98 + 1), (undefined4 *)uVar16 != puStack_98) {
LAB_0c186716:
    piVar17 = aiStack_58;
    uVar14 = 0;
    piVar12 = piVar17;
    do {
      uVar3 = FUN_0c18b55c(uVar14,0);
      iVar9 = FUN_0c18bac4(&uStack_70,piVar12,uVar3);
      uVar14 = uVar14 + 1;
      piVar12 = piVar12 + 3;
      iVar8 = iStack_5c;
      if (iVar9 != 0) goto LAB_0c1863b8;
    } while (uVar14 != uVar7);
    FUN_0c187ccc(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar6,iVar13)
    ;
    uStack_a4 = uStack_a4 << 1;
    if ((uStack_a4 & uVar7) != 0) {
      uVar14 = 0;
      do {
        uVar3 = FUN_0c18b55c(uVar14,1);
        iVar9 = FUN_0c18bac4(&uStack_70,piVar17,uVar3);
        uVar14 = uVar14 + 1;
        piVar17 = piVar17 + 3;
        iVar8 = iStack_5c;
        if (iVar9 != 0) goto LAB_0c1863b8;
      } while (uVar14 != uVar7);
      FUN_0c187ccc(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar6,
                   iVar13);
    }
  }
LAB_0c186786:
  uStack_80 = 1;
  FUN_0c187ccc(aiStack_58[2],aiStack_58[2],&uStack_80,1,param_4[2],param_4[1],uVar6,iVar13);
  iVar8 = iStack_5c;
  if ((((iVar4 != -1) || (param_3[1] == 0)) || (-1 < *(int *)param_3[2] << 0x1f)) ||
     (aiStack_58[0] = iVar4, iVar9 = FUN_0c1850f4(aiStack_58,param_4,aiStack_58,1), iVar9 == 0)) {
    FUN_0c184814(param_1,aiStack_58);
    iVar9 = 0;
  }
  goto LAB_0c1863b8;
  while (iVar13 = iVar13 + -1, iVar13 != 0) {
LAB_0c1860c0:
    piVar12 = piVar12 + -1;
    if (*piVar12 != 0) {
      if (*param_3 < 0) {
        return -4;
      }
      break;
    }
  }
LAB_0c1860d0:
  uVar5 = FUN_0c1876a4(iVar4);
  if (0x2000 < uVar5) {
    return -4;
  }
  uVar5 = FUN_0c1876a4(param_4[2],param_4[1]);
  if (0x2000 < uVar5) {
    return -4;
  }
  uVar6 = FUN_0c187c90(param_4[2]);
  uStack_7c = 1;
  iStack_78 = 0;
  iStack_64 = 1;
  iStack_60 = 0;
  uStack_70 = 1;
  iStack_6c = 0;
  puStack_74 = (undefined4 *)0x0;
  iStack_5c = 0;
  iStack_68 = 0;
  func_0x0c4c8980(aiStack_58,0,0x30);
  uVar7 = FUN_0c1876a4(param_3[2],param_3[1]);
  uVar5 = uVar14;
  if (0x17 < uVar7) {
    uVar5 = 2;
  }
  if (uVar7 < 0x18) {
    uVar7 = 2;
  }
  else {
    uVar7 = 4;
  }
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  aiStack_58[0] = 1;
  FUN_0c184814(aiStack_58,param_1);
  iVar13 = aiStack_58[1];
  uVar16 = param_4[1] + 1;
  if (uVar16 < 0x2711) {
    if ((uint)aiStack_58[1] < uVar16) {
      iVar8 = async_complete_screen_state_change(uVar16,4);
      iVar4 = aiStack_58[2];
      if (iVar8 != 0) {
        if (aiStack_58[2] != 0) {
          func_0x0c4c8db0(iVar8,aiStack_58[2]);
          FUN_0c1996f0(iVar4,iVar13 << 2);
          aod_alarm_cb(aiStack_58[2]);
        }
        aiStack_58[1] = uVar16;
        aiStack_58[2] = iVar8;
        if ((uint)aiStack_58[4] < uVar16) goto LAB_0c186320;
LAB_0c1862f2:
        if (uVar16 * 2 < 0x2711) {
LAB_0c186300:
          iStack_94 = uVar16 * 2;
          iVar13 = async_complete_screen_state_change(iStack_94,4);
          if (iVar13 != 0) goto LAB_0c18617a;
        }
      }
    }
    else if ((uint)aiStack_58[4] < uVar16) {
LAB_0c186320:
      iVar13 = aiStack_58[4];
      iVar8 = async_complete_screen_state_change(uVar16,4);
      iVar4 = aiStack_58[5];
      if (iVar8 != 0) {
        if (aiStack_58[5] != 0) {
          func_0x0c4c8db0(iVar8,aiStack_58[5]);
          FUN_0c1996f0(iVar4,iVar13 << 2);
          aod_alarm_cb(aiStack_58[5]);
        }
        aiStack_58[4] = uVar16;
        aiStack_58[5] = iVar8;
        goto LAB_0c1862f2;
      }
    }
    else {
      iVar13 = uVar16 * 2;
      if (uVar16 * 2 < 0x2711) {
        if (iVar13 != 0) goto LAB_0c186300;
LAB_0c18617a:
        iStack_94 = uVar16 * 2;
        iVar4 = *param_2;
        if (iVar4 == -1) {
          iVar9 = FUN_0c184814(&iStack_64,param_2);
          iVar8 = iStack_5c;
          if (iVar9 != 0) goto LAB_0c1863b8;
          param_2 = &iStack_64;
          iStack_64 = 1;
        }
        if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
          puVar10 = (undefined4 *)async_complete_screen_state_change(1,4);
          if (puVar10 != (undefined4 *)0x0) {
            iVar8 = param_4[1];
            *puVar10 = 1;
            iStack_78 = 1;
            puStack_74 = puVar10;
            iVar9 = FUN_0c184bfc(&uStack_7c,iVar8 << 6);
            iVar8 = iStack_5c;
            if ((iVar9 != 0) ||
               (iVar9 = FUN_0c185fd4(&uStack_7c,&uStack_7c,param_4), iVar8 = iStack_5c, iVar9 != 0))
            goto LAB_0c1863b8;
            if (param_5 != (undefined4 *)0x0) {
              *param_5 = uStack_7c;
              param_5[1] = iStack_78;
              param_5[2] = puStack_74;
            }
            goto LAB_0c1861aa;
          }
          goto LAB_0c186866;
        }
        uStack_7c = *param_5;
        iStack_78 = param_5[1];
        puStack_74 = (undefined4 *)param_5[2];
LAB_0c1861aa:
        puStack_98 = &uStack_7c;
        iVar8 = FUN_0c184db4(param_2,param_4);
        piVar12 = aiStack_58 + 3;
        if (iVar8 < 0) {
          iVar9 = FUN_0c184814(piVar12,param_2);
          iVar8 = iStack_5c;
          if (iVar9 != 0) goto LAB_0c1863b8;
          iVar9 = param_4[1];
          uVar16 = aiStack_58[4];
          iVar8 = aiStack_58[5];
          goto LAB_0c1861e8;
        }
        iVar9 = FUN_0c185fd4(piVar12,param_2,param_4);
        iVar1 = aiStack_58[4];
        iVar8 = iStack_5c;
        if (iVar9 != 0) goto LAB_0c1863b8;
        iVar9 = param_4[1];
        uVar15 = iVar9 + 1;
        if (10000 < uVar15) goto LAB_0c186866;
        uVar16 = aiStack_58[4];
        iVar8 = aiStack_58[5];
        if ((uint)aiStack_58[4] < uVar15) {
          iVar8 = async_complete_screen_state_change(uVar15,4);
          iVar2 = aiStack_58[5];
          if (iVar8 == 0) goto LAB_0c186866;
          uVar16 = uVar15;
          if (aiStack_58[5] != 0) {
            func_0x0c4c8db0(iVar8,aiStack_58[5]);
            FUN_0c1996f0(iVar2,iVar1 << 2);
            aod_alarm_cb(aiStack_58[5]);
            iVar9 = param_4[1];
          }
        }
LAB_0c1861e8:
        aiStack_58[5] = iVar8;
        aiStack_58[4] = uVar16;
        FUN_0c187ccc(aiStack_58[5],aiStack_58[5],puStack_74,iStack_78,param_4[2],iVar9,uVar6,iVar13)
        ;
        iVar9 = FUN_0c184814(aiStack_58,puStack_98);
        iVar8 = iStack_5c;
        if (iVar9 != 0) goto LAB_0c1863b8;
        uStack_80 = 1;
        FUN_0c187ccc(aiStack_58[2],aiStack_58[2],&uStack_80,1,param_4[2],param_4[1],uVar6,iVar13);
        uVar16 = uStack_3c;
        if (uVar5 != 2) goto LAB_0c18623a;
        uVar15 = param_4[1] + 1;
        if (uVar15 < 0x2711) {
          iVar8 = iStack_38;
          if (uStack_3c < uVar15) {
            iVar8 = async_complete_screen_state_change(uVar15,4);
            iVar9 = iStack_38;
            if (iVar8 == 0) goto LAB_0c186866;
            uStack_3c = uVar15;
            if (iStack_38 != 0) {
              func_0x0c4c8db0(iVar8,iStack_38);
              FUN_0c1996f0(iVar9,uVar16 << 2);
              aod_alarm_cb(iStack_38);
            }
          }
          iStack_38 = iVar8;
          iVar9 = FUN_0c184814(auStack_40,piVar12);
          iVar8 = iStack_5c;
          if (iVar9 == 0) {
            FUN_0c187ccc(iStack_38,iStack_38,iStack_38,uStack_3c,param_4[2],param_4[1],uVar6,iVar13)
            ;
            iVar9 = FUN_0c18470c(auStack_34,param_4[1] + 1);
            if ((iVar9 == 0) && (iVar9 = FUN_0c184814(auStack_34,auStack_40), iVar9 == 0)) {
              FUN_0c187ccc(uStack_2c,uStack_2c,aiStack_58[5],aiStack_58[4],param_4[2],param_4[1],
                           uVar6,iVar13);
LAB_0c18623a:
              uVar16 = 0;
              uStack_9c = param_3[1];
              uStack_ac = 0;
              uStack_a4 = 0;
              puStack_98 = (undefined4 *)0x0;
LAB_0c18624c:
              if (puStack_98 == (undefined4 *)0x0) goto LAB_0c186294;
              do {
                puStack_98 = (undefined4 *)((int)puStack_98 - 1);
                while( true ) {
                  uVar15 = *(uint *)(param_3[2] + uStack_9c * 4) >> ((uint)puStack_98 & 0xff) & 1;
                  if (uVar15 == 0) {
                    if (uStack_ac == 0) goto LAB_0c18624c;
                    if (uStack_ac == 1) {
                      piVar12 = aiStack_58;
                      uVar15 = 0;
                      goto LAB_0c186582;
                    }
                  }
                  uVar16 = uVar16 + 1;
                  uStack_a4 = uStack_a4 | uVar15 << (uVar5 - uVar16 & 0xff);
                  if (uVar5 == uVar16) {
                    uVar15 = 0;
                    goto LAB_0c18637e;
                  }
                  uStack_ac = 2;
                  if (puStack_98 != (undefined4 *)0x0) break;
LAB_0c186294:
                  if (uStack_9c == 0) {
                    if (uVar16 == 0) goto LAB_0c186786;
                    puStack_98 = (undefined4 *)uStack_9c;
                    goto LAB_0c186716;
                  }
                  uStack_9c = uStack_9c - 1;
                  puStack_98 = (undefined4 *)0x1f;
                }
              } while( true );
            }
          }
        }
        else {
LAB_0c186866:
          iVar9 = -0x10;
          iVar8 = iStack_5c;
        }
        goto LAB_0c1863b8;
      }
    }
  }
  iVar9 = -0x10;
  iVar13 = 0;
  iStack_94 = 0;
  iVar8 = 0;
LAB_0c1863b8:
  if (uVar5 < uVar7) {
    piVar12 = aiStack_58 + uVar5 * 3;
    do {
      while (piVar12[2] != 0) {
        FUN_0c1996f0(piVar12[2],piVar12[1] << 2);
        aod_alarm_cb(piVar12[2]);
        piVar12[2] = 0;
        *piVar12 = 1;
        piVar12[1] = 0;
        piVar12 = piVar12 + 3;
        if (piVar12 == aiStack_58 + uVar7 * 3) goto LAB_0c186402;
      }
      *piVar12 = 1;
      piVar12[1] = 0;
      piVar12 = piVar12 + 3;
    } while (piVar12 != aiStack_58 + uVar7 * 3);
  }
LAB_0c186402:
  if (aiStack_58[2] != 0) {
    FUN_0c1996f0(aiStack_58[2],aiStack_58[1] << 2);
    aod_alarm_cb(aiStack_58[2]);
  }
  aiStack_58[0] = 1;
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  if (aiStack_58[5] != 0) {
    FUN_0c1996f0(aiStack_58[5],aiStack_58[4] << 2);
    aod_alarm_cb(aiStack_58[5]);
  }
  aiStack_58[5] = 0;
  aiStack_58[3] = 1;
  aiStack_58[4] = 0;
  if (iVar13 != 0) {
    FUN_0c1996f0(iVar13,iStack_94 << 2);
    aod_alarm_cb(iVar13);
  }
  if (iVar8 != 0) {
    FUN_0c1996f0(iVar8,iStack_60 << 2);
    aod_alarm_cb(iVar8);
  }
  iStack_64 = 1;
  iStack_60 = 0;
  iStack_5c = 0;
  if (iStack_68 != 0) {
    FUN_0c1996f0(iStack_68,iStack_6c << 2);
    aod_alarm_cb(iStack_68);
  }
  puVar10 = puStack_74;
  iStack_68 = 0;
  uStack_70 = 1;
  iStack_6c = 0;
  if ((param_5 != (undefined4 *)0x0) && (param_5[2] != 0)) {
    return iVar9;
  }
  if (puStack_74 != (undefined4 *)0x0) {
    FUN_0c1996f0(puStack_74,iStack_78 << 2);
    aod_alarm_cb(puVar10);
    return iVar9;
  }
  return iVar9;
}



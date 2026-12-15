// FUN_0ca72fe8 @ 0xca72fe8  (thumb)

int FUN_0ca72fe8(undefined4 param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  uint uStack_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  int iStack_98;
  int iStack_90;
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
  
  iVar10 = param_4[1];
  if (iVar10 != 0) {
    puVar8 = (uint *)param_4[2] + iVar10;
    do {
      puVar8 = puVar8 + -1;
      if (*puVar8 != 0) {
        if (*param_4 < 1) {
          return -4;
        }
        uVar11 = *(uint *)param_4[2] & 1;
        if (uVar11 == 0) {
          return -4;
        }
        iVar10 = param_3[1];
        if (iVar10 != 0) {
          iVar3 = param_3[2];
          piVar9 = (int *)(iVar3 + iVar10 * 4);
          goto LAB_0ca73044;
        }
        iVar3 = param_3[2];
        goto LAB_0ca73056;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return -4;
  while (uVar16 != uVar13) {
LAB_0ca7354e:
    uVar2 = FUN_0ca78d30(uVar13,0);
    iVar6 = FUN_0ca79170(&uStack_70,piVar9,uVar2);
    uVar13 = uVar13 + 1;
    piVar9 = piVar9 + 3;
    iVar3 = iStack_5c;
    if (iVar6 != 0) goto LAB_0ca73334;
  }
  FUN_0ca74c64(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar5,iStack_90
              );
  goto LAB_0ca731d0;
LAB_0ca734ce:
  do {
    piVar15 = aiStack_58;
    piVar9 = piVar15;
    uVar13 = 0;
    do {
      uVar14 = uVar13;
      uVar2 = FUN_0ca78d30(uVar14,0);
      iVar6 = FUN_0ca79170(&uStack_70,piVar9,uVar2);
      piVar9 = piVar9 + 3;
      iVar3 = iStack_5c;
      if (iVar6 != 0) goto LAB_0ca73334;
      uVar13 = uVar14 + 1;
    } while (uVar16 != uVar14 + 1);
    uVar13 = uVar12 + 1;
    FUN_0ca74c64(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar5,
                 iStack_90);
    uVar12 = uVar11;
  } while (uVar13 < uStack_a0);
  uVar12 = 0;
  do {
    uVar2 = FUN_0ca78d30(uVar12,uStack_a8);
    iVar6 = FUN_0ca79170(&uStack_70,piVar15,uVar2);
    piVar15 = piVar15 + 3;
    iVar3 = iStack_5c;
    if (iVar6 != 0) goto LAB_0ca73334;
    bVar17 = uVar14 != uVar12;
    uVar12 = uVar12 + 1;
  } while (bVar17);
  FUN_0ca74c64(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar5,iStack_90
              );
  uStack_a8 = 0;
  uStack_a0 = 0;
  uVar12 = uVar11;
  goto LAB_0ca731d0;
  while (uStack_9c = uStack_9c + 1, uStack_a0 != uStack_9c) {
LAB_0ca732fc:
    piVar15 = aiStack_58;
    uVar11 = 0;
    piVar9 = piVar15;
    do {
      uVar12 = uVar11;
      uVar2 = FUN_0ca78d30(uVar12,0);
      iVar6 = FUN_0ca79170(&uStack_70,piVar9,uVar2);
      piVar9 = piVar9 + 3;
      iVar3 = iStack_5c;
      if (iVar6 != 0) goto LAB_0ca73334;
      uVar11 = uVar12 + 1;
    } while (uVar16 != uVar12 + 1);
    FUN_0ca74c64(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar5,
                 iStack_90);
    uStack_a8 = uStack_a8 << 1;
    if ((uStack_a8 & uVar16) != 0) {
      uVar11 = 0;
      do {
        uVar2 = FUN_0ca78d30(uVar11,1);
        iVar6 = FUN_0ca79170(&uStack_70,piVar15,uVar2);
        piVar15 = piVar15 + 3;
        iVar3 = iStack_5c;
        if (iVar6 != 0) goto LAB_0ca73334;
        bVar17 = uVar12 != uVar11;
        uVar11 = uVar11 + 1;
      } while (bVar17);
      FUN_0ca74c64(aiStack_58[2],aiStack_58[2],iStack_68,iStack_6c,param_4[2],param_4[1],uVar5,
                   iStack_90);
    }
  }
LAB_0ca736f4:
  uStack_80 = 1;
  FUN_0ca74c64(aiStack_58[2],aiStack_58[2],&uStack_80,1,param_4[2],param_4[1],uVar5,iStack_90);
  iVar3 = iStack_5c;
  if ((((iVar10 != -1) || (param_3[1] == 0)) || (-1 < *(int *)param_3[2] << 0x1f)) ||
     (aiStack_58[0] = iVar10, iVar6 = FUN_0ca72194(aiStack_58,param_4,aiStack_58,1), iVar6 == 0)) {
    FUN_0ca718a4(param_1,aiStack_58);
    iVar6 = 0;
  }
  goto LAB_0ca73334;
  while (iVar10 = iVar10 + -1, iVar10 != 0) {
LAB_0ca73044:
    piVar9 = piVar9 + -1;
    if (*piVar9 != 0) {
      if (*param_3 < 0) {
        return -4;
      }
      break;
    }
  }
LAB_0ca73056:
  uVar4 = FUN_0ca74630(iVar3);
  if (0x2000 < uVar4) {
    return -4;
  }
  uVar4 = FUN_0ca74630(param_4[2],param_4[1]);
  if (0x2000 < uVar4) {
    return -4;
  }
  uVar5 = FUN_0ca74c28(param_4[2]);
  uStack_7c = 1;
  iStack_78 = 0;
  iStack_64 = 1;
  iStack_60 = 0;
  uStack_70 = 1;
  iStack_6c = 0;
  puStack_74 = (undefined4 *)0x0;
  iStack_5c = 0;
  iStack_68 = 0;
  func_0x0cbbb510(aiStack_58,0,0x30);
  uVar4 = FUN_0ca74630(param_3[2],param_3[1]);
  aiStack_58[0] = 1;
  if (uVar4 < 0x18) {
    uVar16 = 2;
    uVar4 = uVar11;
  }
  else {
    uVar16 = 4;
    uVar4 = 2;
  }
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  FUN_0ca718a4(aiStack_58,param_1);
  iVar10 = aiStack_58[1];
  uVar12 = param_4[1] + 1;
  if (uVar12 < 0x2711) {
    if ((uint)aiStack_58[1] < uVar12) {
      iVar3 = ps_record_2(uVar12,4);
      if (iVar3 != 0) {
        if (aiStack_58[2] != 0) {
          func_0x0cbbb388(iVar3,aiStack_58[2],iVar10 << 2);
          FUN_0ca87d4c(aiStack_58[2],aiStack_58[1] << 2);
          FUN_0ca57f88(aiStack_58[2]);
        }
        aiStack_58[1] = uVar12;
        aiStack_58[2] = iVar3;
        if ((uint)aiStack_58[4] < uVar12) goto LAB_0ca732a2;
LAB_0ca73272:
        if (uVar12 * 2 < 0x2711) {
LAB_0ca73280:
          iStack_98 = uVar12 * 2;
          iStack_90 = ps_record_2(iStack_98,4);
          if (iStack_90 != 0) goto LAB_0ca73102;
        }
      }
    }
    else if ((uint)aiStack_58[4] < uVar12) {
LAB_0ca732a2:
      iVar10 = aiStack_58[4];
      iVar3 = ps_record_2(uVar12,4);
      if (iVar3 != 0) {
        if (aiStack_58[5] != 0) {
          func_0x0cbbb388(iVar3,aiStack_58[5],iVar10 << 2);
          FUN_0ca87d4c(aiStack_58[5],aiStack_58[4] << 2);
          FUN_0ca57f88(aiStack_58[5]);
        }
        aiStack_58[4] = uVar12;
        aiStack_58[5] = iVar3;
        goto LAB_0ca73272;
      }
    }
    else if (uVar12 * 2 < 0x2711) {
      if ((uVar12 & 0x7fffffff) != 0) goto LAB_0ca73280;
      iStack_90 = 0;
LAB_0ca73102:
      iStack_98 = uVar12 * 2;
      iVar10 = *param_2;
      if (iVar10 == -1) {
        iVar6 = FUN_0ca718a4(&iStack_64,param_2);
        iVar3 = iStack_5c;
        if (iVar6 != 0) goto LAB_0ca73334;
        param_2 = &iStack_64;
        iStack_64 = 1;
      }
      if ((param_5 == (undefined4 *)0x0) || (param_5[2] == 0)) {
        puVar7 = (undefined4 *)ps_record_2(1,4);
        if (puVar7 != (undefined4 *)0x0) {
          iStack_78 = 1;
          puStack_74 = puVar7;
          func_0x0cbbb510(puVar7,0,4);
          iVar3 = param_4[1];
          *puVar7 = 1;
          iVar6 = FUN_0ca71cc8(&uStack_7c,iVar3 << 6);
          iVar3 = iStack_5c;
          if ((iVar6 != 0) ||
             (iVar6 = FUN_0ca72f54(&uStack_7c,&uStack_7c,param_4), iVar3 = iStack_5c, iVar6 != 0))
          goto LAB_0ca73334;
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = uStack_7c;
            param_5[1] = iStack_78;
            param_5[2] = puStack_74;
          }
          goto LAB_0ca73132;
        }
        goto LAB_0ca737cc;
      }
      uStack_7c = *param_5;
      iStack_78 = param_5[1];
      puStack_74 = (undefined4 *)param_5[2];
LAB_0ca73132:
      iVar3 = FUN_0ca71e74(param_2,param_4);
      piVar9 = aiStack_58 + 3;
      if (iVar3 < 0) {
        iVar6 = FUN_0ca718a4(piVar9,param_2);
        iVar3 = iStack_5c;
        if (iVar6 != 0) goto LAB_0ca73334;
        iVar6 = param_4[1];
        uVar12 = aiStack_58[4];
        iVar3 = aiStack_58[5];
        goto LAB_0ca7316e;
      }
      iVar6 = FUN_0ca72f54(piVar9,param_2,param_4);
      iVar1 = aiStack_58[4];
      iVar3 = iStack_5c;
      if (iVar6 != 0) goto LAB_0ca73334;
      iVar6 = param_4[1];
      uVar13 = iVar6 + 1;
      if (10000 < uVar13) goto LAB_0ca737cc;
      uVar12 = aiStack_58[4];
      iVar3 = aiStack_58[5];
      if ((uint)aiStack_58[4] < uVar13) {
        iVar3 = ps_record_2(uVar13,4);
        if (iVar3 == 0) goto LAB_0ca737cc;
        uVar12 = uVar13;
        if (aiStack_58[5] != 0) {
          func_0x0cbbb388(iVar3,aiStack_58[5],iVar1 << 2);
          FUN_0ca87d4c(aiStack_58[5],aiStack_58[4] << 2);
          FUN_0ca57f88(aiStack_58[5]);
          iVar6 = param_4[1];
        }
      }
LAB_0ca7316e:
      aiStack_58[5] = iVar3;
      aiStack_58[4] = uVar12;
      FUN_0ca74c64(aiStack_58[5],aiStack_58[5],puStack_74,iStack_78,param_4[2],iVar6,uVar5,iStack_90
                  );
      iVar6 = FUN_0ca718a4(aiStack_58,&uStack_7c);
      iVar3 = iStack_5c;
      if (iVar6 != 0) goto LAB_0ca73334;
      uStack_80 = 1;
      FUN_0ca74c64(aiStack_58[2],aiStack_58[2],&uStack_80,1,param_4[2],param_4[1],uVar5,iStack_90);
      uVar12 = uStack_3c;
      if (uVar4 != 2) goto LAB_0ca731c0;
      uVar13 = param_4[1] + 1;
      if (uVar13 < 0x2711) {
        uVar14 = uStack_3c;
        iVar3 = iStack_38;
        if (uStack_3c < uVar13) {
          iVar3 = ps_record_2(uVar13,4);
          if (iVar3 == 0) goto LAB_0ca737cc;
          uVar14 = uVar13;
          if (iStack_38 != 0) {
            func_0x0cbbb388(iVar3,iStack_38,uVar12 << 2);
            FUN_0ca87d4c(iStack_38,uStack_3c << 2);
            FUN_0ca57f88(iStack_38);
          }
        }
        iStack_38 = iVar3;
        uStack_3c = uVar14;
        iVar6 = FUN_0ca718a4(auStack_40,piVar9);
        iVar3 = iStack_5c;
        if (iVar6 == 0) {
          FUN_0ca74c64(iStack_38,iStack_38,iStack_38,uStack_3c,param_4[2],param_4[1],uVar5,iStack_90
                      );
          iVar6 = FUN_0ca717a4(auStack_34,param_4[1] + 1);
          if ((iVar6 == 0) && (iVar6 = FUN_0ca718a4(auStack_34,auStack_40), iVar6 == 0)) {
            FUN_0ca74c64(uStack_2c,uStack_2c,aiStack_58[5],aiStack_58[4],param_4[2],param_4[1],uVar5
                         ,iStack_90);
LAB_0ca731c0:
            uStack_a0 = 0;
            uStack_9c = 0;
            uStack_a4 = param_3[1];
            uStack_a8 = 0;
            uVar12 = 0;
LAB_0ca731d0:
            uVar13 = uVar12;
            if (uStack_9c == 0) goto LAB_0ca73220;
            do {
              uStack_9c = uStack_9c - 1;
              while( true ) {
                uVar13 = *(uint *)(param_3[2] + uStack_a4 * 4) >> (uStack_9c & 0xff) & 1;
                if (uVar13 == 0) {
                  if (uVar12 == 0) goto LAB_0ca731d0;
                  if (uVar12 == 1) {
                    piVar9 = aiStack_58;
                    uVar13 = 0;
                    goto LAB_0ca7354e;
                  }
                }
                uStack_a0 = uStack_a0 + 1;
                uStack_a8 = uStack_a8 | uVar13 << (uVar4 - uStack_a0 & 0xff);
                if (uVar4 == uStack_a0) {
                  uVar12 = 0;
                  goto LAB_0ca734ce;
                }
                uVar12 = 2;
                uVar13 = 2;
                if (uStack_9c != 0) break;
LAB_0ca73220:
                if (uStack_a4 == 0) {
                  if (uStack_a0 == 0) goto LAB_0ca736f4;
                  uStack_9c = uStack_a4;
                  goto LAB_0ca732fc;
                }
                uStack_a4 = uStack_a4 - 1;
                uStack_9c = 0x1f;
                uVar12 = uVar13;
              }
            } while( true );
          }
        }
      }
      else {
LAB_0ca737cc:
        iVar6 = -0x10;
        iVar3 = iStack_5c;
      }
      goto LAB_0ca73334;
    }
  }
  iVar6 = -0x10;
  iStack_90 = 0;
  iStack_98 = 0;
  iVar3 = 0;
LAB_0ca73334:
  if (uVar4 < uVar16) {
    piVar9 = aiStack_58 + uVar4 * 3;
    do {
      while (piVar9[2] != 0) {
        FUN_0ca87d4c(piVar9[2],piVar9[1] << 2);
        FUN_0ca57f88(piVar9[2]);
        piVar9[2] = 0;
        *piVar9 = 1;
        piVar9[1] = 0;
        piVar9 = piVar9 + 3;
        if (piVar9 == aiStack_58 + uVar16 * 3) goto LAB_0ca7337c;
      }
      *piVar9 = 1;
      piVar9[1] = 0;
      piVar9 = piVar9 + 3;
    } while (piVar9 != aiStack_58 + uVar16 * 3);
  }
LAB_0ca7337c:
  if (aiStack_58[2] != 0) {
    FUN_0ca87d4c(aiStack_58[2],aiStack_58[1] << 2);
    FUN_0ca57f88(aiStack_58[2]);
  }
  aiStack_58[0] = 1;
  aiStack_58[1] = 0;
  aiStack_58[2] = 0;
  if (aiStack_58[5] != 0) {
    FUN_0ca87d4c(aiStack_58[5],aiStack_58[4] << 2);
    FUN_0ca57f88(aiStack_58[5]);
  }
  aiStack_58[3] = 1;
  aiStack_58[4] = 0;
  aiStack_58[5] = 0;
  if (iStack_90 != 0) {
    FUN_0ca87d4c(iStack_90,iStack_98 << 2);
    FUN_0ca57f88(iStack_90);
  }
  if (iVar3 != 0) {
    FUN_0ca87d4c(iVar3,iStack_60 << 2);
    FUN_0ca57f88(iVar3);
  }
  iStack_64 = 1;
  iStack_60 = 0;
  iStack_5c = 0;
  if (iStack_68 != 0) {
    FUN_0ca87d4c(iStack_68,iStack_6c << 2);
    FUN_0ca57f88(iStack_68);
  }
  puVar7 = puStack_74;
  iStack_68 = 0;
  uStack_70 = 1;
  iStack_6c = 0;
  if ((param_5 != (undefined4 *)0x0) && (param_5[2] != 0)) {
    return iVar6;
  }
  if (puStack_74 != (undefined4 *)0x0) {
    FUN_0ca87d4c(puStack_74,iStack_78 << 2);
    FUN_0ca57f88(puVar7);
    return iVar6;
  }
  return iVar6;
}



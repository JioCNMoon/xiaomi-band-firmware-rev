// FUN_0c087910 @ 0xc087910  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c087910(uint param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uStack_cc;
  undefined4 auStack_c8 [9];
  undefined4 uStack_a4;
  uint auStack_a0 [10];
  uint uStack_78;
  undefined4 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint auStack_68 [4];
  int aiStack_58 [4];
  undefined8 uStack_48;
  uint uStack_40;
  
  if (param_1 != 1) {
    if ((1 < (int)param_1) &&
       (iVar1 = func_0x0c434c78(*(undefined4 *)(param_2 + 4),_FUN_0c088370), iVar1 == 0)) {
      uVar3 = FUN_0c087838(1);
      return uVar3;
    }
    http_code(_FUN_0c088374);
    return 0xffffffea;
  }
  auStack_68[0] = 0;
  FUN_0c086d94(0x2c5eaf2c);
  aiStack_58[2] = 0;
  iVar1 = screen_status(0x2c5eba74,aiStack_58,auStack_68,1);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    iVar1 = *piVar2;
    uVar3 = 0x2c5eae92;
LAB_0c08794e:
    iVar1 = FUN_0c086df4(uVar3,iVar1);
  }
  else {
    iVar11 = FUN_0c084bac(0x2c5eba74);
    if (iVar11 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      iVar1 = *piVar2;
      uVar3 = 0x2c5eaf45;
      goto LAB_0c08794e;
    }
    uStack_40 = param_1;
    iVar12 = FUN_0c083440(0x2c5eba74,iVar11,&uStack_48);
    if (iVar12 != 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      iVar1 = *piVar2;
      uVar3 = 0x2c5eaf5a;
      goto LAB_0c08794e;
    }
    if (aiStack_58[2] == uStack_40) {
      iVar12 = FUN_0c083400(iVar11,&uStack_6c);
      if (iVar12 == 0) {
        if ((char)uStack_6c == '\0') {
          aiStack_58[2] = 2;
          iVar12 = app_data_update(0x2c5eba74,iVar1,aiStack_58);
          if (iVar12 == 0) {
            iVar12 = FUN_0c083400(iVar11,&uStack_6c);
            if (iVar12 == 0) {
              if ((uStack_6c & 0xff) != 0) {
                iVar12 = FUN_0c083440(0x2c5eba74,iVar11,&uStack_48);
                if (iVar12 == 0) {
                  if (aiStack_58[2] != uStack_40) {
                    uVar3 = 0x2c5eaffb;
                    goto LAB_0c087a28;
                  }
                  iVar1 = FUN_0c2fdba4(iVar1);
                  if (iVar1 == 0) {
                    iVar1 = FUN_0c2fdba4(iVar11,0);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0c086d94(0x2c5eb052,0);
                      goto LAB_0c087952;
                    }
                    uVar3 = 0x2c5eb037;
                  }
                  else {
                    uVar3 = 0x2c5eb01c;
                  }
                }
                else {
                  piVar2 = (int *)nfc_app_bridge_sem_timedwait();
                  iVar1 = *piVar2;
                  uVar3 = 0x2c5eafe8;
                }
                goto LAB_0c08794e;
              }
              uVar3 = 0x2c5eafd3;
            }
            else {
              uVar3 = 0x2c5eafc3;
            }
          }
          else {
            uVar3 = 0x2c5eafb4;
          }
        }
        else {
          uVar3 = 0x2c5eaf9e;
        }
      }
      else {
        uVar3 = 0x2c5eaf8e;
      }
      iVar1 = FUN_0c086df4(uVar3);
    }
    else {
      uVar3 = 0x2c5eaf6d;
LAB_0c087a28:
      iVar1 = FUN_0c086df4(uVar3);
    }
  }
LAB_0c087952:
  if (iVar1 != 0) goto LAB_0c08821c;
  iVar1 = 0;
  while (iVar1 < 10) {
    aiStack_58[0] = iVar1;
    uVar4 = FUN_0c084b9c(0x2c5eba74,iVar1);
    auStack_a0[iVar1] = uVar4;
    iVar1 = aiStack_58[0] + 1;
  }
  for (aiStack_58[0] = 0; aiStack_58[0] < 10; aiStack_58[0] = aiStack_58[0] + 1) {
    iVar1 = FUN_0c477c98(0x2c5eb069);
    if (iVar1 == 0) {
      uVar3 = 0x2c5eb072;
      iVar1 = aiStack_58[0];
      goto LAB_0c087ae0;
    }
  }
  iVar1 = 0;
LAB_0c087984:
  if (iVar1 < 10) {
    aiStack_58[0] = iVar1;
    uVar3 = screen_status(0x2c5eba74,0,aiStack_58,1);
    iVar11 = aiStack_58[0];
    auStack_c8[iVar1] = uVar3;
    iVar1 = FUN_0c477c98(0x2c5eb069,iVar11);
    if (iVar1 == 0) goto LAB_0c087b6e;
    uVar3 = 0x2c5eb087;
    iVar1 = aiStack_58[0];
LAB_0c087ae0:
    uVar4 = FUN_0c086df4(uVar3,iVar1);
  }
  else {
    aiStack_58[0] = 0;
    puStack_74 = &uStack_a4;
    do {
      iVar11 = 0;
      do {
        iVar1 = 0;
        puVar8 = &uStack_cc;
        do {
          uStack_40 = aiStack_58[0] + iVar1;
          uStack_48 = algo_manager();
          puVar8 = puVar8 + 1;
          app_data_update(0x2c5eba74,*puVar8,&uStack_48);
          iVar1 = iVar1 + iVar11;
        } while (puVar8 != puStack_74);
        iVar1 = 0;
        iVar12 = 0;
        do {
          auStack_68[0] = auStack_68[0] & 0xffffff00;
          uStack_78 = auStack_a0[iVar1];
          FUN_0c083400(uStack_78,auStack_68);
          if ((char)auStack_68[0] == '\0') {
            uVar3 = 0x2c5eb09f;
            goto LAB_0c087ae0;
          }
          iVar5 = FUN_0c083440(0x2c5eba74,uStack_78,&uStack_48);
          if (iVar5 != 0) {
            uVar3 = 0x2c5eb0b2;
            goto LAB_0c087ae0;
          }
          if (uStack_40 != iVar12 + aiStack_58[0]) {
            uVar4 = FUN_0c086df4(0x2c5eb0c5,iVar1);
            goto LAB_0c087ae4;
          }
          iVar1 = iVar1 + 1;
          iVar12 = iVar12 + iVar11;
        } while (iVar1 != 10);
        iVar11 = iVar11 + 1;
      } while (iVar11 != 10);
      aiStack_58[0] = aiStack_58[0] + 1;
      iVar1 = 0;
    } while (aiStack_58[0] < 2);
    while (aiStack_58[0] = iVar1, iVar1 < 10) {
      FUN_0c083436(auStack_a0[iVar1]);
      iVar1 = aiStack_58[0] + 1;
    }
    uVar4 = FUN_0c086d94(0x2c5eb0dd);
  }
LAB_0c087ae4:
  if (uVar4 != 0) goto LAB_0c08821c;
  uStack_6c = 1;
  uStack_70 = uVar4;
  FUN_0c086d94(0x2c5eb0f3);
  iVar1 = screen_status(0x2c5eba6c,auStack_68,&uStack_70,1);
  aiStack_58[0] = iVar1;
  if (uStack_70 == 0) {
    uVar3 = screen_status(0x2c5eba6c,auStack_68,&uStack_6c,1);
    aiStack_58[1] = uVar3;
    if (uStack_6c != 1) {
      uVar3 = 0x2c5eb119;
      uVar4 = uStack_6c;
      goto LAB_0c087b1a;
    }
    auStack_68[2] = 0x67;
    iVar1 = app_data_update(0x2c5eba6c,iVar1,auStack_68);
    if (iVar1 == 0) {
      auStack_68[2] = 0xcb;
      iVar1 = app_data_update(0x2c5eba6c,uVar3,auStack_68);
      if (iVar1 != 0) {
        uVar3 = 0x2c5eb137;
        goto LAB_0c087c7e;
      }
      uVar3 = FUN_0c084b9c(0x2c5eba6c,0);
      iVar1 = FUN_0c083440(0x2c5eba6c,uVar3,&uStack_48);
      if (iVar1 != 0) {
        puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar7;
        uVar3 = 0x2c5eb147;
        goto LAB_0c087b1a;
      }
      if (uStack_40 != 0x67) {
        uVar3 = 0x2c5eb15e;
        uVar4 = uStack_40;
        goto LAB_0c087b1a;
      }
      uVar6 = FUN_0c084b9c(0x2c5eba6c,1);
      iVar1 = FUN_0c083440(0x2c5eba6c,uVar6,&uStack_48);
      if (iVar1 != 0) {
        puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar7;
        uVar3 = 0x2c5eb177;
        goto LAB_0c087b1a;
      }
      if (uStack_40 != 0xcb) {
        uVar3 = 0x2c5eb18e;
        uVar4 = uStack_40;
        goto LAB_0c087b1a;
      }
      iVar1 = FUN_0c087838();
      if (iVar1 != 0) {
        uVar3 = 0x2c5eb1a7;
        goto LAB_0c087c7e;
      }
      FUN_0c083436(uVar3);
      FUN_0c083436(uVar6);
      iVar1 = FUN_0c086d94(0x2c5eb1bb);
    }
    else {
      uVar3 = 0x2c5eb127;
LAB_0c087c7e:
      iVar1 = FUN_0c086df4(uVar3);
    }
  }
  else {
    uVar3 = 0x2c5eb10b;
    uVar4 = uStack_70;
LAB_0c087b1a:
    iVar1 = FUN_0c086df4(uVar3,uVar4);
  }
  if (iVar1 != 0) goto LAB_0c08821c;
  uStack_70 = 2;
  uStack_6c = 3;
  FUN_0c086d94(0x2c5eb1d1);
  uVar4 = FUN_0c084b9c(0x2c5eba6c,2);
  if ((int)uVar4 < 0) {
    uVar3 = 0x2c5eb207;
LAB_0c087b42:
    iVar1 = FUN_0c086df4(uVar3,uVar4);
  }
  else {
    uVar4 = screen_status(0x2c5eba6c,auStack_68,&uStack_70,1);
    aiStack_58[2] = uVar4;
    if (uStack_70 != 2) {
      uVar3 = 0x2c5eb219;
      uVar4 = uStack_70;
      goto LAB_0c087b42;
    }
    uVar3 = screen_status(0x2c5eba6c,auStack_68,&uStack_6c,1);
    aiStack_58[3] = uVar3;
    if (uStack_6c != 3) {
      uVar3 = 0x2c5eb227;
      uVar4 = uStack_6c;
      goto LAB_0c087b42;
    }
    auStack_68[2] = 0xcc;
    iVar1 = app_data_update(0x2c5eba6c,uVar4,auStack_68);
    if (iVar1 == 0) {
      auStack_68[2] = 0x130;
      iVar1 = app_data_update(0x2c5eba6c,uVar3,auStack_68);
      if (iVar1 != 0) {
        uVar3 = 0x2c5eb245;
        goto LAB_0c087d6a;
      }
      uVar3 = FUN_0c084b9c(0x2c5eba6c,2);
      iVar1 = FUN_0c083440(0x2c5eba6c,uVar3,&uStack_48);
      if (iVar1 != 0) {
        puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar7;
        uVar3 = 0x2c5eb255;
        goto LAB_0c087b42;
      }
      if (uStack_40 != 0xcc) {
        uVar3 = 0x2c5eb26c;
        uVar4 = uStack_40;
        goto LAB_0c087b42;
      }
      uVar3 = FUN_0c084b9c(0x2c5eba6c,3);
      iVar1 = FUN_0c083440(0x2c5eba6c,uVar3,&uStack_48);
      if (iVar1 != 0) {
        puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar7;
        uVar3 = 0x2c5eb285;
        goto LAB_0c087b42;
      }
      if (uStack_40 != 0x130) {
        uVar3 = 0x2c5eb29c;
        uVar4 = uStack_40;
        goto LAB_0c087b42;
      }
      iVar1 = FUN_0c086d94(0x2c5eb2b5);
    }
    else {
      uVar3 = 0x2c5eb235;
LAB_0c087d6a:
      iVar1 = FUN_0c086df4(uVar3);
    }
  }
  if (iVar1 != 0) goto LAB_0c08821c;
  FUN_0c086d94(0x2c5eb2cf);
  iVar1 = 0;
  uVar3 = extraout_r1;
  piVar2 = aiStack_58;
  do {
    iVar11 = FUN_0c2fdba4(*piVar2,uVar3);
    if (iVar11 != 0) {
      iVar1 = FUN_0c086df4(0x2c5eb2e3);
      if (iVar1 != 0) goto LAB_0c08821c;
      break;
    }
    iVar1 = iVar1 + 1;
    uVar3 = 0;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 4);
  iVar1 = 0;
  FUN_0c086d94(0x2c5eb2ff);
  bRam200b8b29 = 0;
  puVar7 = auStack_68;
  do {
    uVar4 = FUN_0c084b9c(0x2c5eba84,iVar1);
    iVar1 = iVar1 + 1;
    *puVar7 = uVar4;
    puVar7 = puVar7 + 1;
  } while (iVar1 != 3);
  auStack_a0[8] = 0;
  iVar1 = FUN_0c0400a2(0x2c5eb32d,0xfa,0x2000,&UNK_0c1076c9);
  if (iVar1 < 0) {
    uVar4 = FUN_0c086df4(0x2c5eaf16);
  }
  else {
    uVar4 = 0;
    uVar9 = 0;
    uVar14 = 0;
    while (uVar10 = (uint)bRam200b8b29, uVar10 == 0) {
      uVar13 = auStack_68[uVar4];
      uStack_6c = CONCAT31(uStack_6c._1_3_,bRam200b8b29);
      FUN_0c06e82c(1000);
      FUN_0c083400(uVar13,&uStack_6c);
      if ((char)uStack_6c != '\0') {
        uStack_48 = 0;
        uStack_40 = uVar10;
        FUN_0c083440(0x2c5eba84,uVar13,&uStack_48);
        if ((uStack_48._4_4_ < uVar14 || uVar14 - uStack_48._4_4_ < (uint)((uint)uStack_48 <= uVar9)
            ) && (uVar9 != 0 || uVar14 != 0)) {
          auStack_a0[8] = (uint)uStack_48;
          auStack_a0[9] = uStack_48._4_4_;
          uVar4 = FUN_0c086df4(0x2c5eb33d,(uint)uStack_48,uVar9,uVar14);
          goto LAB_0c087df0;
        }
        uVar4 = (uVar4 + 1) % 3;
        uVar9 = (uint)uStack_48;
        uVar14 = uStack_48._4_4_;
      }
    }
    FUN_0c083436(auStack_68[0]);
    FUN_0c083436(auStack_68[1]);
    FUN_0c083436(auStack_68[2]);
    uVar4 = FUN_0c086d94(0x2c5eb366);
  }
LAB_0c087df0:
  if (uVar4 != 0) goto LAB_0c08821c;
  uStack_6c = uVar4;
  FUN_0c086d94(0x2c5eb391);
  iVar1 = FUN_0c084bac(0x2c5eba8c);
  if (iVar1 < 0) {
    puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
    uVar4 = *puVar7;
    uVar3 = 0x2c5eaf45;
LAB_0c087fda:
    iVar1 = FUN_0c086df4(uVar3,uVar4);
  }
  else {
    do {
      FUN_0c083400(iVar1,&uStack_70);
      if ((uStack_70 & 0xff) == 0) break;
      FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
    } while ((char)uStack_70 != '\0');
    iVar11 = screen_status(0x2c5eba8c,auStack_68,&uStack_6c);
    if (iVar11 < 0) {
      puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
      uVar4 = *puVar7;
      uVar3 = 0x2c5eae92;
      goto LAB_0c087fda;
    }
    FUN_0c083400(iVar1,&uStack_70);
    if ((uStack_70 & 0xff) != 0) {
      iVar12 = FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
      if (iVar12 == 0) {
        if (uStack_40 != auStack_68[2]) {
          uVar3 = 0x2c5eaf6d;
          uVar9 = auStack_68[2];
LAB_0c088080:
          iVar1 = FUN_0c086df4(uVar3,uStack_40,uVar9);
          goto LAB_0c08800a;
        }
        FUN_0c083400(iVar1,&uStack_70);
        if ((uStack_70 & 0xff) != 0) {
          uVar3 = 0x2c5eaf9e;
          goto LAB_0c088006;
        }
        FUN_0c086d94(0x2c5eb3b9);
        uVar4 = 0;
        do {
          uVar9 = uVar4 + 1;
          auStack_68[2] = uVar4;
          app_data_update(0x2c5eba8c,iVar11,auStack_68);
          uVar4 = uVar9;
        } while (uVar9 != 0xe);
        uVar4 = 0;
        do {
          FUN_0c083400(iVar1,&uStack_70);
          if ((uStack_70 & 0xff) == 0) goto LAB_0c0880d6;
          FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
          uVar9 = uVar4;
          if (uStack_40 != uVar4) goto LAB_0c0880ee;
          uVar4 = uVar4 + 1;
        } while (uVar4 != 0xe);
        FUN_0c083400(iVar1,&uStack_70);
        if ((uStack_70 & 0xff) == 0) {
          FUN_0c086d94(0x2c5eb450);
          uVar4 = 0;
          do {
            uVar9 = uVar4 + 1;
            auStack_68[2] = uVar4;
            app_data_update(0x2c5eba8c,iVar11,auStack_68);
            uVar4 = uVar9;
          } while (uVar9 != 0x13);
          uVar9 = 3;
          do {
            FUN_0c083400(iVar1,&uStack_70);
            uVar4 = uVar9 - 3;
            if ((uStack_70 & 0xff) == 0) goto LAB_0c0880d6;
            FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
            if (uStack_40 != uVar9) goto LAB_0c0880ee;
            uVar9 = uVar9 + 1;
          } while (uVar9 != 0x13);
          FUN_0c083400(iVar1,&uStack_70);
          if ((uStack_70 & 0xff) == 0) {
            FUN_0c086d94(0x2c5eb466);
            uVar4 = 0;
            do {
              FUN_0c083400(iVar1,&uStack_70);
              if ((uStack_70 & 0xff) != 0) goto LAB_0c088112;
              FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
              if (uStack_40 != 0x12) {
                uVar9 = 0x12;
                goto LAB_0c0880ee;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != 0x10);
            auStack_68[2] = 0x3af;
            app_data_update(0x2c5eba8c,iVar11,auStack_68);
            FUN_0c083400(iVar1,&uStack_70);
            if ((uStack_70 & 0xff) == 0) {
              uVar4 = 0xffffffff;
LAB_0c0880d6:
              uVar3 = 0x2c5eb3dd;
              goto LAB_0c087fda;
            }
            FUN_0c083440(0x2c5eba8c,iVar1,&uStack_48);
            uVar9 = auStack_68[2];
            if (uStack_40 != auStack_68[2]) {
LAB_0c0880ee:
              uVar3 = 0x2c5eb3fd;
              goto LAB_0c088080;
            }
            FUN_0c083436(iVar11);
            FUN_0c083436(iVar1);
            iVar1 = FUN_0c086d94(0x2c5eb47d);
            goto LAB_0c08800a;
          }
        }
        uVar4 = 0x10;
LAB_0c088112:
        uVar3 = 0x2c5eb434;
      }
      else {
        puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
        uVar4 = *puVar7;
        uVar3 = 0x2c5eaf5a;
      }
      goto LAB_0c087fda;
    }
    uVar3 = 0x2c5eb3a5;
LAB_0c088006:
    iVar1 = FUN_0c086df4(uVar3);
  }
LAB_0c08800a:
  if (iVar1 == 0) {
    FUN_0c086d94(0x2c5eb48e);
    iVar1 = FUN_0c084bac(0x2c5eba94);
    if (iVar1 < 0) {
      puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      iVar1 = FUN_0c086df4(0x2c5eaf45,*puVar8);
    }
    else {
      do {
        FUN_0c083400(iVar1,&uStack_6c);
        if ((uStack_6c & 0xff) == 0) break;
        FUN_0c083440(0x2c5eba94,iVar1,auStack_68);
      } while ((char)uStack_6c != '\0');
      uVar4 = 0;
      bRam200b8b29 = 0;
      auStack_a0[8] = 0;
      iVar11 = FUN_0c0400a2(0x2c5eb4b2,6,0x2000,&UNK_0c107795);
      if (iVar11 < 0) {
        uVar3 = 0x2c5eaf16;
LAB_0c088056:
        iVar1 = FUN_0c086df4(uVar3);
      }
      else {
        uStack_48 = CONCAT44(1,iVar1);
        while (bRam200b8b29 == 0) {
          uVar9 = FUN_0c2fe34c(&uStack_48,1,500);
          if (uVar9 == 0) {
            if (bRam200b8b29 == 0) {
              uVar3 = 0x2c5eb4c2;
              goto LAB_0c088056;
            }
            break;
          }
          if (((int)uVar9 < 0) && (piVar2 = (int *)nfc_app_bridge_sem_timedwait(), *piVar2 != 4)) {
            puVar7 = (uint *)nfc_app_bridge_sem_timedwait();
            uVar4 = *puVar7;
            uVar3 = 0x2c5eb4cf;
            goto LAB_0c088304;
          }
          if ((int)(uStack_40 << 0x1f) < 0) {
            FUN_0c083440(0x2c5eba94,iVar1,auStack_68);
            if (auStack_68[2] != uVar4) {
              uVar3 = 0x2c5eb4e3;
              uVar9 = auStack_68[2];
              goto LAB_0c088304;
            }
            uVar4 = uVar4 + 1;
          }
        }
        uVar3 = _FUN_0c08836c;
        uVar9 = uRam200b8b18;
        if (uRam200b8b18 == uVar4) {
          FUN_0c083436(iVar1);
          goto LAB_0c0882d6;
        }
LAB_0c088304:
        iVar1 = FUN_0c086df4(uVar3,uVar9,uVar4);
      }
    }
    if (iVar1 == 0) {
LAB_0c0882d6:
      http_code(_FUN_0c08835c);
      return 0;
    }
  }
LAB_0c08821c:
  http_code(0x2c6f2bf2);
  return 0xffffffff;
LAB_0c087b6e:
  iVar1 = aiStack_58[0] + 1;
  goto LAB_0c087984;
}



//  @ 0xc150a54  (thumb)

uint FUN_0c150a54(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  undefined4 **ppuVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  longlong lVar18;
  undefined8 uVar19;
  longlong lVar20;
  uint uStack_128;
  uint uStack_120;
  char cStack_113;
  char cStack_112;
  char cStack_111;
  int iStack_110;
  char acStack_10c [4];
  int aiStack_108 [2];
  int iStack_100;
  int aiStack_f8 [2];
  int iStack_f0;
  undefined4 auStack_e8 [2];
  int iStack_e0;
  char cStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  char cStack_d0;
  int iStack_c8;
  byte bStack_c4;
  undefined1 uStack_c3;
  int iStack_c0;
  char cStack_bc;
  undefined4 uStack_b8;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  undefined4 *puStack_a0;
  uint uStack_9c;
  
  func_0x0c4349c0(auStack_e8,0,0x48);
  puStack_a0 = (undefined4 *)0x0;
  uStack_9c = 0;
  do {
    uVar1 = uStack_9c;
    if (((undefined4 *)0x2 < puStack_a0) && (2 < uStack_9c)) {
      func_0x0c2fdba4();
      func_0x0c2fdba4(uVar1);
      break;
    }
    iVar13 = func_0x0c049c80(&puStack_a0,0);
  } while (-1 < iVar13);
  func_0x0c064cc0(0xd,0);
  auStack_e8[0] = 0xffffffff;
  iStack_e0 = func_0x0c06f4ac();
  uStack_c3 = 1;
  iStack_e0 = iStack_e0 + 0x1ac;
  uStack_b8 = 0x32;
  iStack_ac = func_0x0c071170(0x300);
  iStack_a4 = iStack_ac;
  if (iStack_ac == 0) {
    FUN_0c1409b0(auStack_e8,0x2c65e1a4);
    return 2;
  }
  func_0x0c452054();
  uVar1 = func_0x0c452078();
  func_0x0c452100();
  if (uVar1 != 0) {
    FUN_0c1409b0(auStack_e8,0x2c65e183);
    func_0x0c070790(iStack_ac);
    return uVar1;
  }
  iRam200bdb24 = func_0x0c443130();
  if (iRam200bdb24 == 0) {
    FUN_0c1409b0(auStack_e8,0x2c65e158);
    func_0x0c070790(iStack_ac);
    return 2;
  }
  uRam200bdb20 = 0;
  if (*(int *)(iRam200bdb24 + 0x20) != 0) {
    piVar9 = (int *)(*(int *)(iRam200bdb24 + 0x20) + -4);
LAB_0c150b08:
    piVar9 = piVar9 + 1;
    iVar13 = *piVar9;
    if (iVar13 != 0) {
      for (piVar3 = (int *)0x2c65d900; *piVar3 != 0; piVar3 = piVar3 + 2) {
        iVar14 = free_incoming_data(iVar13);
        if (iVar14 != 0) {
          uRam200bdb20 = piVar3[1] | uRam200bdb20;
          break;
        }
      }
      goto LAB_0c150b08;
    }
  }
  FUN_0c14350c(iStack_ac);
  *(undefined4 **)(iStack_ac + 0x2c4) = auStack_e8;
  if (param_1 < 2) {
    iVar13 = 0;
  }
  else {
    iVar13 = func_0x0c06756c(*(undefined4 *)(param_2 + 4));
  }
  func_0x0c45b490(0x2c62996e);
  if (param_1 == 1) {
LAB_0c150c9c:
    FUN_0c1405dc(0,auStack_e8);
    if ((1 < param_1) || (*(int *)(iStack_ac + 0x110) != 0)) {
      if (iVar13 != 0) goto LAB_0c150c52;
      goto LAB_0c150b44;
    }
    FUN_0c1410e8(iStack_e0);
    if (iVar13 != 0) {
      bVar17 = true;
      goto LAB_0c150c54;
    }
  }
  else {
    if (iVar13 != 0) {
      iVar14 = func_0x0c066608(iVar13,0x2c65e1bd);
      if ((iVar14 != 0) && (iVar14 = free_incoming_data(iVar13,0x2c65e1c0), iVar14 == 0))
      goto LAB_0c150c9c;
LAB_0c150c52:
      bVar17 = false;
LAB_0c150c54:
      func_0x0c070790(iVar13);
      if (bVar17) goto LAB_0c150cc8;
    }
LAB_0c150b44:
    pcVar10 = (char *)0x0;
    uStack_120 = 1;
    uVar1 = 0;
    iVar13 = iStack_ac;
    for (iVar14 = 1; iVar14 < param_1; iVar14 = iVar14 + 1) {
      if (uVar1 != 0) goto LAB_0c150b60;
      pcVar10 = (char *)func_0x0c06756c(*(undefined4 *)(param_2 + iVar14 * 4));
      if (pcVar10 == (char *)0x0) goto LAB_0c150cc8;
      if ((uStack_120 == 0) || (*pcVar10 != '-')) {
        uVar7 = FUN_0c144410(0x2c65e1ca,pcVar10,&puStack_a0,auStack_e8,iVar13);
LAB_0c1511e0:
        if (uVar7 == 0) goto LAB_0c1511b6;
      }
      else {
        iVar16 = func_0x0c434c78(0x2c65575d,pcVar10);
        if (iVar16 == 0) {
          uStack_120 = 0;
          uVar7 = uVar1;
        }
        else {
          if (iVar14 < param_1 + -1) {
            iVar16 = func_0x0c06756c(*(undefined4 *)(iVar14 * 4 + param_2 + 4));
            if (iVar16 == 0) {
              func_0x0c070790(pcVar10);
              goto LAB_0c150cc8;
            }
          }
          else {
            iVar16 = 0;
          }
          uVar7 = FUN_0c144410(pcVar10,iVar16,&puStack_a0,auStack_e8,iVar13);
          if (iVar16 != 0) {
            func_0x0c070790(iVar16);
          }
          iVar13 = iStack_a4;
          if (uVar7 == 0xf) {
            uVar7 = uVar1;
            if ((*(int *)(iStack_a4 + 0x110) != 0) &&
               (*(int *)(*(int *)(iStack_a4 + 0x110) + 4) != 0)) {
              iVar16 = func_0x0c071170(0x300);
              *(int *)(iVar13 + 0x2cc) = iVar16;
              if (iVar16 == 0) {
                uVar7 = 0xe;
                goto LAB_0c1511d8;
              }
              FUN_0c14350c();
              *(undefined4 **)(*(int *)(iVar13 + 0x2cc) + 0x2c4) = auStack_e8;
              iStack_a4 = *(int *)(iVar13 + 0x2cc);
              *(int *)(iStack_a4 + 0x2c8) = iVar13;
              iVar13 = *(int *)(iVar13 + 0x2cc);
            }
          }
          else {
            if (uVar7 != 0) goto LAB_0c1511e0;
            if (((uint)puStack_a0 & 0xff) != 0) {
              iVar14 = iVar14 + 1;
              uStack_120 = (uint)puStack_a0 & 0xff;
            }
          }
        }
LAB_0c1511b6:
        func_0x0c070790(pcVar10);
        pcVar10 = (char *)0x0;
      }
LAB_0c1511d8:
      uVar1 = uVar7;
    }
    if (uVar1 != 0) {
LAB_0c150b60:
      if (uVar1 != 5) goto LAB_0c150b66;
      if (pcVar10 != (char *)0x0) goto LAB_0c150ba0;
LAB_0c150bb8:
      uVar7 = 0;
      switch(uVar1) {
      case 5:
        func_0x0c06b928(0x2c65e1df);
        if (iStack_b0 == 0) {
          FUN_0c143428(0x200);
          func_0x0c06b928(0x2c65e1fe);
        }
        else {
          iVar13 = free_incoming_data(iStack_b0,0x2c65c9e5);
          if (iVar13 == 0) {
            iVar13 = free_incoming_data(iStack_b0,0x2c665966);
            if (iVar13 == 0) {
              iVar13 = 0;
              while( true ) {
                iVar14 = iVar13 * 0xc;
                iVar16 = *(int *)(iVar14 + 0x2c65d6f0);
                if (iVar16 == 0) break;
                iVar2 = free_incoming_data(iVar16,iStack_b0);
                if (iVar2 != 0) {
                  estimate_content_label(0x2c6fbaf6,iVar16,*(undefined4 *)(iVar14 + 0x2c65d6f4));
                  uVar5 = *(undefined4 *)(iVar14 + 0x2c65d6f8);
                  goto code_r0x0c15129e;
                }
                iVar13 = iVar13 + 1;
              }
              func_0x0c06b928(0x2c65e2ad);
            }
            light_btn();
          }
          else {
            uVar5 = 0xfffffffe;
code_r0x0c15129e:
            FUN_0c143428(uVar5);
          }
        }
        func_0x0c070790(iStack_b0);
        break;
      default:
        goto LAB_0c150cc8;
      case 7:
        uVar5 = FUN_0c136f94();
        estimate_content_label(0x2c65e2eb,uVar5);
        estimate_content_label(0x2c65e314,0x2c65e307);
        if (*(int *)(iRam200bdb24 + 0x20) != 0) {
          estimate_content_label(0x2c65e326);
          piVar9 = (int *)(*(int *)(iRam200bdb24 + 0x20) + -4);
          while (piVar9 = piVar9 + 1, *piVar9 != 0) {
            estimate_content_label(0x2c68410e);
          }
          func_0x0c06b928(0x2c62996e);
        }
        if (*(int *)(iRam200bdb24 + 0x10) != 0) {
          estimate_content_label(0x2c65e332);
          iVar14 = 0;
          puVar12 = (undefined4 *)0x2c65f1f0;
          iVar13 = 0;
          do {
            iVar16 = iVar13;
            if ((*(uint *)(iRam200bdb24 + 0x10) & puVar12[1]) != 0) {
              iVar16 = iVar13 + 1;
              (&puStack_a0)[iVar13] = (undefined4 *)*puVar12;
            }
            iVar14 = iVar14 + 1;
            puVar12 = puVar12 + 2;
            iVar13 = iVar16;
          } while (iVar14 != 0x1d);
          func_0x0c065434(&puStack_a0,iVar16,4,&UNK_0c1c2fed);
          ppuVar11 = &puStack_a0;
          for (iVar13 = 0; iVar13 != iVar16; iVar13 = iVar13 + 1) {
            estimate_content_label(0x2c6584fa,*ppuVar11);
            ppuVar11 = ppuVar11 + 1;
          }
          func_0x0c06b928(0x2c62996e);
        }
        iVar13 = func_0x0c434c78(0x2c656af7,*(undefined4 *)(iRam200bdb24 + 4));
        if (iVar13 != 0) {
          estimate_content_label(0x2c65e33c);
        }
        break;
      case 8:
        uVar5 = share_device_start_searching();
        puStack_a0 = (undefined4 *)0x0;
        alarm_daily_light_sleep_handler(uVar5,0x40001b,&puStack_a0);
        func_0x0c06b928(0x2c65e38d);
        if (puStack_a0 == (undefined4 *)0x0) {
          func_0x0c06b928(0x2c65e3a1);
        }
        else {
          for (; puStack_a0 != (undefined4 *)0x0; puStack_a0 = (undefined4 *)puStack_a0[1]) {
            estimate_content_label(0x2c5daaf7,*puStack_a0);
          }
        }
        func_0x0c1242c4(puStack_a0);
        work_cb(uVar5);
        break;
      case 0xd:
        uVar7 = 1;
      }
      goto LAB_0c150cca;
    }
    if (*(char *)(iVar13 + 0x280) == '\0') {
LAB_0c15121a:
      if (pcVar10 != (char *)0x0) goto LAB_0c150ba0;
LAB_0c151220:
      if ((iStack_c8 != 0) && (uVar7 = FUN_0c143384(0x200bd7fc,0x2c65e3aa), uVar7 != 0)) {
        FUN_0c1409b0(auStack_e8,0x2c6581f8);
        goto LAB_0c150cca;
      }
      iVar13 = iStack_ac;
      piVar9 = (int *)(*pcRam200a19c8)(1,0x78);
      if (piVar9 == (int *)0x0) {
        if (iStack_c8 != 0) {
          FUN_0c143404();
        }
        uVar7 = 0x1b;
        goto LAB_0c150cca;
      }
      *piVar9 = 0x7e117a1e;
      piVar9[1] = piVar9[1] | 2;
      piVar9[0x15] = (int)&UNK_0c1ab731;
      piVar9[0x14] = 0;
      piVar9[0x16] = (int)&UNK_0c1b0371;
      piVar9[0x19] = 0;
      piVar9[0x17] = (int)&UNK_0c1ad499;
      piVar9[0x18] = 0x17;
      func_0x0c44306c(piVar9,1,2);
      func_0x0c44306c(piVar9,1,3);
      func_0x0c44306c(piVar9,1,4);
      func_0x0c44306c(piVar9,1,5);
      func_0x0c44306c(piVar9,1,6);
      iVar14 = 0;
      do {
        bVar17 = *(int *)(iVar13 + 0x2cc) == 0;
        if ((*(char *)(iVar13 + 0x1c3) != '\0') &&
           (((iVar16 = quickapp_register_app(*(undefined4 *)(iVar13 + 0x1f8),0x2c655648),
             iVar16 == 0 && (iVar16 = read_cb(iVar13 + 0x1f8,0x2c65e3c2), iVar16 != 0)) ||
            ((iVar16 = quickapp_register_app(*(undefined4 *)(iVar13 + 0x1f8),0x2c65616a),
             iVar16 == 0 && (iVar16 = read_cb(iVar13 + 0x1f8,0x2c65e3e1), iVar16 != 0)))))) {
LAB_0c151568:
          uVar7 = 0x1b;
          goto LAB_0c15158a;
        }
        if ((((*(int *)(iVar13 + 0xb8) != 0) && (*(int *)(iVar13 + 0x298) == 0)) &&
            (uVar7 = FUN_0c141210(0x2c655f9d,iVar14,bVar17,iVar13 + 0xb8), uVar7 != 0)) ||
           ((*(int *)(iVar13 + 0xd8) != 0 &&
            (uVar7 = FUN_0c141210(0x2c79b8a2,iVar14,bVar17,iVar13 + 0xd8), uVar7 != 0))))
        goto LAB_0c15158a;
        if (*(int *)(iVar13 + 4) == 0) {
          iVar16 = func_0x0c06756c(0x2c656af2);
          *(int *)(iVar13 + 4) = iVar16;
          if (iVar16 == 0) {
            FUN_0c1409b0(*(undefined4 *)(iVar13 + 0x2c4),0x2c6581f8);
            goto LAB_0c151568;
          }
        }
        iVar13 = *(int *)(iVar13 + 0x2cc);
        iVar14 = iVar14 + 1;
      } while (iVar13 != 0);
      uVar7 = 0;
LAB_0c15158a:
      iStack_a8 = iStack_ac;
      piVar3 = piRam200bdc28;
      if (uVar7 == 0) {
        if (cStack_bc == '\0') {
          cStack_111 = '\0';
          uVar1 = FUN_0c147c70(auStack_e8,piVar9,&cStack_111);
          uVar7 = uVar1;
          piVar3 = piRam200bdc28;
          if (uVar1 == 0) {
            if (cStack_111 != '\0') {
LAB_0c1519e6:
              if ((piVar3 == (int *)0x0) || (uVar7 = FUN_0c1431f8(auStack_e8,piVar3), uVar7 != 0))
              goto LAB_0c151ac6;
              if (iStack_c8 != 0) {
                if (puRam200bd80c != (undefined4 *)0x0) {
                  uVar7 = FUN_0c143384(0x200bd7fc,0x2c62996e);
                  if (uVar7 != 0) goto LAB_0c151ac6;
                  piVar8 = (int *)0x2c661054;
                  while (*piVar8 != 0) {
                    uVar7 = FUN_0c143384(0x200bd7fc);
                    piVar8 = piVar8 + 1;
                    if (uVar7 != 0) goto LAB_0c151ac6;
                  }
                  if (puRam200bd80c != (undefined4 *)0x0) {
                    for (puVar12 = (undefined4 *)*puRam200bd80c; puVar12 != (undefined4 *)0x0;
                        puVar12 = (undefined4 *)puVar12[1]) {
                      uVar7 = FUN_0c143384(0x200bd7fc,*puVar12);
                      if (uVar7 != 0) goto LAB_0c151ac6;
                    }
                  }
                  uVar7 = FUN_0c143384(0x200bd7fc,0x2c62996e);
                  if ((uVar7 != 0) || (uVar7 = FUN_0c143384(0x200bd7fc,0x2c65f040), uVar7 != 0))
                  goto LAB_0c151ac6;
                  FUN_0c14331e(puRam200bd80c);
                  puRam200bd80c = (undefined4 *)0x0;
                }
                uVar7 = FUN_0c143384(0x200bd7fc,0x2c62996e);
                if (((uVar7 != 0) || (uVar7 = FUN_0c143384(0x200bd7fc,0x2c65e44c), uVar7 != 0)) ||
                   (uVar7 = FUN_0c143384(0x200bd7fc,0x2c62996e), uVar7 != 0)) goto LAB_0c151ac6;
              }
              FUN_0c147288(aiStack_108);
              iVar13 = piVar3[3];
              if (iVar13 == 0) {
                uVar7 = 0x2b;
              }
              else {
                if (*(undefined1 **)(iVar13 + 0x138) != (undefined1 *)0x0) {
                  **(undefined1 **)(iVar13 + 0x138) = 0;
                }
                if (*(int *)(iVar13 + 0x6c) == 0) {
                  piVar8 = *(int **)(iVar13 + 0x70);
                  if (piVar8 == (int *)0x0) {
                    piVar8 = (int *)func_0x0c124c04(1,3,7);
                    if (piVar8 != (int *)0x0) {
                      *(int **)(iVar13 + 0x70) = piVar8;
                      goto LAB_0c151b2a;
                    }
LAB_0c151b5c:
                    uVar7 = 0x1b;
                  }
                  else {
LAB_0c151b2a:
                    if (*(char *)((int)piVar8 + 0xe6) == '\0') {
                      func_0x0c124ea4(piVar8,6,*(undefined4 *)(iVar13 + 0x640));
                      iVar14 = func_0x0c12533c(piVar8,iVar13);
                      if (iVar14 != 0) {
                        func_0x0c475db8(piVar8);
                        *(undefined4 *)(iVar13 + 0x70) = 0;
                        if (iVar14 != 3) goto LAB_0c151b10;
                        goto LAB_0c151b5c;
                      }
                      func_0x0c124b5c(iVar13,&puStack_a0);
                      do {
                        iStack_110 = iVar14;
                        if ((*piVar8 != 0xbab1e) || (*(char *)((int)piVar8 + 0xe6) != '\0')) {
                          uVar7 = 0x2b;
                          goto LAB_0c151bec;
                        }
                        iVar16 = func_0x0c44bf58(piVar8,0,0,1000,0,1,1);
                        if ((iVar16 != 0) ||
                           (iVar16 = func_0x0c12b3d8(piVar8,&iStack_110), iVar16 != 0)) {
                          if (iVar16 == 3) {
                            uVar7 = 0x1b;
                          }
                          else {
                            uVar7 = 0x2b;
                          }
                          goto LAB_0c151bec;
                        }
                      } while ((iStack_110 != 0) ||
                              (iVar16 = func_0x0c124df8(piVar8,acStack_10c), iVar16 == 0));
                      uVar7 = (uint)*(byte *)(iVar16 + 8);
LAB_0c151bec:
                      func_0x0c475c2c(piVar8,iVar13);
                      func_0x0c124ba6(&puStack_a0);
                    }
                    else {
                      uVar7 = 0x5d;
                    }
                  }
                }
                else {
                  FUN_0c12f298(iVar13,0x2c65e46a);
LAB_0c151b10:
                  uVar7 = 2;
                }
              }
              uVar1 = FUN_0c1472d0(auStack_e8,piVar3,uVar7,acStack_10c,&puStack_a0);
              puVar12 = puStack_a0;
              if (acStack_10c[0] != '\0') goto LAB_0c151b82;
              uVar4 = FUN_0c143198();
              if ((uVar4 == 0) &&
                 (((uVar1 == 0 || (uVar4 = (uint)bStack_c4, bStack_c4 == 0)) &&
                  (uVar7 = FUN_0c147c70(auStack_e8,piVar9,&cStack_111), uVar4 = uVar7, uVar7 != 0)))
                 ) {
                uVar4 = 1;
              }
              piVar3 = (int *)FUN_0c1431c0(piVar3);
              if ((uVar4 == 0) && (piVar3 != (int *)0x0)) goto code_r0x0c151c3c;
              goto LAB_0c151ac6;
            }
            FUN_0c1409b0(auStack_e8,0x2c65e435);
            uVar7 = 0x1a;
            piVar3 = piRam200bdc28;
          }
        }
        else {
          iStack_110 = 1;
          FUN_0c147288(&puStack_a0);
          lVar18 = func_0x0c06b470(0);
          piVar3 = (int *)func_0x0c124c04(0x38f,0x61,0x47);
          if (piVar3 == (int *)0x0) {
            uVar7 = 0x1b;
            piVar3 = piRam200bdc28;
          }
          else {
            uVar7 = FUN_0c14a894(auStack_e8,piVar3,piVar9,&cStack_113,&cStack_112);
            if (uVar7 == 0) {
              uVar1 = 0;
              uStack_128 = uVar1;
              do {
                while( true ) {
                  if (iStack_110 == 0) {
                    if (cStack_113 == '\0') {
                      iVar13 = 0;
                      goto LAB_0c151936;
                    }
                    iVar13 = 0;
                    if (uVar1 != 0) goto LAB_0c151936;
                  }
                  else if ((uVar1 != 0) &&
                          (bVar17 = uStack_128 == 0, piVar8 = piRam200bdc28, uStack_128 = uVar1,
                          bVar17)) {
                    for (; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
                      if (*(char *)((int)piVar8 + 0x10d) != '\0') {
                        *(undefined1 *)(piVar8 + 0x46) = 1;
                      }
                    }
                  }
                  if (*piVar3 == 0xbab1e) {
                    if (*(char *)((int)piVar3 + 0xe6) == '\0') {
                      iVar13 = func_0x0c44bf58(piVar3,0,0,1000,0,1,1);
                      if (iVar13 == 0) {
                        iVar13 = func_0x0c12b3d8(piVar3,&iStack_110);
                      }
                    }
                    else {
                      iVar13 = 8;
                    }
                  }
                  else {
                    iVar13 = 1;
                  }
                  func_0x0c47eb08(auStack_e8,&puStack_a0,0);
                  if (iVar13 != 0) goto LAB_0c151936;
                  cVar6 = '\0';
                  while (iVar14 = func_0x0c124df8(piVar3,acStack_10c), iVar14 != 0) {
                    uVar5 = *(undefined4 *)(iVar14 + 4);
                    cVar6 = *(char *)(iVar14 + 8);
                    alarm_daily_light_sleep_handler(uVar5,0x100015,aiStack_f8);
                    func_0x0c475c2c(piVar3,uVar5);
                    if ((*(char *)(aiStack_f8[0] + 0x118) != '\0') && (cVar6 == '*')) {
                      FUN_0c13665c(*(undefined4 *)(aiStack_f8[0] + 0x148),0x100,0x2c65e3fa);
                    }
                    uVar4 = FUN_0c1472d0(auStack_e8,aiStack_f8[0],cVar6,&cStack_111,aiStack_108);
                    iVar16 = aiStack_f8[0];
                    iVar14 = aiStack_108[0];
                    bVar17 = CARRY4(*(uint *)(aiStack_f8[0] + 0x128),uRam200bdc40);
                    uRam200bdc40 = *(uint *)(aiStack_f8[0] + 0x128) + uRam200bdc40;
                    iRam200bdc44 = *(int *)(aiStack_f8[0] + 300) + iRam200bdc44 + (uint)bVar17;
                    bVar17 = CARRY4(*(uint *)(aiStack_f8[0] + 0x138),uRam200bdc50);
                    uRam200bdc50 = *(uint *)(aiStack_f8[0] + 0x138) + uRam200bdc50;
                    iRam200bdc54 = *(int *)(aiStack_f8[0] + 0x13c) + iRam200bdc54 + (uint)bVar17;
                    if (*(char *)(aiStack_f8[0] + 0x140) == '\0') {
                      bVar17 = CARRY4(*(uint *)(aiStack_f8[0] + 0x120),uRam200bdc48);
                      uRam200bdc48 = *(uint *)(aiStack_f8[0] + 0x120) + uRam200bdc48;
                      iRam200bdc4c = *(int *)(aiStack_f8[0] + 0x124) + iRam200bdc4c + (uint)bVar17;
                      *(undefined1 *)(aiStack_f8[0] + 0x140) = 1;
                    }
                    if (*(char *)(aiStack_f8[0] + 0x141) == '\0') {
                      bVar17 = CARRY4(*(uint *)(aiStack_f8[0] + 0x130),uRam200bdc58);
                      uRam200bdc58 = *(uint *)(aiStack_f8[0] + 0x130) + uRam200bdc58;
                      iRam200bdc5c = *(int *)(aiStack_f8[0] + 0x134) + iRam200bdc5c + (uint)bVar17;
                      *(undefined1 *)(aiStack_f8[0] + 0x141) = 1;
                    }
                    iRam200bdb10 = iRam200bdb10 + -1;
                    cVar6 = cStack_bc;
                    if (cStack_111 == '\0') {
                      uVar15 = uVar7;
                      if (((uVar4 != 0) &&
                          (uVar15 = uVar4, *(char *)(aiStack_f8[0] + 0x118) != '\0')) &&
                         (uVar15 = uVar7, uVar7 == 0)) {
                        uVar15 = uVar4;
                      }
                      uVar7 = FUN_0c143198(uVar15);
                      if (((uVar7 == 0) && (uVar7 = uVar1, uVar15 != 0)) && (bStack_c4 != 0)) {
                        uVar7 = (uint)bStack_c4;
                      }
                      FUN_0c1431c0(iVar16);
                      uVar1 = uVar7;
                      uVar7 = uVar15;
                    }
                    else {
                      *(undefined1 *)(aiStack_f8[0] + 0x10d) = 0;
                      if (aiStack_108[0] == 0) {
                        iVar14 = 0;
                        iVar16 = 0;
                      }
                      else {
                        uVar19 = func_0x0c06b470();
                        uVar4 = iVar14 / 1000;
                        iVar16 = uVar4 + (uint)uVar19;
                        iVar14 = (int)((ulonglong)uVar19 >> 0x20) +
                                 ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,(uint)uVar19);
                      }
                      *(int *)(aiStack_f8[0] + 0x110) = iVar16;
                      *(int *)(aiStack_f8[0] + 0x114) = iVar14;
                    }
                  }
                  if (uVar1 != 0) break;
                  lVar20 = lVar18;
                  if ((cVar6 != '\0') || (lVar20 = func_0x0c06b470(), lVar18 != lVar20)) {
                    uVar1 = FUN_0c14a894(auStack_e8,piVar3,piVar9,&cStack_113,&cStack_112);
                    if (uVar1 != 0) {
                      uVar7 = uVar1;
                    }
                    lVar18 = lVar20;
                    if (cStack_112 != '\0') {
                      iStack_110 = 1;
                    }
                  }
                  uVar1 = FUN_0c143198(uVar7);
                  if ((uVar1 == 0) && (uVar7 != 0)) {
                    uVar1 = (uint)bStack_c4;
                  }
                }
              } while (iStack_110 != 0);
LAB_0c151936:
              func_0x0c47eb08(auStack_e8,&puStack_a0,1);
              if (iVar13 != 0) {
                if (iVar13 == 3) {
                  uVar7 = 0x1b;
                }
                else {
                  uVar7 = 0x2b;
                }
              }
            }
            func_0x0c475db8(piVar3);
            piVar3 = piRam200bdc28;
          }
        }
      }
      goto LAB_0c151606;
    }
    if (*(char *)(iVar13 + 0x103) == '\0') {
      if (*(char *)(iVar13 + 0x25) == '\0') goto LAB_0c15121a;
      uVar1 = 0x14;
    }
    else {
      uVar1 = 0x13;
    }
LAB_0c150b66:
    if (2 < (uVar1 - 6 & 0xff)) {
      if (uVar1 - 1 < 0x15) {
        uVar5 = *(undefined4 *)((uVar1 - 1) * 4 + 0x2c658d20);
      }
      else {
        uVar5 = 0x2c624200;
      }
      if ((pcVar10 != (char *)0x0) && (iVar13 = func_0x0c434c78(0x2c5e8ede,pcVar10), iVar13 != 0)) {
        FUN_0c1410e8(iStack_e0,0x2c65e1d0,pcVar10);
        goto LAB_0c150ba0;
      }
      FUN_0c1410e8(iStack_e0,0x2c706304,uVar5);
    }
    if (pcVar10 != (char *)0x0) {
LAB_0c150ba0:
      func_0x0c070790(pcVar10);
      if (uVar1 == 0) goto LAB_0c151220;
    }
    if (uVar1 < 0xe) {
      if (4 < uVar1) goto LAB_0c150bb8;
    }
    else if (uVar1 == 0x15) {
      uVar7 = 0x1a;
      goto LAB_0c150cca;
    }
  }
LAB_0c150cc8:
  uVar7 = 2;
LAB_0c150cca:
  func_0x0c452054();
  if (((iRam200bd5f4 != 0) && (iRam200bd5f4 = iRam200bd5f4 + -1, iRam200bd5f4 == 0)) &&
     (cRam200bdc60 != '\0')) {
    (**(code **)(iRam200a1a08 + 0x14))();
    cRam200bdc60 = '\0';
  }
  func_0x0c452100();
  func_0x0c070790(uStack_d8);
  uStack_d8 = 0;
  if ((cStack_dc != '\0') && (iStack_e0 != 0)) {
    func_0x0c06a1e0();
  }
  iStack_e0 = 0;
  if ((cStack_d0 != '\0') && (iStack_d4 != 0)) {
    func_0x0c06a1e0();
  }
  iStack_d4 = 0;
  func_0x0c070790(iStack_c8);
  iStack_c8 = 0;
  iVar13 = iStack_a4;
  while (iVar13 != 0) {
    iVar14 = *(int *)(iVar13 + 0x2c8);
    func_0x0c070790(*(undefined4 *)(iVar13 + 4));
    *(undefined4 *)(iVar13 + 4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x14));
    *(undefined4 *)(iVar13 + 0x14) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x18));
    *(undefined4 *)(iVar13 + 0x18) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 8));
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xc));
    *(undefined4 *)(iVar13 + 0xc) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x10));
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x48));
    *(undefined4 *)(iVar13 + 0x48) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x58));
    *(undefined4 *)(iVar13 + 0x58) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x84));
    *(undefined4 *)(iVar13 + 0x84) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x88));
    *(undefined4 *)(iVar13 + 0x88) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x8c));
    *(undefined4 *)(iVar13 + 0x8c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x9c));
    *(undefined4 *)(iVar13 + 0x9c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xb8));
    *(undefined4 *)(iVar13 + 0xb8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xc0));
    *(undefined4 *)(iVar13 + 0xc0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xc4));
    *(undefined4 *)(iVar13 + 0xc4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 200));
    *(undefined4 *)(iVar13 + 200) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xcc));
    *(undefined4 *)(iVar13 + 0xcc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xd0));
    *(undefined4 *)(iVar13 + 0xd0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xd4));
    *(undefined4 *)(iVar13 + 0xd4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xd8));
    *(undefined4 *)(iVar13 + 0xd8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xdc));
    *(undefined4 *)(iVar13 + 0xdc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xb4));
    *(undefined4 *)(iVar13 + 0xb4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xb0));
    *(undefined4 *)(iVar13 + 0xb0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xac));
    *(undefined4 *)(iVar13 + 0xac) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xa8));
    *(undefined4 *)(iVar13 + 0xa8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xe4));
    *(undefined4 *)(iVar13 + 0xe4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xe8));
    *(undefined4 *)(iVar13 + 0xe8) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0xec));
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xf0));
    *(undefined4 *)(iVar13 + 0xf0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x10c));
    *(undefined4 *)(iVar13 + 0x10c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x80));
    *(undefined4 *)(iVar13 + 0x80) = 0;
    piVar9 = (int *)*(int *)(iVar13 + 0x110);
    while (piVar9 != (int *)0x0) {
      iVar16 = *piVar9;
      func_0x0c070790(piVar9[1]);
      piVar9[1] = 0;
      func_0x0c070790(piVar9[2]);
      piVar9[2] = 0;
      func_0x0c070790(piVar9[3]);
      piVar9[3] = 0;
      func_0x0c070790(piVar9);
      piVar9 = (int *)iVar16;
    }
    *(undefined4 *)(iVar13 + 0x110) = 0;
    *(undefined4 *)(iVar13 + 0x114) = 0;
    *(undefined4 *)(iVar13 + 0x118) = 0;
    *(undefined4 *)(iVar13 + 0x11c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x124));
    *(undefined4 *)(iVar13 + 0x124) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x128));
    *(undefined4 *)(iVar13 + 0x128) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 300));
    *(undefined4 *)(iVar13 + 300) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x138));
    *(undefined4 *)(iVar13 + 0x138) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x13c));
    *(undefined4 *)(iVar13 + 0x13c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x140));
    *(undefined4 *)(iVar13 + 0x140) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x144));
    *(undefined4 *)(iVar13 + 0x144) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x148));
    *(undefined4 *)(iVar13 + 0x148) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xbc));
    *(undefined4 *)(iVar13 + 0xbc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x14c));
    *(undefined4 *)(iVar13 + 0x14c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x150));
    *(undefined4 *)(iVar13 + 0x150) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x154));
    *(undefined4 *)(iVar13 + 0x154) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x158));
    *(undefined4 *)(iVar13 + 0x158) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x160));
    *(undefined4 *)(iVar13 + 0x160) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x164));
    *(undefined4 *)(iVar13 + 0x164) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x15c));
    *(undefined4 *)(iVar13 + 0x15c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x168));
    *(undefined4 *)(iVar13 + 0x168) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x16c));
    *(undefined4 *)(iVar13 + 0x16c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x170));
    *(undefined4 *)(iVar13 + 0x170) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x174));
    *(undefined4 *)(iVar13 + 0x174) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x178));
    *(undefined4 *)(iVar13 + 0x178) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x17c));
    *(undefined4 *)(iVar13 + 0x17c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x180));
    *(undefined4 *)(iVar13 + 0x180) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x184));
    *(undefined4 *)(iVar13 + 0x184) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x188));
    *(undefined4 *)(iVar13 + 0x188) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x18c));
    *(undefined4 *)(iVar13 + 0x18c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 400));
    *(undefined4 *)(iVar13 + 400) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x194));
    *(undefined4 *)(iVar13 + 0x194) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x1a8));
    *(undefined4 *)(iVar13 + 0x1a8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x19c));
    *(undefined4 *)(iVar13 + 0x19c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x1a4));
    *(undefined4 *)(iVar13 + 0x1a4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x298));
    *(undefined4 *)(iVar13 + 0x298) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0xf8));
    *(undefined4 *)(iVar13 + 0xf8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x2a0));
    *(undefined4 *)(iVar13 + 0x2a0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x1c4));
    *(undefined4 *)(iVar13 + 0x1c4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x3c));
    *(undefined4 *)(iVar13 + 0x3c) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x1c8));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x1cc));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x1d0));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x1f8));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x1fc));
    func_0x0c12bf74(*(undefined4 *)(iVar13 + 0x208));
    *(undefined4 *)(iVar13 + 0x208) = 0;
    FUN_0c1434bc(*(undefined4 *)(iVar13 + 0x200));
    *(undefined4 *)(iVar13 + 0x200) = 0;
    *(undefined4 *)(iVar13 + 0x204) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x20c));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x210));
    func_0x0c1242c4(*(undefined4 *)(iVar13 + 0x214));
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x238));
    *(undefined4 *)(iVar13 + 0x238) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x244));
    *(undefined4 *)(iVar13 + 0x244) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x248));
    *(undefined4 *)(iVar13 + 0x248) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x260));
    *(undefined4 *)(iVar13 + 0x260) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x264));
    *(undefined4 *)(iVar13 + 0x264) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 700));
    *(undefined4 *)(iVar13 + 700) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x2c));
    *(undefined4 *)(iVar13 + 0x2c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar13 + 0x34));
    *(undefined4 *)(iVar13 + 0x34) = 0;
    func_0x0c070790(iVar13);
    iVar13 = iVar14;
  }
  return uVar7;
code_r0x0c151c3c:
  if (iStack_c0 != 0) {
    FUN_0c147288(aiStack_f8);
    iVar13 = (aiStack_f8[0] - aiStack_108[0]) * 1000 + (iStack_f0 - iStack_100) / 1000;
    if (iVar13 < iStack_c0) {
      FUN_0c140588(auStack_e8,0x2c65e493,iVar13,iStack_c0 - iVar13);
      puVar12 = (undefined4 *)(iStack_c0 - iVar13);
LAB_0c151b82:
      is_it_guesture_teach(puVar12);
    }
  }
  goto LAB_0c1519e6;
LAB_0c151ac6:
  if ((uVar1 != 0) || (piVar3 = piRam200bdc28, uVar1 = uVar7, uVar7 != 0)) {
    uVar7 = uVar1;
    FUN_0c1432a0(iStack_a8);
    piVar3 = piRam200bdc28;
  }
LAB_0c151606:
  for (; piVar3 != (int *)0x0; piVar3 = (int *)FUN_0c1431c0(piVar3)) {
    uVar1 = FUN_0c1472d0(auStack_e8,piVar3,uVar7,aiStack_108,&puStack_a0);
    iVar13 = piVar3[2];
    if (uVar7 == 0) {
      uVar7 = uVar1;
    }
    if (iVar13 != 0) {
      piVar8 = (int *)*(int *)(iVar13 + 0x110);
      while (piVar8 != (int *)0x0) {
        iVar14 = *piVar8;
        func_0x0c070790(piVar8[1]);
        piVar8[1] = 0;
        func_0x0c070790(piVar8[2]);
        piVar8[2] = 0;
        func_0x0c070790(piVar8[3]);
        piVar8[3] = 0;
        func_0x0c070790(piVar8);
        piVar8 = (int *)iVar14;
      }
      *(undefined4 *)(iVar13 + 0x110) = 0;
    }
  }
  if (*piVar9 == 0x7e117a1e) {
    if ((code *)piVar9[3] != (code *)0x0) {
      (*(code *)piVar9[3])(0,1,2,piVar9[5]);
    }
    if (piVar9[2] == 0) {
      FUN_0c13b1d6();
      silent_ota_file_is_exist(piVar9 + 6);
      silent_ota_file_is_exist(piVar9 + 0x14);
      func_0x0c124184(piVar9[0x1a]);
      if (piVar9[0x1b] != 0) {
        for (uVar1 = 0; uVar1 < (uint)piVar9[0x1c]; uVar1 = uVar1 + 1) {
          setting_page_item_state(uVar1 * 0x5c + piVar9[0x1b]);
        }
        (*pcRam200a19cc)();
      }
      if ((code *)piVar9[4] != (code *)0x0) {
        (*(code *)piVar9[4])(0,1,piVar9[5]);
      }
      *piVar9 = 0;
      (*pcRam200a19cc)(piVar9);
    }
    else if ((code *)piVar9[4] != (code *)0x0) {
      (*(code *)piVar9[4])(0,1,piVar9[5]);
    }
  }
  if (iStack_c8 == 0) goto LAB_0c150cca;
  FUN_0c143404();
  iVar13 = iStack_c8;
  iVar14 = func_0x0c434c78(iStack_c8,0x2c62b0ac);
  if (iVar14 == 0) {
    iVar14 = func_0x0c06f4ac();
    iVar14 = iVar14 + 0x138;
    bVar17 = false;
LAB_0c151680:
    piVar9 = (int *)0x2c661068;
    while (*piVar9 != 0) {
      FUN_0c1386ec(iVar14,0x2c706304);
      piVar9 = piVar9 + 1;
    }
    if (puRam200bd804 != (undefined4 *)0x0) {
      for (puVar12 = (undefined4 *)*puRam200bd804; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)puVar12[1]) {
        FUN_0c1386ec(iVar14,0x2c5daaf7,*puVar12);
      }
    }
    if (puRam200bd800 != (undefined4 *)0x0) {
      FUN_0c1386ec(iVar14,0x2c62929c);
      for (puVar12 = (undefined4 *)*puRam200bd800; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)puVar12[1]) {
        FUN_0c1386ec(iVar14,0x2c5daaf7,*puVar12);
      }
    }
    FUN_0c1386ec(iVar14,0x2c62929c);
    if (puRam200bd7fc != (undefined4 *)0x0) {
      for (puVar12 = (undefined4 *)*puRam200bd7fc; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)puVar12[1]) {
        if (*(char *)*puVar12 == '\0') {
          FUN_0c1386ec(iVar14,0x2c62929c);
        }
        else {
          FUN_0c1386ec(iVar14,0x2c5daaf7);
        }
      }
    }
    if (puRam200bd7f8 != (undefined4 *)0x0) {
      for (puVar12 = (undefined4 *)*puRam200bd7f8; puVar12 != (undefined4 *)0x0;
          puVar12 = (undefined4 *)puVar12[1]) {
        FUN_0c1386ec(iVar14,0x2c5daaf7,*puVar12);
      }
    }
    piVar9 = (int *)0x2c661040;
    while (*piVar9 != 0) {
      FUN_0c1386ec(iVar14,0x2c706304);
      piVar9 = piVar9 + 1;
    }
    if (bVar17) {
      func_0x0c06a1e0(iVar14);
    }
  }
  else {
    iVar14 = func_0x0c064ea8(iVar13,0x2c65c350);
    if (iVar14 != 0) {
      bVar17 = true;
      goto LAB_0c151680;
    }
    battery_aod_mode(auStack_e8,0x2c65e4c7,iVar13);
  }
  FUN_0c143334();
  goto LAB_0c150cca;
}



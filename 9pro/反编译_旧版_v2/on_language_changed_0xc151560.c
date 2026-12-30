// on_language_changed @ 0xc151560  (thumb)

uint on_language_changed(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int *piVar6;
  int unaff_r5;
  uint uVar7;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int *unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  
  while (iVar2 = read_cb(param_1,param_2), iVar2 == 0) {
    do {
      iVar10 = quickapp_register_app(*(undefined4 *)(unaff_r4 + 0x1f8),0x2c65616a);
      iVar2 = unaff_r8;
      if ((iVar10 == 0) && (iVar10 = read_cb(unaff_r4 + 0x1f8,0x2c65e3e1), iVar10 != 0))
      goto LAB_0c151568;
      do {
        unaff_r8 = unaff_r5;
        if (((*(int *)(unaff_r4 + 0xb8) != 0) &&
            ((*(int *)(unaff_r4 + 0x298) == 0 &&
             (uVar11 = FUN_0c141210(0x2c655f9d,iVar2,unaff_r6,unaff_r4 + 0xb8), uVar11 != 0)))) ||
           ((*(int *)(unaff_r4 + 0xd8) != 0 &&
            (uVar11 = FUN_0c141210(0x2c79b8a2,iVar2,unaff_r6,unaff_r4 + 0xd8), uVar11 != 0))))
        goto LAB_0c15158a;
        if (*(int *)(unaff_r4 + 4) == 0) {
          iVar2 = func_0x0c06756c(0x2c656af2);
          *(int *)(unaff_r4 + 4) = iVar2;
          if (iVar2 == 0) {
            FUN_0c1409b0(*(undefined4 *)(unaff_r4 + 0x2c4),0x2c6581f8);
            goto LAB_0c151568;
          }
        }
        unaff_r4 = *(int *)(unaff_r4 + 0x2cc);
        if (unaff_r4 == 0) {
          uVar11 = 0;
          goto LAB_0c15158a;
        }
        unaff_r6 = (uint)(*(int *)(unaff_r4 + 0x2cc) == 0);
        unaff_r5 = unaff_r8 + 1;
        iVar2 = unaff_r8;
      } while (*(char *)(unaff_r4 + 0x1c3) == '\0');
      iVar2 = quickapp_register_app(*(undefined4 *)(unaff_r4 + 0x1f8));
    } while (iVar2 != 0);
    param_2 = 0x2c65e3c2;
    param_1 = unaff_r4 + 0x1f8;
  }
LAB_0c151568:
  uVar11 = 0x1b;
LAB_0c15158a:
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(unaff_r7 + 0x55);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x56);
  piVar3 = piRam200bdc28;
  if (uVar11 == 0) {
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r7 + 0x7c);
    if (*(byte *)(unaff_r7 + 0x7c) == 0) {
      *(undefined1 *)(unaff_r7 + 0x27) = 0;
      uVar7 = FUN_0c147c70(unaff_r7 + 0x50);
      uVar11 = uVar7;
      piVar3 = piRam200bdc28;
      if (uVar7 == 0) {
        if (*(char *)(unaff_r7 + 0x27) != '\0') {
LAB_0c1519e6:
          if ((piVar3 == (int *)0x0) || (uVar11 = FUN_0c1431f8(unaff_r7 + 0x50,piVar3), uVar11 != 0)
             ) goto LAB_0c151ac6;
          if (*(int *)(unaff_r7 + 0x70) != 0) {
            if (puRam200bd80c != (undefined4 *)0x0) {
              uVar11 = FUN_0c143384(0x200bd7fc,0x2c62996e);
              if (uVar11 != 0) goto LAB_0c151ac6;
              piVar6 = (int *)0x2c661054;
              while (*piVar6 != 0) {
                uVar11 = FUN_0c143384(0x200bd7fc);
                piVar6 = piVar6 + 1;
                if (uVar11 != 0) goto LAB_0c151ac6;
              }
              if (puRam200bd80c != (undefined4 *)0x0) {
                for (puVar9 = (undefined4 *)*puRam200bd80c; puVar9 != (undefined4 *)0x0;
                    puVar9 = (undefined4 *)puVar9[1]) {
                  uVar11 = FUN_0c143384(0x200bd7fc,*puVar9);
                  if (uVar11 != 0) goto LAB_0c151ac6;
                }
              }
              uVar11 = FUN_0c143384(0x200bd7fc,0x2c62996e);
              if ((uVar11 != 0) || (uVar11 = FUN_0c143384(0x200bd7fc,0x2c65f040), uVar11 != 0))
              goto LAB_0c151ac6;
              FUN_0c14331e(puRam200bd80c);
              puRam200bd80c = (undefined4 *)0x0;
            }
            uVar11 = FUN_0c143384(0x200bd7fc,0x2c62996e);
            if (((uVar11 != 0) || (uVar11 = FUN_0c143384(0x200bd7fc,0x2c65e44c), uVar11 != 0)) ||
               (uVar11 = FUN_0c143384(0x200bd7fc,0x2c62996e), uVar11 != 0)) goto LAB_0c151ac6;
          }
          FUN_0c147288(unaff_r7 + 0x30);
          iVar2 = piVar3[3];
          if (iVar2 == 0) {
            uVar11 = 0x2b;
          }
          else {
            if (*(undefined1 **)(iVar2 + 0x138) != (undefined1 *)0x0) {
              **(undefined1 **)(iVar2 + 0x138) = 0;
            }
            if (*(int *)(iVar2 + 0x6c) == 0) {
              piVar6 = *(int **)(iVar2 + 0x70);
              if (piVar6 == (int *)0x0) {
                piVar6 = (int *)func_0x0c124c04(1,3,7);
                if (piVar6 != (int *)0x0) {
                  *(int **)(iVar2 + 0x70) = piVar6;
                  goto LAB_0c151b2a;
                }
LAB_0c151b5c:
                uVar11 = 0x1b;
              }
              else {
LAB_0c151b2a:
                if (*(char *)((int)piVar6 + 0xe6) == '\0') {
                  func_0x0c124ea4(piVar6,6,*(undefined4 *)(iVar2 + 0x640));
                  iVar10 = func_0x0c12533c(piVar6,iVar2);
                  *(int *)(unaff_r7 + 0x1c) = iVar10;
                  if (iVar10 != 0) {
                    func_0x0c475db8(piVar6);
                    iVar10 = *(int *)(unaff_r7 + 0x1c);
                    *(undefined4 *)(iVar2 + 0x70) = 0;
                    if (iVar10 != 3) goto LAB_0c151b10;
                    goto LAB_0c151b5c;
                  }
                  func_0x0c124b5c(iVar2,unaff_r7 + 0x98);
                  do {
                    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c);
                    if ((*piVar6 != 0xbab1e) || (*(char *)((int)piVar6 + 0xe6) != '\0')) {
                      uVar11 = 0x2b;
                      goto LAB_0c151bec;
                    }
                    iVar10 = func_0x0c44bf58(piVar6,0,0,1000);
                    if ((iVar10 != 0) ||
                       (iVar10 = func_0x0c12b3d8(piVar6,unaff_r7 + 0x28), iVar10 != 0)) {
                      if (iVar10 == 3) {
                        uVar11 = 0x1b;
                      }
                      else {
                        uVar11 = 0x2b;
                      }
                      goto LAB_0c151bec;
                    }
                  } while ((*(int *)(unaff_r7 + 0x28) != 0) ||
                          (iVar10 = func_0x0c124df8(piVar6,unaff_r7 + 0x2c), iVar10 == 0));
                  uVar11 = (uint)*(byte *)(iVar10 + 8);
LAB_0c151bec:
                  func_0x0c475c2c(piVar6,iVar2);
                  func_0x0c124ba6(unaff_r7 + 0x98);
                }
                else {
                  uVar11 = 0x5d;
                }
              }
            }
            else {
              FUN_0c12f298(iVar2,0x2c65e46a);
LAB_0c151b10:
              uVar11 = 2;
            }
          }
          uVar7 = FUN_0c1472d0(unaff_r7 + 0x50,piVar3,uVar11,unaff_r7 + 0x2c);
          if (*(char *)(unaff_r7 + 0x2c) != '\0') {
            iVar2 = *(int *)(unaff_r7 + 0x98);
            goto LAB_0c151b82;
          }
          uVar4 = FUN_0c143198();
          if ((uVar4 == 0) &&
             (((uVar7 == 0 ||
               (uVar4 = (uint)*(byte *)(unaff_r7 + 0x74), *(byte *)(unaff_r7 + 0x74) == 0)) &&
              (uVar11 = FUN_0c147c70(unaff_r7 + 0x50), uVar4 = uVar11, uVar11 != 0)))) {
            uVar4 = 1;
          }
          piVar3 = (int *)FUN_0c1431c0(piVar3);
          if ((uVar4 == 0) && (piVar3 != (int *)0x0)) goto code_r0x0c151c3c;
          goto LAB_0c151ac6;
        }
        FUN_0c1409b0(unaff_r7 + 0x50,0x2c65e435);
        uVar11 = 0x1a;
        piVar3 = piRam200bdc28;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = 1;
      FUN_0c147288(unaff_r7 + 0x98);
      uVar15 = func_0x0c06b470(0);
      *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)uVar15 >> 0x20);
      *(int *)(unaff_r7 + 0x1c) = (int)uVar15;
      piVar3 = (int *)func_0x0c124c04(0x38f,0x61,0x47);
      if (piVar3 == (int *)0x0) {
        uVar11 = 0x1b;
        piVar3 = piRam200bdc28;
      }
      else {
        uVar11 = FUN_0c14a894(unaff_r7 + 0x50,piVar3);
        if (uVar11 == 0) {
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          uVar7 = 0;
          do {
            while( true ) {
              if (*(int *)(unaff_r7 + 0x28) == 0) {
                if (*(char *)(unaff_r7 + 0x25) == '\0') {
                  iVar2 = 0;
                  goto LAB_0c151936;
                }
                iVar2 = 0;
                if (uVar7 != 0) goto LAB_0c151936;
              }
              else if (uVar7 != 0) {
                piVar6 = piRam200bdc28;
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
                    if (*(char *)((int)piVar6 + 0x10d) != '\0') {
                      *(undefined1 *)(piVar6 + 0x46) = 1;
                    }
                  }
                }
                *(uint *)(unaff_r7 + 0x10) = uVar7;
              }
              if (*piVar3 == 0xbab1e) {
                if (*(char *)((int)piVar3 + 0xe6) == '\0') {
                  iVar2 = func_0x0c44bf58(piVar3,0,0,1000);
                  if (iVar2 == 0) {
                    iVar2 = func_0x0c12b3d8(piVar3,unaff_r7 + 0x28);
                  }
                }
                else {
                  iVar2 = 8;
                }
              }
              else {
                iVar2 = 1;
              }
              func_0x0c47eb08(unaff_r7 + 0x50,unaff_r7 + 0x98,0);
              if (iVar2 != 0) goto LAB_0c151936;
              iVar10 = 0;
              while (iVar13 = func_0x0c124df8(piVar3,unaff_r7 + 0x2c), iVar13 != 0) {
                uVar8 = *(undefined4 *)(iVar13 + 4);
                cVar1 = *(char *)(iVar13 + 8);
                *(undefined4 *)(unaff_r7 + 4) = uVar8;
                alarm_daily_light_sleep_handler(uVar8,0x100015,unaff_r7 + 0x40);
                func_0x0c475c2c(piVar3,*(undefined4 *)(unaff_r7 + 4));
                if ((*(char *)(*(int *)(unaff_r7 + 0x40) + 0x118) != '\0') && (cVar1 == '*')) {
                  FUN_0c13665c(*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x148),0x100,0x2c65e3fa);
                }
                uVar4 = FUN_0c1472d0(unaff_r7 + 0x50,*(undefined4 *)(unaff_r7 + 0x40),cVar1,
                                     unaff_r7 + 0x27);
                iVar10 = *(int *)(unaff_r7 + 0x40);
                bVar14 = CARRY4(*(uint *)(iVar10 + 0x128),uRam200bdc40);
                uRam200bdc40 = *(uint *)(iVar10 + 0x128) + uRam200bdc40;
                iRam200bdc44 = *(int *)(iVar10 + 300) + iRam200bdc44 + (uint)bVar14;
                bVar14 = CARRY4(*(uint *)(iVar10 + 0x138),uRam200bdc50);
                uRam200bdc50 = *(uint *)(iVar10 + 0x138) + uRam200bdc50;
                iRam200bdc54 = *(int *)(iVar10 + 0x13c) + iRam200bdc54 + (uint)bVar14;
                if (*(char *)(iVar10 + 0x140) == '\0') {
                  bVar14 = CARRY4(*(uint *)(iVar10 + 0x120),uRam200bdc48);
                  uRam200bdc48 = *(uint *)(iVar10 + 0x120) + uRam200bdc48;
                  iRam200bdc4c = *(int *)(iVar10 + 0x124) + iRam200bdc4c + (uint)bVar14;
                  *(undefined1 *)(iVar10 + 0x140) = 1;
                }
                if (*(char *)(iVar10 + 0x141) == '\0') {
                  bVar14 = CARRY4(*(uint *)(iVar10 + 0x130),uRam200bdc58);
                  uRam200bdc58 = *(uint *)(iVar10 + 0x130) + uRam200bdc58;
                  iRam200bdc5c = *(int *)(iVar10 + 0x134) + iRam200bdc5c + (uint)bVar14;
                  *(undefined1 *)(iVar10 + 0x141) = 1;
                }
                iRam200bdb10 = iRam200bdb10 + -1;
                uVar12 = uVar11;
                if (*(char *)(unaff_r7 + 0x27) == '\0') {
                  if (((uVar4 != 0) && (uVar12 = uVar4, *(char *)(iVar10 + 0x118) != '\0')) &&
                     (uVar12 = uVar11, uVar11 == 0)) {
                    uVar12 = uVar4;
                  }
                  uVar11 = FUN_0c143198(uVar12);
                  if (((uVar11 == 0) && (uVar11 = uVar7, uVar12 != 0)) &&
                     (*(byte *)(unaff_r7 + 0x74) != 0)) {
                    uVar11 = (uint)*(byte *)(unaff_r7 + 0x74);
                  }
                  FUN_0c1431c0(iVar10);
                }
                else {
                  *(undefined1 *)(iVar10 + 0x10d) = 0;
                  iVar10 = *(int *)(unaff_r7 + 0x30);
                  if (iVar10 == 0) {
                    iVar10 = 0;
                    iVar13 = 0;
                  }
                  else {
                    uVar15 = func_0x0c06b470();
                    uVar11 = iVar10 / 1000;
                    iVar13 = uVar11 + (uint)uVar15;
                    iVar10 = (int)((ulonglong)uVar15 >> 0x20) +
                             ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,(uint)uVar15);
                  }
                  iVar5 = *(int *)(unaff_r7 + 0x40);
                  *(int *)(iVar5 + 0x110) = iVar13;
                  *(int *)(iVar5 + 0x114) = iVar10;
                  uVar11 = uVar7;
                }
                iVar10 = *(int *)(unaff_r7 + 0x14);
                uVar7 = uVar11;
                uVar11 = uVar12;
              }
              if (uVar7 != 0) break;
              if (iVar10 == 0) {
                lVar16 = func_0x0c06b470();
                if (lVar16 != CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),
                                       *(undefined4 *)(unaff_r7 + 0x1c))) goto LAB_0c15195c;
                lVar16 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c))
                ;
              }
              else {
                lVar16 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c))
                ;
LAB_0c15195c:
                uVar7 = FUN_0c14a894(unaff_r7 + 0x50,piVar3);
                if (uVar7 != 0) {
                  uVar11 = uVar7;
                }
                if (*(char *)(unaff_r7 + 0x26) != '\0') {
                  *(undefined4 *)(unaff_r7 + 0x28) = 1;
                }
              }
              uVar7 = FUN_0c143198(uVar11);
              if ((uVar7 == 0) && (uVar11 != 0)) {
                uVar7 = (uint)*(byte *)(unaff_r7 + 0x74);
              }
              *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)lVar16 >> 0x20);
              *(int *)(unaff_r7 + 0x1c) = (int)lVar16;
            }
          } while (*(int *)(unaff_r7 + 0x28) != 0);
LAB_0c151936:
          func_0x0c47eb08(unaff_r7 + 0x50,unaff_r7 + 0x98,1);
          if (iVar2 != 0) {
            if (iVar2 == 3) {
              uVar11 = 0x1b;
            }
            else {
              uVar11 = 0x2b;
            }
          }
        }
        func_0x0c475db8(piVar3);
        piVar3 = piRam200bdc28;
      }
    }
  }
LAB_0c151606:
  for (; piVar3 != (int *)0x0; piVar3 = (int *)FUN_0c1431c0(piVar3)) {
    uVar7 = FUN_0c1472d0(unaff_r7 + 0x50,piVar3,uVar11,unaff_r7 + 0x30);
    iVar2 = piVar3[2];
    if (uVar11 == 0) {
      uVar11 = uVar7;
    }
    if (iVar2 != 0) {
      piVar6 = (int *)*(int *)(iVar2 + 0x110);
      while (piVar6 != (int *)0x0) {
        iVar10 = *piVar6;
        func_0x0c070790(piVar6[1]);
        piVar6[1] = 0;
        func_0x0c070790(piVar6[2]);
        piVar6[2] = 0;
        func_0x0c070790(piVar6[3]);
        piVar6[3] = 0;
        func_0x0c070790(piVar6);
        piVar6 = (int *)iVar10;
      }
      *(undefined4 *)(iVar2 + 0x110) = 0;
    }
  }
  *(char *)(unaff_r7 + 0x55) = (char)*(undefined4 *)(unaff_r7 + 0xc);
  *(char *)(unaff_r7 + 0x56) = (char)*(undefined4 *)(unaff_r7 + 8);
  if (*unaff_r11 == 0x7e117a1e) {
    if ((code *)unaff_r11[3] != (code *)0x0) {
      (*(code *)unaff_r11[3])(0,1,2,unaff_r11[5]);
    }
    if (unaff_r11[2] == 0) {
      *(int **)(unaff_r7 + 0x1c) = unaff_r11 + 6;
      FUN_0c13b1d6();
      silent_ota_file_is_exist(*(undefined4 *)(unaff_r7 + 0x1c));
      silent_ota_file_is_exist(unaff_r11 + 0x14);
      func_0x0c124184(unaff_r11[0x1a]);
      if (unaff_r11[0x1b] != 0) {
        for (uVar7 = 0; uVar7 < (uint)unaff_r11[0x1c]; uVar7 = uVar7 + 1) {
          setting_page_item_state(uVar7 * 0x5c + unaff_r11[0x1b]);
        }
        (*pcRam200a19cc)();
      }
      if ((code *)unaff_r11[4] != (code *)0x0) {
        (*(code *)unaff_r11[4])(0,1,unaff_r11[5]);
      }
      *unaff_r11 = 0;
      (*pcRam200a19cc)();
    }
    else if ((code *)unaff_r11[4] != (code *)0x0) {
      (*(code *)unaff_r11[4])(0,1,unaff_r11[5]);
    }
  }
  if (*(int *)(unaff_r7 + 0x70) == 0) goto LAB_0c150cca;
  FUN_0c143404();
  uVar8 = *(undefined4 *)(unaff_r7 + 0x70);
  iVar2 = func_0x0c434c78(uVar8,0x2c62b0ac);
  if (iVar2 == 0) {
    iVar2 = func_0x0c06f4ac();
    iVar2 = iVar2 + 0x138;
    bVar14 = false;
LAB_0c151680:
    piVar3 = (int *)0x2c661068;
    while (*piVar3 != 0) {
      FUN_0c1386ec(iVar2,0x2c706304);
      piVar3 = piVar3 + 1;
    }
    if (puRam200bd804 != (undefined4 *)0x0) {
      for (puVar9 = (undefined4 *)*puRam200bd804; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar9);
      }
    }
    if (puRam200bd800 != (undefined4 *)0x0) {
      FUN_0c1386ec(iVar2,0x2c62929c);
      for (puVar9 = (undefined4 *)*puRam200bd800; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar9);
      }
    }
    FUN_0c1386ec(iVar2,0x2c62929c);
    if (puRam200bd7fc != (undefined4 *)0x0) {
      for (puVar9 = (undefined4 *)*puRam200bd7fc; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        if (*(char *)*puVar9 == '\0') {
          FUN_0c1386ec(iVar2,0x2c62929c);
        }
        else {
          FUN_0c1386ec(iVar2,0x2c5daaf7);
        }
      }
    }
    if (puRam200bd7f8 != (undefined4 *)0x0) {
      for (puVar9 = (undefined4 *)*puRam200bd7f8; puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar9);
      }
    }
    piVar3 = (int *)0x2c661040;
    while (*piVar3 != 0) {
      FUN_0c1386ec(iVar2,0x2c706304);
      piVar3 = piVar3 + 1;
    }
    if (bVar14) {
      func_0x0c06a1e0(iVar2);
    }
  }
  else {
    iVar2 = func_0x0c064ea8(uVar8,0x2c65c350);
    if (iVar2 != 0) {
      bVar14 = true;
      goto LAB_0c151680;
    }
    battery_aod_mode(unaff_r7 + 0x50,0x2c65e4c7,uVar8);
  }
  FUN_0c143334();
LAB_0c150cca:
  func_0x0c452054();
  if (((iRam200bd5f4 != 0) && (iRam200bd5f4 = iRam200bd5f4 + -1, iRam200bd5f4 == 0)) &&
     (cRam200bdc60 != '\0')) {
    (**(code **)(iRam200a1a08 + 0x14))();
    cRam200bdc60 = '\0';
  }
  func_0x0c452100();
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x60));
  *(undefined4 *)(unaff_r7 + 0x60) = 0;
  if ((*(char *)(unaff_r7 + 0x5c) != '\0') && (*(int *)(unaff_r7 + 0x58) != 0)) {
    func_0x0c06a1e0();
  }
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  if ((*(char *)(unaff_r7 + 0x68) != '\0') && (*(int *)(unaff_r7 + 100) != 0)) {
    func_0x0c06a1e0();
  }
  *(undefined4 *)(unaff_r7 + 100) = 0;
  func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x70));
  *(undefined4 *)(unaff_r7 + 0x70) = 0;
  iVar2 = *(int *)(unaff_r7 + 0x94);
  while (iVar2 != 0) {
    iVar10 = *(int *)(iVar2 + 0x2c8);
    func_0x0c070790(*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x14));
    *(undefined4 *)(iVar2 + 0x14) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x18));
    *(undefined4 *)(iVar2 + 0x18) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 8));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc));
    *(undefined4 *)(iVar2 + 0xc) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x10));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x48));
    *(undefined4 *)(iVar2 + 0x48) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x58));
    *(undefined4 *)(iVar2 + 0x58) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x84));
    *(undefined4 *)(iVar2 + 0x84) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x88));
    *(undefined4 *)(iVar2 + 0x88) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x8c));
    *(undefined4 *)(iVar2 + 0x8c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x9c));
    *(undefined4 *)(iVar2 + 0x9c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb8));
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc0));
    *(undefined4 *)(iVar2 + 0xc0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xc4));
    *(undefined4 *)(iVar2 + 0xc4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 200));
    *(undefined4 *)(iVar2 + 200) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xcc));
    *(undefined4 *)(iVar2 + 0xcc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd0));
    *(undefined4 *)(iVar2 + 0xd0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd4));
    *(undefined4 *)(iVar2 + 0xd4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xd8));
    *(undefined4 *)(iVar2 + 0xd8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xdc));
    *(undefined4 *)(iVar2 + 0xdc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb4));
    *(undefined4 *)(iVar2 + 0xb4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xb0));
    *(undefined4 *)(iVar2 + 0xb0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xac));
    *(undefined4 *)(iVar2 + 0xac) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xa8));
    *(undefined4 *)(iVar2 + 0xa8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xe4));
    *(undefined4 *)(iVar2 + 0xe4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xe8));
    *(undefined4 *)(iVar2 + 0xe8) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0xec));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xf0));
    *(undefined4 *)(iVar2 + 0xf0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x10c));
    *(undefined4 *)(iVar2 + 0x10c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x80));
    *(undefined4 *)(iVar2 + 0x80) = 0;
    piVar3 = (int *)*(int *)(iVar2 + 0x110);
    while (piVar3 != (int *)0x0) {
      iVar13 = *piVar3;
      func_0x0c070790(piVar3[1]);
      piVar3[1] = 0;
      func_0x0c070790(piVar3[2]);
      piVar3[2] = 0;
      func_0x0c070790(piVar3[3]);
      piVar3[3] = 0;
      func_0x0c070790(piVar3);
      piVar3 = (int *)iVar13;
    }
    *(undefined4 *)(iVar2 + 0x110) = 0;
    *(undefined4 *)(iVar2 + 0x114) = 0;
    *(undefined4 *)(iVar2 + 0x118) = 0;
    *(undefined4 *)(iVar2 + 0x11c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x124));
    *(undefined4 *)(iVar2 + 0x124) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x128));
    *(undefined4 *)(iVar2 + 0x128) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 300));
    *(undefined4 *)(iVar2 + 300) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x138));
    *(undefined4 *)(iVar2 + 0x138) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x13c));
    *(undefined4 *)(iVar2 + 0x13c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x140));
    *(undefined4 *)(iVar2 + 0x140) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x144));
    *(undefined4 *)(iVar2 + 0x144) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x148));
    *(undefined4 *)(iVar2 + 0x148) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xbc));
    *(undefined4 *)(iVar2 + 0xbc) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x14c));
    *(undefined4 *)(iVar2 + 0x14c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x150));
    *(undefined4 *)(iVar2 + 0x150) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x154));
    *(undefined4 *)(iVar2 + 0x154) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x158));
    *(undefined4 *)(iVar2 + 0x158) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x160));
    *(undefined4 *)(iVar2 + 0x160) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x164));
    *(undefined4 *)(iVar2 + 0x164) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x15c));
    *(undefined4 *)(iVar2 + 0x15c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x168));
    *(undefined4 *)(iVar2 + 0x168) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x16c));
    *(undefined4 *)(iVar2 + 0x16c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x170));
    *(undefined4 *)(iVar2 + 0x170) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x174));
    *(undefined4 *)(iVar2 + 0x174) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x178));
    *(undefined4 *)(iVar2 + 0x178) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x17c));
    *(undefined4 *)(iVar2 + 0x17c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x180));
    *(undefined4 *)(iVar2 + 0x180) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x184));
    *(undefined4 *)(iVar2 + 0x184) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x188));
    *(undefined4 *)(iVar2 + 0x188) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x18c));
    *(undefined4 *)(iVar2 + 0x18c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 400));
    *(undefined4 *)(iVar2 + 400) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x194));
    *(undefined4 *)(iVar2 + 0x194) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1a8));
    *(undefined4 *)(iVar2 + 0x1a8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x19c));
    *(undefined4 *)(iVar2 + 0x19c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1a4));
    *(undefined4 *)(iVar2 + 0x1a4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x298));
    *(undefined4 *)(iVar2 + 0x298) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0xf8));
    *(undefined4 *)(iVar2 + 0xf8) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x2a0));
    *(undefined4 *)(iVar2 + 0x2a0) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x1c4));
    *(undefined4 *)(iVar2 + 0x1c4) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x3c));
    *(undefined4 *)(iVar2 + 0x3c) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1c8));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1cc));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1d0));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1f8));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x1fc));
    func_0x0c12bf74(*(undefined4 *)(iVar2 + 0x208));
    *(undefined4 *)(iVar2 + 0x208) = 0;
    FUN_0c1434bc(*(undefined4 *)(iVar2 + 0x200));
    *(undefined4 *)(iVar2 + 0x200) = 0;
    *(undefined4 *)(iVar2 + 0x204) = 0;
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x20c));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x210));
    func_0x0c1242c4(*(undefined4 *)(iVar2 + 0x214));
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x238));
    *(undefined4 *)(iVar2 + 0x238) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x244));
    *(undefined4 *)(iVar2 + 0x244) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x248));
    *(undefined4 *)(iVar2 + 0x248) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x260));
    *(undefined4 *)(iVar2 + 0x260) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x264));
    *(undefined4 *)(iVar2 + 0x264) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 700));
    *(undefined4 *)(iVar2 + 700) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x2c));
    *(undefined4 *)(iVar2 + 0x2c) = 0;
    func_0x0c070790(*(undefined4 *)(iVar2 + 0x34));
    *(undefined4 *)(iVar2 + 0x34) = 0;
    func_0x0c070790(iVar2);
    iVar2 = iVar10;
  }
  return uVar11;
code_r0x0c151c3c:
  if (*(int *)(unaff_r7 + 0x78) != 0) {
    FUN_0c147288(unaff_r7 + 0x40);
    iVar2 = (*(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x30)) * 1000 +
            (*(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38)) / 1000;
    if (iVar2 < *(int *)(unaff_r7 + 0x78)) {
      FUN_0c140588(unaff_r7 + 0x50,0x2c65e493,iVar2,*(int *)(unaff_r7 + 0x78) - iVar2);
      iVar2 = *(int *)(unaff_r7 + 0x78) - iVar2;
LAB_0c151b82:
      is_it_guesture_teach(iVar2);
    }
  }
  goto LAB_0c1519e6;
LAB_0c151ac6:
  if ((uVar7 != 0) || (piVar3 = piRam200bdc28, uVar7 = uVar11, uVar11 != 0)) {
    uVar11 = uVar7;
    FUN_0c1432a0(*(undefined4 *)(unaff_r7 + 0x90));
    piVar3 = piRam200bdc28;
  }
  goto LAB_0c151606;
}



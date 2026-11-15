//  @ 0xc15117c  (thumb)

uint FUN_0c15117c(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint in_r3;
  int iVar8;
  uint unaff_r4;
  int *piVar9;
  uint unaff_r5;
  uint uVar10;
  char *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar11;
  int iVar12;
  int unaff_r9;
  int *unaff_r10;
  uint uVar13;
  int iVar14;
  char in_ZR;
  bool bVar15;
  undefined8 uVar16;
  longlong lVar17;
  
code_r0x0c15117c:
  if (in_ZR == '\0') {
    if (in_r3 != 0) goto LAB_0c1511e0;
    if (*(byte *)(unaff_r7 + 0x98) != 0) {
      unaff_r9 = unaff_r9 + 1;
      *(uint *)(unaff_r7 + 0x18) = (uint)*(byte *)(unaff_r7 + 0x98);
    }
  }
  else {
    in_r3 = unaff_r5;
    if ((*(int *)(unaff_r8 + 0x110) != 0) && (*(int *)(*(int *)(unaff_r8 + 0x110) + 4) != 0)) {
      iVar2 = func_0x0c071170(0x300);
      *(int *)(unaff_r8 + 0x2cc) = iVar2;
      if (iVar2 == 0) {
        unaff_r5 = 0xe;
        goto LAB_0c150b52;
      }
      FUN_0c14350c();
      *(int *)(*(int *)(unaff_r8 + 0x2cc) + 0x2c4) = unaff_r7 + 0x50;
      iVar2 = *(int *)(unaff_r8 + 0x2cc);
      *(int *)(iVar2 + 0x2c8) = unaff_r8;
      unaff_r8 = *(int *)(unaff_r8 + 0x2cc);
      *(int *)(unaff_r7 + 0x94) = iVar2;
    }
  }
LAB_0c1511b6:
  func_0x0c070790(unaff_r6);
  unaff_r6 = (char *)0x0;
  unaff_r5 = in_r3;
LAB_0c150b52:
  unaff_r9 = unaff_r9 + 1;
  if (*(int *)(unaff_r7 + 0x1c) <= unaff_r9) {
    if (unaff_r5 != 0) goto LAB_0c150b60;
    if (*(char *)(unaff_r8 + 0x280) != '\0') {
      if (*(char *)(unaff_r8 + 0x103) == '\0') {
        if (*(char *)(unaff_r8 + 0x25) == '\0') goto LAB_0c15121a;
        unaff_r5 = 0x14;
      }
      else {
        unaff_r5 = 0x13;
      }
      goto LAB_0c150b66;
    }
LAB_0c15121a:
    if (unaff_r6 != (char *)0x0) goto LAB_0c150ba0;
LAB_0c151220:
    if ((*(int *)(unaff_r7 + 0x70) != 0) &&
       (unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c65e3aa), unaff_r4 != 0)) {
      FUN_0c1409b0(unaff_r7 + 0x50,0x2c6581f8);
      goto LAB_0c150cca;
    }
    iVar2 = *(int *)(unaff_r7 + 0x8c);
    piVar3 = (int *)(*pcRam200a19c8)(1,0x78);
    if (piVar3 != (int *)0x0) {
      *piVar3 = 0x7e117a1e;
      piVar3[1] = piVar3[1] | 2;
      piVar3[0x15] = (int)&UNK_0c1ab731;
      piVar3[0x14] = 0;
      piVar3[0x16] = (int)&UNK_0c1b0371;
      piVar3[0x19] = 0;
      piVar3[0x17] = (int)&UNK_0c1ad499;
      piVar3[0x18] = 0x17;
      func_0x0c44306c(piVar3,1,2);
      func_0x0c44306c(piVar3,1,3);
      func_0x0c44306c(piVar3,1,4);
      func_0x0c44306c(piVar3,1,5);
      func_0x0c44306c(piVar3,1,6);
      iVar12 = 0;
      goto LAB_0c1514e8;
    }
    if (*(int *)(unaff_r7 + 0x70) != 0) {
      FUN_0c143404();
    }
    unaff_r4 = 0x1b;
    goto LAB_0c150cca;
  }
  if (unaff_r5 == 0) {
    unaff_r6 = (char *)func_0x0c06756c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + unaff_r9 * 4));
    if (unaff_r6 == (char *)0x0) goto LAB_0c150cc8;
    if ((*(int *)(unaff_r7 + 0x18) != 0) && (*unaff_r6 == '-')) {
      iVar2 = func_0x0c434c78(0x2c65575d,unaff_r6);
      if (iVar2 != 0) {
        if (unaff_r9 < *(int *)(unaff_r7 + 0x1c) + -1) {
          iVar2 = func_0x0c06756c(*(undefined4 *)(unaff_r9 * 4 + *(int *)(unaff_r7 + 0x14) + 4));
          if (iVar2 == 0) {
            func_0x0c070790(unaff_r6);
            goto LAB_0c150cc8;
          }
        }
        else {
          iVar2 = 0;
        }
        in_r3 = FUN_0c144410(unaff_r6,iVar2,unaff_r7 + 0x98,unaff_r7 + 0x50);
        if (iVar2 != 0) {
          *(uint *)(unaff_r7 + 0x10) = in_r3;
          func_0x0c070790(iVar2);
          in_r3 = *(uint *)(unaff_r7 + 0x10);
        }
        in_ZR = in_r3 == 0xf;
        unaff_r8 = *(int *)(unaff_r7 + 0x94);
        goto code_r0x0c15117c;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      in_r3 = unaff_r5;
      goto LAB_0c1511b6;
    }
    in_r3 = FUN_0c144410(0x2c65e1ca,unaff_r6,unaff_r7 + 0x98,unaff_r7 + 0x50);
LAB_0c1511e0:
    unaff_r5 = in_r3;
    if (in_r3 == 0) goto LAB_0c1511b6;
    goto LAB_0c150b52;
  }
LAB_0c150b60:
  if (unaff_r5 != 5) {
LAB_0c150b66:
    if (2 < (unaff_r5 - 6 & 0xff)) {
      if (unaff_r5 - 1 < 0x15) {
        uVar7 = *(undefined4 *)((unaff_r5 - 1) * 4 + 0x2c658d20);
      }
      else {
        uVar7 = 0x2c624200;
      }
      if (unaff_r6 != (char *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
        iVar2 = func_0x0c434c78(0x2c5e8ede,unaff_r6);
        uVar7 = *(undefined4 *)(unaff_r7 + 0x1c);
        if (iVar2 != 0) {
          FUN_0c1410e8(*(undefined4 *)(unaff_r7 + 0x58),0x2c65e1d0,unaff_r6);
          goto LAB_0c150ba0;
        }
      }
      FUN_0c1410e8(*(undefined4 *)(unaff_r7 + 0x58),0x2c706304,uVar7);
    }
    if (unaff_r6 != (char *)0x0) goto LAB_0c150ba0;
LAB_0c150bac:
    if (unaff_r5 < 0xe) {
      if (4 < unaff_r5) goto LAB_0c150bb8;
    }
    else if (unaff_r5 == 0x15) {
      unaff_r4 = 0x1a;
      goto LAB_0c150cca;
    }
LAB_0c150cc8:
    unaff_r4 = 2;
    goto LAB_0c150cca;
  }
  if (unaff_r6 != (char *)0x0) {
LAB_0c150ba0:
    func_0x0c070790(unaff_r6);
    if (unaff_r5 == 0) goto LAB_0c151220;
    goto LAB_0c150bac;
  }
LAB_0c150bb8:
  switch(unaff_r5) {
  case 5:
    iVar2 = *(int *)(unaff_r7 + 0x88);
    func_0x0c06b928(0x2c65e1df);
    if (iVar2 == 0) {
      FUN_0c143428(0x200);
      func_0x0c06b928(0x2c65e1fe);
      goto code_r0x0c151288;
    }
    iVar12 = free_incoming_data(iVar2,0x2c65c9e5);
    if (iVar12 != 0) {
      uVar7 = 0xfffffffe;
      goto code_r0x0c15129e;
    }
    iVar12 = free_incoming_data(iVar2,0x2c665966);
    if (iVar12 != 0) goto code_r0x0c1512ae;
    iVar12 = 0;
    goto code_r0x0c1512d2;
  default:
    goto LAB_0c150cc8;
  case 7:
    uVar7 = FUN_0c136f94();
    estimate_content_label(0x2c65e2eb,uVar7);
    estimate_content_label(0x2c65e314,0x2c65e307);
    if (*(int *)(*unaff_r10 + 0x20) != 0) {
      estimate_content_label(0x2c65e326);
      piVar3 = (int *)(*(int *)(*unaff_r10 + 0x20) + -4);
      while (piVar3 = piVar3 + 1, *piVar3 != 0) {
        estimate_content_label(0x2c68410e);
      }
      func_0x0c06b928(0x2c62996e);
    }
    if (*(int *)(*unaff_r10 + 0x10) != 0) {
      iVar12 = 0;
      estimate_content_label(0x2c65e332);
      iVar2 = 0;
      iVar14 = *unaff_r10;
      puVar11 = (undefined4 *)0x2c65f1f0;
      do {
        if ((*(uint *)(iVar14 + 0x10) & puVar11[1]) != 0) {
          iVar8 = iVar12 * 4;
          iVar12 = iVar12 + 1;
          *(undefined4 *)(unaff_r7 + iVar8 + 0x98) = *puVar11;
        }
        iVar2 = iVar2 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar2 != 0x1d);
      func_0x0c065434(unaff_r7 + 0x98,iVar12,4,&UNK_0c1c2fed);
      puVar11 = (undefined4 *)(unaff_r7 + 0x98);
      for (iVar2 = 0; iVar2 != iVar12; iVar2 = iVar2 + 1) {
        estimate_content_label(0x2c6584fa,*puVar11);
        puVar11 = puVar11 + 1;
      }
      func_0x0c06b928(0x2c62996e);
    }
    iVar2 = func_0x0c434c78(0x2c656af7,*(undefined4 *)(*unaff_r10 + 4));
    if (iVar2 != 0) {
      estimate_content_label(0x2c65e33c);
    }
    break;
  case 8:
    uVar7 = share_device_start_searching();
    *(undefined4 *)(unaff_r7 + 0x98) = 0;
    alarm_daily_light_sleep_handler(uVar7,0x40001b,unaff_r7 + 0x98);
    func_0x0c06b928(0x2c65e38d);
    if (*(int *)(unaff_r7 + 0x98) == 0) {
      func_0x0c06b928(0x2c65e3a1);
    }
    else {
      while (*(undefined4 **)(unaff_r7 + 0x98) != (undefined4 *)0x0) {
        estimate_content_label(0x2c5daaf7,**(undefined4 **)(unaff_r7 + 0x98));
        *(undefined4 *)(unaff_r7 + 0x98) = *(undefined4 *)(*(int *)(unaff_r7 + 0x98) + 4);
      }
    }
    func_0x0c1242c4(*(undefined4 *)(unaff_r7 + 0x98));
    work_cb(uVar7);
    break;
  case 0xd:
    unaff_r4 = 1;
  }
  goto LAB_0c150cca;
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
  if ((uVar10 != 0) || (piVar5 = piRam200bdc28, uVar10 = unaff_r4, unaff_r4 != 0)) {
    unaff_r4 = uVar10;
    FUN_0c1432a0(*(undefined4 *)(unaff_r7 + 0x90));
    piVar5 = piRam200bdc28;
  }
  goto LAB_0c151606;
code_r0x0c1512d2:
  iVar14 = iVar12 * 0xc;
  iVar8 = *(int *)(iVar14 + 0x2c65d6f0);
  if (iVar8 == 0) {
    func_0x0c06b928(0x2c65e2ad);
code_r0x0c1512ae:
    light_btn();
  }
  else {
    iVar4 = free_incoming_data(iVar8,iVar2);
    if (iVar4 == 0) goto code_r0x0c1512d0;
    estimate_content_label(0x2c6fbaf6,iVar8,*(undefined4 *)(iVar14 + 0x2c65d6f4));
    uVar7 = *(undefined4 *)(iVar14 + 0x2c65d6f8);
code_r0x0c15129e:
    FUN_0c143428(uVar7);
  }
  goto code_r0x0c151288;
code_r0x0c1512d0:
  iVar12 = iVar12 + 1;
  goto code_r0x0c1512d2;
code_r0x0c151288:
  func_0x0c070790(iVar2);
  goto LAB_0c150cca;
  while( true ) {
    if ((((*(int *)(iVar2 + 0xb8) != 0) && (*(int *)(iVar2 + 0x298) == 0)) &&
        (unaff_r4 = FUN_0c141210(0x2c655f9d,iVar12,bVar15,iVar2 + 0xb8), unaff_r4 != 0)) ||
       ((*(int *)(iVar2 + 0xd8) != 0 &&
        (unaff_r4 = FUN_0c141210(0x2c79b8a2,iVar12,bVar15,iVar2 + 0xd8), unaff_r4 != 0))))
    goto LAB_0c15158a;
    if (*(int *)(iVar2 + 4) == 0) {
      iVar14 = func_0x0c06756c(0x2c656af2);
      *(int *)(iVar2 + 4) = iVar14;
      if (iVar14 == 0) {
        FUN_0c1409b0(*(undefined4 *)(iVar2 + 0x2c4),0x2c6581f8);
        goto LAB_0c151568;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x2cc);
    iVar12 = iVar12 + 1;
    if (iVar2 == 0) break;
LAB_0c1514e8:
    bVar15 = *(int *)(iVar2 + 0x2cc) == 0;
    if ((*(char *)(iVar2 + 0x1c3) != '\0') &&
       (((iVar14 = quickapp_register_app(*(undefined4 *)(iVar2 + 0x1f8),0x2c655648), iVar14 == 0 &&
         (iVar14 = read_cb(iVar2 + 0x1f8,0x2c65e3c2), iVar14 != 0)) ||
        ((iVar14 = quickapp_register_app(*(undefined4 *)(iVar2 + 0x1f8),0x2c65616a), iVar14 == 0 &&
         (iVar14 = read_cb(iVar2 + 0x1f8,0x2c65e3e1), iVar14 != 0)))))) {
LAB_0c151568:
      unaff_r4 = 0x1b;
      goto LAB_0c15158a;
    }
  }
  unaff_r4 = 0;
LAB_0c15158a:
  *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x8c);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)(unaff_r7 + 0x55);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r7 + 0x56);
  piVar5 = piRam200bdc28;
  if (unaff_r4 == 0) {
    *(uint *)(unaff_r7 + 0x14) = (uint)*(byte *)(unaff_r7 + 0x7c);
    if (*(byte *)(unaff_r7 + 0x7c) == 0) {
      *(undefined1 *)(unaff_r7 + 0x27) = 0;
      uVar10 = FUN_0c147c70(unaff_r7 + 0x50,piVar3,unaff_r7 + 0x27);
      unaff_r4 = uVar10;
      piVar5 = piRam200bdc28;
      if (uVar10 == 0) {
        if (*(char *)(unaff_r7 + 0x27) != '\0') {
LAB_0c1519e6:
          if ((piVar5 == (int *)0x0) ||
             (unaff_r4 = FUN_0c1431f8(unaff_r7 + 0x50,piVar5), unaff_r4 != 0)) goto LAB_0c151ac6;
          if (*(int *)(unaff_r7 + 0x70) != 0) {
            if (puRam200bd80c != (undefined4 *)0x0) {
              unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c62996e);
              if (unaff_r4 != 0) goto LAB_0c151ac6;
              piVar9 = (int *)0x2c661054;
              while (*piVar9 != 0) {
                unaff_r4 = FUN_0c143384(0x200bd7fc);
                piVar9 = piVar9 + 1;
                if (unaff_r4 != 0) goto LAB_0c151ac6;
              }
              if (puRam200bd80c != (undefined4 *)0x0) {
                for (puVar11 = (undefined4 *)*puRam200bd80c; puVar11 != (undefined4 *)0x0;
                    puVar11 = (undefined4 *)puVar11[1]) {
                  unaff_r4 = FUN_0c143384(0x200bd7fc,*puVar11);
                  if (unaff_r4 != 0) goto LAB_0c151ac6;
                }
              }
              unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c62996e);
              if ((unaff_r4 != 0) || (unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c65f040), unaff_r4 != 0)
                 ) goto LAB_0c151ac6;
              FUN_0c14331e(puRam200bd80c);
              puRam200bd80c = (undefined4 *)0x0;
            }
            unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c62996e);
            if (((unaff_r4 != 0) || (unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c65e44c), unaff_r4 != 0))
               || (unaff_r4 = FUN_0c143384(0x200bd7fc,0x2c62996e), unaff_r4 != 0))
            goto LAB_0c151ac6;
          }
          FUN_0c147288(unaff_r7 + 0x30);
          iVar2 = piVar5[3];
          if (iVar2 == 0) {
            unaff_r4 = 0x2b;
          }
          else {
            if (*(undefined1 **)(iVar2 + 0x138) != (undefined1 *)0x0) {
              **(undefined1 **)(iVar2 + 0x138) = 0;
            }
            if (*(int *)(iVar2 + 0x6c) == 0) {
              piVar9 = *(int **)(iVar2 + 0x70);
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)func_0x0c124c04(1,3,7);
                if (piVar9 != (int *)0x0) {
                  *(int **)(iVar2 + 0x70) = piVar9;
                  goto LAB_0c151b2a;
                }
LAB_0c151b5c:
                unaff_r4 = 0x1b;
              }
              else {
LAB_0c151b2a:
                if (*(char *)((int)piVar9 + 0xe6) == '\0') {
                  func_0x0c124ea4(piVar9,6,*(undefined4 *)(iVar2 + 0x640));
                  iVar12 = func_0x0c12533c(piVar9,iVar2);
                  *(int *)(unaff_r7 + 0x1c) = iVar12;
                  if (iVar12 != 0) {
                    func_0x0c475db8(piVar9);
                    iVar12 = *(int *)(unaff_r7 + 0x1c);
                    *(undefined4 *)(iVar2 + 0x70) = 0;
                    if (iVar12 != 3) goto LAB_0c151b10;
                    goto LAB_0c151b5c;
                  }
                  func_0x0c124b5c(iVar2,unaff_r7 + 0x98);
                  do {
                    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x1c);
                    if ((*piVar9 != 0xbab1e) || (*(char *)((int)piVar9 + 0xe6) != '\0')) {
                      unaff_r4 = 0x2b;
                      goto LAB_0c151bec;
                    }
                    iVar12 = func_0x0c44bf58(piVar9,0,0,1000);
                    if ((iVar12 != 0) ||
                       (iVar12 = func_0x0c12b3d8(piVar9,unaff_r7 + 0x28), iVar12 != 0)) {
                      if (iVar12 == 3) {
                        unaff_r4 = 0x1b;
                      }
                      else {
                        unaff_r4 = 0x2b;
                      }
                      goto LAB_0c151bec;
                    }
                  } while ((*(int *)(unaff_r7 + 0x28) != 0) ||
                          (iVar12 = func_0x0c124df8(piVar9,unaff_r7 + 0x2c), iVar12 == 0));
                  unaff_r4 = (uint)*(byte *)(iVar12 + 8);
LAB_0c151bec:
                  func_0x0c475c2c(piVar9,iVar2);
                  func_0x0c124ba6(unaff_r7 + 0x98);
                }
                else {
                  unaff_r4 = 0x5d;
                }
              }
            }
            else {
              FUN_0c12f298(iVar2,0x2c65e46a);
LAB_0c151b10:
              unaff_r4 = 2;
            }
          }
          uVar10 = FUN_0c1472d0(unaff_r7 + 0x50,piVar5,unaff_r4,unaff_r7 + 0x2c);
          if (*(char *)(unaff_r7 + 0x2c) != '\0') {
            iVar2 = *(int *)(unaff_r7 + 0x98);
            goto LAB_0c151b82;
          }
          uVar6 = FUN_0c143198();
          if ((uVar6 == 0) &&
             (((uVar10 == 0 ||
               (uVar6 = (uint)*(byte *)(unaff_r7 + 0x74), *(byte *)(unaff_r7 + 0x74) == 0)) &&
              (unaff_r4 = FUN_0c147c70(unaff_r7 + 0x50,piVar3,unaff_r7 + 0x27), uVar6 = unaff_r4,
              unaff_r4 != 0)))) {
            uVar6 = 1;
          }
          piVar5 = (int *)FUN_0c1431c0(piVar5);
          if ((uVar6 == 0) && (piVar5 != (int *)0x0)) goto code_r0x0c151c3c;
          goto LAB_0c151ac6;
        }
        FUN_0c1409b0(unaff_r7 + 0x50,0x2c65e435);
        unaff_r4 = 0x1a;
        piVar5 = piRam200bdc28;
      }
    }
    else {
      *(undefined4 *)(unaff_r7 + 0x28) = 1;
      FUN_0c147288(unaff_r7 + 0x98);
      uVar16 = func_0x0c06b470(0);
      *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)uVar16 >> 0x20);
      *(int *)(unaff_r7 + 0x1c) = (int)uVar16;
      piVar5 = (int *)func_0x0c124c04(0x38f,0x61,0x47);
      if (piVar5 == (int *)0x0) {
        unaff_r4 = 0x1b;
        piVar5 = piRam200bdc28;
      }
      else {
        unaff_r4 = FUN_0c14a894(unaff_r7 + 0x50,piVar5,piVar3,unaff_r7 + 0x25);
        if (unaff_r4 == 0) {
          *(undefined4 *)(unaff_r7 + 0x10) = 0;
          uVar10 = 0;
          do {
            while( true ) {
              if (*(int *)(unaff_r7 + 0x28) == 0) {
                if (*(char *)(unaff_r7 + 0x25) == '\0') {
                  iVar2 = 0;
                  goto LAB_0c151936;
                }
                iVar2 = 0;
                if (uVar10 != 0) goto LAB_0c151936;
              }
              else if (uVar10 != 0) {
                piVar9 = piRam200bdc28;
                if (*(int *)(unaff_r7 + 0x10) == 0) {
                  for (; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
                    if (*(char *)((int)piVar9 + 0x10d) != '\0') {
                      *(undefined1 *)(piVar9 + 0x46) = 1;
                    }
                  }
                }
                *(uint *)(unaff_r7 + 0x10) = uVar10;
              }
              if (*piVar5 == 0xbab1e) {
                if (*(char *)((int)piVar5 + 0xe6) == '\0') {
                  iVar2 = func_0x0c44bf58(piVar5,0,0,1000);
                  if (iVar2 == 0) {
                    iVar2 = func_0x0c12b3d8(piVar5,unaff_r7 + 0x28);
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
              iVar12 = 0;
              while (iVar14 = func_0x0c124df8(piVar5,unaff_r7 + 0x2c), iVar14 != 0) {
                uVar7 = *(undefined4 *)(iVar14 + 4);
                cVar1 = *(char *)(iVar14 + 8);
                *(undefined4 *)(unaff_r7 + 4) = uVar7;
                alarm_daily_light_sleep_handler(uVar7,0x100015,unaff_r7 + 0x40);
                func_0x0c475c2c(piVar5,*(undefined4 *)(unaff_r7 + 4));
                if ((*(char *)(*(int *)(unaff_r7 + 0x40) + 0x118) != '\0') && (cVar1 == '*')) {
                  FUN_0c13665c(*(undefined4 *)(*(int *)(unaff_r7 + 0x40) + 0x148),0x100,0x2c65e3fa);
                }
                uVar6 = FUN_0c1472d0(unaff_r7 + 0x50,*(undefined4 *)(unaff_r7 + 0x40),cVar1,
                                     unaff_r7 + 0x27);
                iVar12 = *(int *)(unaff_r7 + 0x40);
                bVar15 = CARRY4(*(uint *)(iVar12 + 0x128),uRam200bdc40);
                uRam200bdc40 = *(uint *)(iVar12 + 0x128) + uRam200bdc40;
                iRam200bdc44 = *(int *)(iVar12 + 300) + iRam200bdc44 + (uint)bVar15;
                bVar15 = CARRY4(*(uint *)(iVar12 + 0x138),uRam200bdc50);
                uRam200bdc50 = *(uint *)(iVar12 + 0x138) + uRam200bdc50;
                iRam200bdc54 = *(int *)(iVar12 + 0x13c) + iRam200bdc54 + (uint)bVar15;
                if (*(char *)(iVar12 + 0x140) == '\0') {
                  bVar15 = CARRY4(*(uint *)(iVar12 + 0x120),uRam200bdc48);
                  uRam200bdc48 = *(uint *)(iVar12 + 0x120) + uRam200bdc48;
                  iRam200bdc4c = *(int *)(iVar12 + 0x124) + iRam200bdc4c + (uint)bVar15;
                  *(undefined1 *)(iVar12 + 0x140) = 1;
                }
                if (*(char *)(iVar12 + 0x141) == '\0') {
                  bVar15 = CARRY4(*(uint *)(iVar12 + 0x130),uRam200bdc58);
                  uRam200bdc58 = *(uint *)(iVar12 + 0x130) + uRam200bdc58;
                  iRam200bdc5c = *(int *)(iVar12 + 0x134) + iRam200bdc5c + (uint)bVar15;
                  *(undefined1 *)(iVar12 + 0x141) = 1;
                }
                iRam200bdb10 = iRam200bdb10 + -1;
                uVar13 = unaff_r4;
                if (*(char *)(unaff_r7 + 0x27) == '\0') {
                  if (((uVar6 != 0) && (uVar13 = uVar6, *(char *)(iVar12 + 0x118) != '\0')) &&
                     (uVar13 = unaff_r4, unaff_r4 == 0)) {
                    uVar13 = uVar6;
                  }
                  uVar6 = FUN_0c143198(uVar13);
                  if (((uVar6 == 0) && (uVar6 = uVar10, uVar13 != 0)) &&
                     (*(byte *)(unaff_r7 + 0x74) != 0)) {
                    uVar6 = (uint)*(byte *)(unaff_r7 + 0x74);
                  }
                  FUN_0c1431c0(iVar12);
                }
                else {
                  *(undefined1 *)(iVar12 + 0x10d) = 0;
                  iVar12 = *(int *)(unaff_r7 + 0x30);
                  if (iVar12 == 0) {
                    iVar12 = 0;
                    iVar14 = 0;
                  }
                  else {
                    uVar16 = func_0x0c06b470();
                    uVar6 = iVar12 / 1000;
                    iVar14 = uVar6 + (uint)uVar16;
                    iVar12 = (int)((ulonglong)uVar16 >> 0x20) +
                             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)uVar16);
                  }
                  iVar8 = *(int *)(unaff_r7 + 0x40);
                  *(int *)(iVar8 + 0x110) = iVar14;
                  *(int *)(iVar8 + 0x114) = iVar12;
                  uVar6 = uVar10;
                }
                iVar12 = *(int *)(unaff_r7 + 0x14);
                uVar10 = uVar6;
                unaff_r4 = uVar13;
              }
              if (uVar10 != 0) break;
              if (iVar12 == 0) {
                lVar17 = func_0x0c06b470();
                if (lVar17 != CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),
                                       *(undefined4 *)(unaff_r7 + 0x1c))) goto LAB_0c15195c;
                lVar17 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c))
                ;
              }
              else {
                lVar17 = CONCAT44(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c))
                ;
LAB_0c15195c:
                uVar10 = FUN_0c14a894(unaff_r7 + 0x50,piVar5,piVar3,unaff_r7 + 0x25);
                if (uVar10 != 0) {
                  unaff_r4 = uVar10;
                }
                if (*(char *)(unaff_r7 + 0x26) != '\0') {
                  *(undefined4 *)(unaff_r7 + 0x28) = 1;
                }
              }
              uVar10 = FUN_0c143198(unaff_r4);
              if ((uVar10 == 0) && (unaff_r4 != 0)) {
                uVar10 = (uint)*(byte *)(unaff_r7 + 0x74);
              }
              *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)lVar17 >> 0x20);
              *(int *)(unaff_r7 + 0x1c) = (int)lVar17;
            }
          } while (*(int *)(unaff_r7 + 0x28) != 0);
LAB_0c151936:
          func_0x0c47eb08(unaff_r7 + 0x50,unaff_r7 + 0x98,1);
          if (iVar2 != 0) {
            if (iVar2 == 3) {
              unaff_r4 = 0x1b;
            }
            else {
              unaff_r4 = 0x2b;
            }
          }
        }
        func_0x0c475db8(piVar5);
        piVar5 = piRam200bdc28;
      }
    }
  }
LAB_0c151606:
  for (; piVar5 != (int *)0x0; piVar5 = (int *)FUN_0c1431c0(piVar5)) {
    uVar10 = FUN_0c1472d0(unaff_r7 + 0x50,piVar5,unaff_r4,unaff_r7 + 0x30);
    iVar2 = piVar5[2];
    if (unaff_r4 == 0) {
      unaff_r4 = uVar10;
    }
    if (iVar2 != 0) {
      piVar9 = (int *)*(int *)(iVar2 + 0x110);
      while (piVar9 != (int *)0x0) {
        iVar12 = *piVar9;
        func_0x0c070790(piVar9[1]);
        piVar9[1] = 0;
        func_0x0c070790(piVar9[2]);
        piVar9[2] = 0;
        func_0x0c070790(piVar9[3]);
        piVar9[3] = 0;
        func_0x0c070790(piVar9);
        piVar9 = (int *)iVar12;
      }
      *(undefined4 *)(iVar2 + 0x110) = 0;
    }
  }
  *(char *)(unaff_r7 + 0x55) = (char)*(undefined4 *)(unaff_r7 + 0xc);
  *(char *)(unaff_r7 + 0x56) = (char)*(undefined4 *)(unaff_r7 + 8);
  if (*piVar3 == 0x7e117a1e) {
    if ((code *)piVar3[3] != (code *)0x0) {
      (*(code *)piVar3[3])(0,1,2,piVar3[5]);
    }
    if (piVar3[2] == 0) {
      *(int **)(unaff_r7 + 0x1c) = piVar3 + 6;
      FUN_0c13b1d6();
      silent_ota_file_is_exist(*(undefined4 *)(unaff_r7 + 0x1c));
      silent_ota_file_is_exist(piVar3 + 0x14);
      func_0x0c124184(piVar3[0x1a]);
      if (piVar3[0x1b] != 0) {
        for (uVar10 = 0; uVar10 < (uint)piVar3[0x1c]; uVar10 = uVar10 + 1) {
          setting_page_item_state(uVar10 * 0x5c + piVar3[0x1b]);
        }
        (*pcRam200a19cc)();
      }
      if ((code *)piVar3[4] != (code *)0x0) {
        (*(code *)piVar3[4])(0,1,piVar3[5]);
      }
      *piVar3 = 0;
      (*pcRam200a19cc)(piVar3);
    }
    else if ((code *)piVar3[4] != (code *)0x0) {
      (*(code *)piVar3[4])(0,1,piVar3[5]);
    }
  }
  if (*(int *)(unaff_r7 + 0x70) == 0) goto LAB_0c150cca;
  FUN_0c143404();
  uVar7 = *(undefined4 *)(unaff_r7 + 0x70);
  iVar2 = func_0x0c434c78(uVar7,0x2c62b0ac);
  if (iVar2 == 0) {
    iVar2 = func_0x0c06f4ac();
    iVar2 = iVar2 + 0x138;
    bVar15 = false;
LAB_0c151680:
    piVar3 = (int *)0x2c661068;
    while (*piVar3 != 0) {
      FUN_0c1386ec(iVar2,0x2c706304);
      piVar3 = piVar3 + 1;
    }
    if (puRam200bd804 != (undefined4 *)0x0) {
      for (puVar11 = (undefined4 *)*puRam200bd804; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar11);
      }
    }
    if (puRam200bd800 != (undefined4 *)0x0) {
      FUN_0c1386ec(iVar2,0x2c62929c);
      for (puVar11 = (undefined4 *)*puRam200bd800; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar11);
      }
    }
    FUN_0c1386ec(iVar2,0x2c62929c);
    if (puRam200bd7fc != (undefined4 *)0x0) {
      for (puVar11 = (undefined4 *)*puRam200bd7fc; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        if (*(char *)*puVar11 == '\0') {
          FUN_0c1386ec(iVar2,0x2c62929c);
        }
        else {
          FUN_0c1386ec(iVar2,0x2c5daaf7);
        }
      }
    }
    if (puRam200bd7f8 != (undefined4 *)0x0) {
      for (puVar11 = (undefined4 *)*puRam200bd7f8; puVar11 != (undefined4 *)0x0;
          puVar11 = (undefined4 *)puVar11[1]) {
        FUN_0c1386ec(iVar2,0x2c5daaf7,*puVar11);
      }
    }
    piVar3 = (int *)0x2c661040;
    while (*piVar3 != 0) {
      FUN_0c1386ec(iVar2,0x2c706304);
      piVar3 = piVar3 + 1;
    }
    if (bVar15) {
      func_0x0c06a1e0(iVar2);
    }
  }
  else {
    iVar2 = func_0x0c064ea8(uVar7,0x2c65c350);
    if (iVar2 != 0) {
      bVar15 = true;
      goto LAB_0c151680;
    }
    battery_aod_mode(unaff_r7 + 0x50,0x2c65e4c7,uVar7);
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
    iVar12 = *(int *)(iVar2 + 0x2c8);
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
      iVar14 = *piVar3;
      func_0x0c070790(piVar3[1]);
      piVar3[1] = 0;
      func_0x0c070790(piVar3[2]);
      piVar3[2] = 0;
      func_0x0c070790(piVar3[3]);
      piVar3[3] = 0;
      func_0x0c070790(piVar3);
      piVar3 = (int *)iVar14;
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
    iVar2 = iVar12;
  }
  return unaff_r4;
}



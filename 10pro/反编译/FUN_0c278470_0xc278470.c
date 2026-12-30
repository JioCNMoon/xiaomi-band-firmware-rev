// FUN_0c278470 @ 0xc278470  (thumb)

undefined4 FUN_0c278470(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  int *unaff_r5;
  uint uVar9;
  int iVar10;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *unaff_r11;
  undefined8 uVar14;
  longlong lVar15;
  
  FUN_0c25faa0();
  FUN_0c25faa0();
  iVar12 = 0;
  do {
    iVar1 = FUN_0c27962c(unaff_r8,iVar12);
    iVar12 = iVar12 + 1;
    unaff_r8 = *(int *)(unaff_r8 + 0x2c8);
    if (iVar1 != 0) {
      uVar6 = *(undefined4 *)(unaff_r4 + 0x30);
      unaff_r7[0xb] = iVar1;
      *(undefined4 *)(unaff_r4 + 0x34) = uVar6;
      *(undefined2 *)((int)unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r4 + 2);
      unaff_r7[7] = unaff_r4 + 2;
      goto LAB_0c2784b2;
    }
  } while (unaff_r8 != 0);
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r4 + 0x30);
  uVar9 = (uint)*(byte *)(unaff_r4 + 0x20);
  *(undefined2 *)((int)unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r4 + 2);
  unaff_r7[0xb] = 0;
  unaff_r7[7] = unaff_r4 + 2;
  if (uVar9 == 0) {
    *(undefined1 *)(unaff_r7 + 0xd) = 0;
    iVar12 = FUN_0c275128();
    unaff_r7[0xb] = iVar12;
    if (iVar12 == 0) {
      unaff_r7[3] = (uint)*(byte *)(unaff_r7 + 0xd);
      if (*(byte *)(unaff_r7 + 0xd) == 0) {
        FUN_0c274878();
        unaff_r7[0xb] = 0x1a;
      }
      else {
        piVar11 = (int *)*unaff_r11;
        if (piVar11 != (int *)0x0) {
          unaff_r7[4] = unaff_r11;
          iVar12 = 0;
          while ((iVar1 = FUN_0c2748a8(), iVar1 == 0 &&
                 ((*(int *)(unaff_r4 + 0x14) == 0 || (iVar1 = FUN_0c26eec4(), iVar1 == 0))))) {
            FUN_0c27bb54(unaff_r7 + 0x10);
            iVar1 = FUN_0c2414a0(piVar11[4]);
            iVar13 = FUN_0c274978();
            iVar12 = iVar13;
            if (*(char *)(unaff_r7 + 0xe) == '\0') {
              if (iVar13 == 2) {
                uVar9 = unaff_r7[3];
              }
              else {
                uVar9 = iVar13 - 0x1bU & 0xff;
                if (uVar9 < 0x16) {
                  uVar9 = 0x214001U >> uVar9 & 1;
                  if (uVar9 == 0) {
LAB_0c2788d4:
                    uVar9 = (uint)*(byte *)(unaff_r4 + 0x18);
                    if (uVar9 == 0) goto LAB_0c2788da;
                  }
                }
                else {
                  if (iVar13 != 0) goto LAB_0c2788d4;
LAB_0c2788da:
                  iVar1 = FUN_0c275128();
                  uVar9 = unaff_r7[3];
                  iVar12 = iVar1;
                  if (iVar1 == 0) {
                    uVar9 = 0;
                    iVar12 = iVar13;
                  }
                }
              }
              piVar8 = (int *)*piVar11;
              piVar3 = (int *)piVar11[1];
              if (piVar3 == (int *)0x0) {
                *(int **)unaff_r7[4] = piVar8;
              }
              else {
                *piVar3 = (int)piVar8;
              }
              iVar13 = *unaff_r5;
              iVar4 = unaff_r5[1];
              iVar10 = iVar13 + -1;
              unaff_r7[9] = uVar9;
              iVar13 = iVar4 + -1 + (uint)(iVar13 != 0);
              if (piVar8 == (int *)0x0) {
                unaff_r7[9] = iVar12;
                unaff_r7[3] = iVar10;
                *(int **)unaff_r7[10] = piVar3;
                unaff_r7[5] = iVar13;
                unaff_r11 = (undefined4 *)unaff_r7[4];
                aod_alarm_cb(piVar11);
                iVar12 = unaff_r7[5];
                *unaff_r5 = unaff_r7[3];
                unaff_r5[1] = iVar12;
                goto LAB_0c27892c;
              }
              piVar8[1] = (int)piVar3;
              unaff_r7[5] = iVar10;
              aod_alarm_cb(piVar11);
              iVar10 = unaff_r7[9];
              *unaff_r5 = unaff_r7[5];
              unaff_r5[1] = iVar13;
              if (iVar10 != 0) break;
              piVar11 = piVar8;
              if (*(int *)(unaff_r4 + 0x1c) != 0) {
                FUN_0c27bb54(unaff_r7 + 0x14);
                iVar1 = FUN_0c27bba4(unaff_r7[0x14],unaff_r7[0x15],unaff_r7[0x16],unaff_r7[0x17]);
                if (iVar1 < *(int *)(unaff_r4 + 0x1c)) {
                  FUN_0c2747cc();
                  FUN_0c27ae88(*(int *)(unaff_r4 + 0x1c) - iVar1);
                }
              }
            }
            else {
              FUN_0c27ae88(unaff_r7[0xf]);
            }
          }
          unaff_r7[9] = iVar12;
          unaff_r11 = (undefined4 *)unaff_r7[4];
LAB_0c27892c:
          if (unaff_r7[9] == 0) {
            if (iVar1 == 0) goto LAB_0c2784b2;
            unaff_r7[9] = iVar1;
          }
          iVar12 = *(int *)(unaff_r4 + 0x34);
          if (iVar12 != 0) {
            if (*(int *)(iVar12 + 0x2d8) != 0) {
              FUN_0c27b85c();
              *(undefined4 *)(iVar12 + 0x2d8) = 0;
            }
            aod_alarm_cb(*(undefined4 *)(iVar12 + 0x2dc));
            *(undefined4 *)(iVar12 + 0x2dc) = 0;
            aod_alarm_cb(*(undefined4 *)(iVar12 + 0x2e0));
            *(undefined4 *)(iVar12 + 0x2e0) = 0;
            aod_alarm_cb(*(undefined4 *)(iVar12 + 0x2e4));
            *(undefined4 *)(iVar12 + 0x2e4) = 0;
            if (*(int *)(iVar12 + 0x2d4) != 0) {
              FUN_0c27b85c();
              *(undefined4 *)(iVar12 + 0x2d4) = 0;
            }
          }
          unaff_r7[0xb] = unaff_r7[9];
        }
      }
    }
  }
  else {
    unaff_r7[0xd] = 1;
    FUN_0c27bb54(unaff_r7 + 0x14);
    uVar14 = FUN_0c131664(unaff_r7[0xb]);
    *unaff_r7 = (int)((ulonglong)uVar14 >> 0x20);
    unaff_r7[1] = (int)uVar14;
    iVar12 = FUN_0c256890();
    unaff_r7[2] = iVar12;
    if (iVar12 == 0) {
      unaff_r7[0xb] = 0x1b;
    }
    else {
      iVar1 = FUN_0c2780e4();
      unaff_r7[0xb] = iVar1;
      if (iVar1 == 0) {
        unaff_r7[4] = 0;
        unaff_r7[5] = unaff_r11;
        iVar1 = unaff_r7[0xd];
        cVar5 = '\0';
LAB_0c2785b6:
        if (iVar1 == 0) {
          if ((*(char *)((int)unaff_r7 + 0x31) == '\0') || (cVar5 != '\0')) {
LAB_0c2785c4:
            unaff_r11 = (undefined4 *)unaff_r7[5];
            FUN_0c279f70();
            goto LAB_0c2785d4;
          }
        }
        else if (cVar5 != '\0') goto LAB_0c278614;
LAB_0c278a0e:
        unaff_r7[9] = 0;
LAB_0c278624:
        uVar2 = FUN_0c25691c(iVar12,0);
        if (uVar2 != 0) {
          unaff_r11 = (undefined4 *)unaff_r7[5];
          FUN_0c279f70();
          FUN_0c279f70();
LAB_0c278654:
          if (uVar2 == 3) {
            uVar6 = 0x1b;
          }
          else {
            uVar6 = 0x2b;
          }
          unaff_r7[0xb] = uVar6;
          goto LAB_0c2785d4;
        }
        unaff_r7[3] = 0;
        uVar2 = FUN_0c258e7c(iVar12,unaff_r7 + 0xd);
        FUN_0c279f70();
        if (uVar2 != 0) {
          unaff_r11 = (undefined4 *)unaff_r7[5];
          FUN_0c279f70();
          goto LAB_0c278654;
        }
        while (iVar1 = FUN_0c2569a8(iVar12,unaff_r7 + 0xe), iVar1 != 0) {
          uVar6 = *(undefined4 *)(iVar1 + 4);
          cVar5 = *(char *)(iVar1 + 8);
          FUN_0c241658(uVar6,0x100015,unaff_r7 + 0x10);
          FUN_0c257668(iVar12,uVar6);
          if (((*(char *)(unaff_r7[0x10] + 0x120) != '\0') && (cVar5 == '*')) &&
             (iVar1 = *(int *)(unaff_r7[0x10] + 0x160), iVar1 != 0)) {
            wakeup_next_send(iVar1,0x100,0x2cb4be10);
          }
          iVar1 = FUN_0c274978();
          FUN_0c27a498(unaff_r7[0x10]);
          iRam201037b4 = iRam201037b4 + -1;
          uVar2 = uVar9;
          if (*(char *)((int)unaff_r7 + 0x33) == '\0') {
            piVar11 = (int *)unaff_r7[0x10];
            if (iVar1 == 0) {
              if (unaff_r7[0xb] == 2) {
LAB_0c278abc:
                unaff_r7[9] = uVar9;
              }
              else {
                uVar7 = unaff_r7[0xb] - 0x1b & 0xff;
                if (uVar7 < 0x16) {
                  uVar7 = 0x214001U >> uVar7 & 1;
                  if (uVar7 != 0) goto LAB_0c278738;
                }
                else if (unaff_r7[0xb] == 0) goto LAB_0c27873a;
LAB_0c278782:
                uVar7 = unaff_r7[9];
                if (*(byte *)(unaff_r4 + 0x18) != 0) {
                  uVar7 = (uint)*(byte *)(unaff_r4 + 0x18);
                }
                unaff_r7[9] = uVar7;
              }
            }
            else {
              uVar7 = (uint)*(byte *)(piVar11 + 0x48);
              if ((uVar7 == 0) || (iVar13 = unaff_r7[0xb], iVar13 == 0)) {
                if (iVar1 == 2) {
                  unaff_r7[0xb] = 2;
                  goto LAB_0c278abc;
                }
                uVar7 = iVar1 - 0x1bU & 0xff;
                if ((0x15 < uVar7) || (uVar7 = 0x214001U >> uVar7 & 1, uVar7 == 0)) {
                  unaff_r7[0xb] = iVar1;
                  goto LAB_0c278782;
                }
                unaff_r7[0xb] = iVar1;
              }
              else if ((iVar13 != 2) &&
                      ((uVar7 = iVar13 - 0x1bU & 0xff, 0x15 < uVar7 ||
                       (uVar7 = 0x214001U >> uVar7 & 1, uVar7 == 0)))) goto LAB_0c278782;
LAB_0c278738:
              unaff_r7[9] = uVar7;
            }
LAB_0c27873a:
            iVar1 = *piVar11;
            piVar11 = (int *)piVar11[1];
            if (piVar11 == (int *)0x0) {
              *(int *)unaff_r7[5] = iVar1;
            }
            else {
              *piVar11 = iVar1;
            }
            if (iVar1 == 0) {
              *(int **)unaff_r7[10] = piVar11;
            }
            else {
              *(int **)(iVar1 + 4) = piVar11;
            }
            aod_alarm_cb();
            iVar1 = *unaff_r5;
            *unaff_r5 = iVar1 + -1;
            unaff_r5[1] = unaff_r5[1] + -1 + (uint)(iVar1 != 0);
          }
          else {
            iVar13 = unaff_r7[0xf];
            iVar1 = unaff_r7[0x10];
            *(undefined1 *)(iVar1 + 0x115) = 0;
            if (iVar13 == 0) {
              iVar13 = 0;
              iVar10 = 0;
            }
            else {
              uVar14 = FUN_0c131664();
              uVar7 = iVar13 / 1000;
              iVar10 = uVar7 + (uint)uVar14;
              iVar13 = (int)((ulonglong)uVar14 >> 0x20) +
                       ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)uVar14);
              iVar1 = unaff_r7[0x10];
            }
            *(int *)(iVar1 + 0x118) = iVar10;
            *(int *)(iVar1 + 0x11c) = iVar13;
          }
        }
        if (unaff_r7[9] == 0) {
          if (uVar2 != 0) {
LAB_0c278a4c:
            iVar1 = FUN_0c2780e4();
            iVar13 = unaff_r7[0xb];
            if (iVar1 != 0) {
              iVar13 = iVar1;
            }
            if (*(char *)((int)unaff_r7 + 0x32) == '\0') {
              unaff_r7[0xb] = iVar13;
              goto LAB_0c278a70;
            }
            iVar1 = 1;
            unaff_r7[0xd] = 1;
            unaff_r7[0xb] = iVar13;
            if (iVar13 != 2) goto LAB_0c278a78;
            goto LAB_0c278614;
          }
          lVar15 = FUN_0c131664();
          if (lVar15 != CONCAT44(*unaff_r7,unaff_r7[1])) {
            *unaff_r7 = (int)((ulonglong)lVar15 >> 0x20);
            unaff_r7[1] = (int)lVar15;
            goto LAB_0c278a4c;
          }
LAB_0c278a70:
          iVar1 = unaff_r7[0xd];
          if (unaff_r7[0xb] == 2) goto joined_r0x0c278a8e;
LAB_0c278a78:
          uVar2 = unaff_r7[0xb] - 0x1b & 0xff;
          if (0x15 < uVar2) goto LAB_0c2789fc;
          if (-1 < (int)((0x214001U >> uVar2) << 0x1f)) goto LAB_0c278a94;
        }
        else {
          iVar1 = unaff_r7[0xd];
        }
joined_r0x0c278a8e:
        if (iVar1 == 0) goto LAB_0c2785c4;
LAB_0c278614:
        if (unaff_r7[4] == 0) {
          for (piVar11 = *(int **)unaff_r7[5]; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
            while (*(char *)((int)piVar11 + 0x115) == '\0') {
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) goto LAB_0c27861c;
            }
            *(undefined1 *)(piVar11 + 0x48) = 1;
          }
        }
LAB_0c27861c:
        unaff_r7[9] = uVar9;
        unaff_r7[4] = uVar9;
        goto LAB_0c278624;
      }
LAB_0c2785d4:
      FUN_0c257470(unaff_r7[2]);
    }
  }
LAB_0c2784b2:
  piVar11 = (int *)*unaff_r11;
  if (piVar11 != (int *)0x0) {
    iVar12 = unaff_r7[0xb];
    unaff_r7[9] = unaff_r4;
    unaff_r7[0xb] = unaff_r11;
    while( true ) {
      iVar1 = FUN_0c274978(unaff_r7[9],piVar11,iVar12,unaff_r7 + 0xf);
      if (iVar12 == 0) {
        iVar12 = iVar1;
      }
      FUN_0c278ae8(piVar11[2]);
      piVar8 = (int *)*piVar11;
      piVar3 = (int *)piVar11[1];
      if (piVar3 == (int *)0x0) {
        *(int **)unaff_r7[0xb] = piVar8;
      }
      else {
        *piVar3 = (int)piVar8;
      }
      iVar1 = *unaff_r5 + -1;
      iVar13 = unaff_r5[1] + -1 + (uint)(*unaff_r5 != 0);
      if (piVar8 == (int *)0x0) break;
      piVar8[1] = (int)piVar3;
      aod_alarm_cb(piVar11);
      *unaff_r5 = iVar1;
      unaff_r5[1] = iVar13;
      piVar11 = piVar8;
    }
    unaff_r4 = unaff_r7[9];
    unaff_r7[0xb] = iVar12;
    *(int **)unaff_r7[10] = piVar3;
    aod_alarm_cb(piVar11);
    *unaff_r5 = iVar1;
    unaff_r5[1] = iVar13;
  }
  uVar6 = unaff_r7[8];
  *(undefined2 *)unaff_r7[7] = *(undefined2 *)((int)unaff_r7 + 0x1a);
  FUN_0c25fbfc(uVar6);
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c26efec();
    FUN_0c26f06c(unaff_r4);
  }
  FUN_0c27ca04(unaff_r4);
  return unaff_r7[0xb];
LAB_0c2789fc:
  if (unaff_r7[0xb] != 0) goto LAB_0c278a94;
  if ((iVar1 == 0) && (*(char *)((int)unaff_r7 + 0x31) == '\0')) goto LAB_0c2785c4;
  goto LAB_0c278a0e;
LAB_0c278a94:
  cVar5 = *(char *)(unaff_r4 + 0x18);
  goto LAB_0c2785b6;
}



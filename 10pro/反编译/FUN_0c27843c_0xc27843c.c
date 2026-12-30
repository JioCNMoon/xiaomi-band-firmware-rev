// FUN_0c27843c @ 0xc27843c  (thumb)

undefined4 FUN_0c27843c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int unaff_r4;
  int *piVar8;
  int *unaff_r5;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *unaff_r7;
  int unaff_r8;
  int *piVar12;
  int iVar13;
  undefined4 *unaff_r11;
  undefined8 uVar14;
  longlong lVar15;
  
  iVar1 = FUN_0c25fa6c();
  unaff_r7[8] = iVar1;
  if (iVar1 == 0) {
    if (*(int *)(unaff_r4 + 0x14) != 0) {
      FUN_0c26efec();
    }
    unaff_r7[0xb] = 0x1b;
    goto LAB_0c278320;
  }
  FUN_0c25faa0(iVar1,1,2);
  uVar9 = unaff_r7[8];
  FUN_0c25faa0(uVar9,1,3);
  FUN_0c25faa0(uVar9,1,4);
  FUN_0c25faa0(uVar9,1,5);
  FUN_0c25faa0(uVar9,1,6);
  FUN_0c25faa0(uVar9,1,7);
  iVar1 = 0;
  do {
    iVar2 = FUN_0c27962c(unaff_r8,iVar1);
    iVar1 = iVar1 + 1;
    unaff_r8 = *(int *)(unaff_r8 + 0x2c8);
    if (iVar2 != 0) {
      uVar9 = *(undefined4 *)(unaff_r4 + 0x30);
      unaff_r7[0xb] = iVar2;
      *(undefined4 *)(unaff_r4 + 0x34) = uVar9;
      *(undefined2 *)((int)unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r4 + 2);
      unaff_r7[7] = unaff_r4 + 2;
      goto LAB_0c2784b2;
    }
  } while (unaff_r8 != 0);
  *(undefined4 *)(unaff_r4 + 0x34) = *(undefined4 *)(unaff_r4 + 0x30);
  uVar10 = (uint)*(byte *)(unaff_r4 + 0x20);
  *(undefined2 *)((int)unaff_r7 + 0x1a) = *(undefined2 *)(unaff_r4 + 2);
  unaff_r7[0xb] = 0;
  unaff_r7[7] = unaff_r4 + 2;
  if (uVar10 == 0) {
    *(undefined1 *)(unaff_r7 + 0xd) = 0;
    iVar1 = FUN_0c275128();
    unaff_r7[0xb] = iVar1;
    if (iVar1 == 0) {
      unaff_r7[3] = (uint)*(byte *)(unaff_r7 + 0xd);
      if (*(byte *)(unaff_r7 + 0xd) == 0) {
        FUN_0c274878();
        unaff_r7[0xb] = 0x1a;
      }
      else {
        piVar12 = (int *)*unaff_r11;
        if (piVar12 != (int *)0x0) {
          unaff_r7[4] = unaff_r11;
          iVar1 = 0;
          while ((iVar2 = FUN_0c2748a8(), iVar2 == 0 &&
                 ((*(int *)(unaff_r4 + 0x14) == 0 || (iVar2 = FUN_0c26eec4(), iVar2 == 0))))) {
            FUN_0c27bb54(unaff_r7 + 0x10);
            iVar2 = FUN_0c2414a0(piVar12[4]);
            iVar13 = FUN_0c274978();
            iVar1 = iVar13;
            if (*(char *)(unaff_r7 + 0xe) == '\0') {
              if (iVar13 == 2) {
                uVar10 = unaff_r7[3];
              }
              else {
                uVar10 = iVar13 - 0x1bU & 0xff;
                if (uVar10 < 0x16) {
                  uVar10 = 0x214001U >> uVar10 & 1;
                  if (uVar10 == 0) {
LAB_0c2788d4:
                    uVar10 = (uint)*(byte *)(unaff_r4 + 0x18);
                    if (uVar10 == 0) goto LAB_0c2788da;
                  }
                }
                else {
                  if (iVar13 != 0) goto LAB_0c2788d4;
LAB_0c2788da:
                  iVar2 = FUN_0c275128();
                  uVar10 = unaff_r7[3];
                  iVar1 = iVar2;
                  if (iVar2 == 0) {
                    uVar10 = 0;
                    iVar1 = iVar13;
                  }
                }
              }
              piVar8 = (int *)*piVar12;
              piVar4 = (int *)piVar12[1];
              if (piVar4 == (int *)0x0) {
                *(int **)unaff_r7[4] = piVar8;
              }
              else {
                *piVar4 = (int)piVar8;
              }
              iVar13 = *unaff_r5;
              iVar5 = unaff_r5[1];
              iVar11 = iVar13 + -1;
              unaff_r7[9] = uVar10;
              iVar13 = iVar5 + -1 + (uint)(iVar13 != 0);
              if (piVar8 == (int *)0x0) {
                unaff_r7[9] = iVar1;
                unaff_r7[3] = iVar11;
                *(int **)unaff_r7[10] = piVar4;
                unaff_r7[5] = iVar13;
                unaff_r11 = (undefined4 *)unaff_r7[4];
                aod_alarm_cb(piVar12);
                iVar1 = unaff_r7[5];
                *unaff_r5 = unaff_r7[3];
                unaff_r5[1] = iVar1;
                goto LAB_0c27892c;
              }
              piVar8[1] = (int)piVar4;
              unaff_r7[5] = iVar11;
              aod_alarm_cb(piVar12);
              iVar11 = unaff_r7[9];
              *unaff_r5 = unaff_r7[5];
              unaff_r5[1] = iVar13;
              if (iVar11 != 0) break;
              piVar12 = piVar8;
              if (*(int *)(unaff_r4 + 0x1c) != 0) {
                FUN_0c27bb54(unaff_r7 + 0x14);
                iVar2 = FUN_0c27bba4(unaff_r7[0x14],unaff_r7[0x15],unaff_r7[0x16],unaff_r7[0x17]);
                if (iVar2 < *(int *)(unaff_r4 + 0x1c)) {
                  FUN_0c2747cc();
                  FUN_0c27ae88(*(int *)(unaff_r4 + 0x1c) - iVar2);
                }
              }
            }
            else {
              FUN_0c27ae88(unaff_r7[0xf]);
            }
          }
          unaff_r7[9] = iVar1;
          unaff_r11 = (undefined4 *)unaff_r7[4];
LAB_0c27892c:
          if (unaff_r7[9] == 0) {
            if (iVar2 == 0) goto LAB_0c2784b2;
            unaff_r7[9] = iVar2;
          }
          iVar1 = *(int *)(unaff_r4 + 0x34);
          if (iVar1 != 0) {
            if (*(int *)(iVar1 + 0x2d8) != 0) {
              FUN_0c27b85c();
              *(undefined4 *)(iVar1 + 0x2d8) = 0;
            }
            aod_alarm_cb(*(undefined4 *)(iVar1 + 0x2dc));
            *(undefined4 *)(iVar1 + 0x2dc) = 0;
            aod_alarm_cb(*(undefined4 *)(iVar1 + 0x2e0));
            *(undefined4 *)(iVar1 + 0x2e0) = 0;
            aod_alarm_cb(*(undefined4 *)(iVar1 + 0x2e4));
            *(undefined4 *)(iVar1 + 0x2e4) = 0;
            if (*(int *)(iVar1 + 0x2d4) != 0) {
              FUN_0c27b85c();
              *(undefined4 *)(iVar1 + 0x2d4) = 0;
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
    iVar1 = FUN_0c256890();
    unaff_r7[2] = iVar1;
    if (iVar1 == 0) {
      unaff_r7[0xb] = 0x1b;
    }
    else {
      iVar2 = FUN_0c2780e4();
      unaff_r7[0xb] = iVar2;
      if (iVar2 == 0) {
        unaff_r7[4] = 0;
        unaff_r7[5] = unaff_r11;
        iVar2 = unaff_r7[0xd];
        cVar6 = '\0';
LAB_0c2785b6:
        if (iVar2 == 0) {
          if ((*(char *)((int)unaff_r7 + 0x31) == '\0') || (cVar6 != '\0')) {
LAB_0c2785c4:
            unaff_r11 = (undefined4 *)unaff_r7[5];
            FUN_0c279f70();
            goto LAB_0c2785d4;
          }
        }
        else if (cVar6 != '\0') goto LAB_0c278614;
LAB_0c278a0e:
        unaff_r7[9] = 0;
LAB_0c278624:
        uVar3 = FUN_0c25691c(iVar1,0);
        if (uVar3 != 0) {
          unaff_r11 = (undefined4 *)unaff_r7[5];
          FUN_0c279f70();
          FUN_0c279f70();
LAB_0c278654:
          if (uVar3 == 3) {
            uVar9 = 0x1b;
          }
          else {
            uVar9 = 0x2b;
          }
          unaff_r7[0xb] = uVar9;
          goto LAB_0c2785d4;
        }
        unaff_r7[3] = 0;
        uVar3 = FUN_0c258e7c(iVar1,unaff_r7 + 0xd);
        FUN_0c279f70();
        if (uVar3 != 0) {
          unaff_r11 = (undefined4 *)unaff_r7[5];
          FUN_0c279f70();
          goto LAB_0c278654;
        }
        while (iVar2 = FUN_0c2569a8(iVar1,unaff_r7 + 0xe), iVar2 != 0) {
          uVar9 = *(undefined4 *)(iVar2 + 4);
          cVar6 = *(char *)(iVar2 + 8);
          FUN_0c241658(uVar9,0x100015,unaff_r7 + 0x10);
          FUN_0c257668(iVar1,uVar9);
          if (((*(char *)(unaff_r7[0x10] + 0x120) != '\0') && (cVar6 == '*')) &&
             (iVar2 = *(int *)(unaff_r7[0x10] + 0x160), iVar2 != 0)) {
            wakeup_next_send(iVar2,0x100,0x2cb4be10);
          }
          iVar2 = FUN_0c274978();
          FUN_0c27a498(unaff_r7[0x10]);
          iRam201037b4 = iRam201037b4 + -1;
          uVar3 = uVar10;
          if (*(char *)((int)unaff_r7 + 0x33) == '\0') {
            piVar12 = (int *)unaff_r7[0x10];
            if (iVar2 == 0) {
              if (unaff_r7[0xb] == 2) {
LAB_0c278abc:
                unaff_r7[9] = uVar10;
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
              uVar7 = (uint)*(byte *)(piVar12 + 0x48);
              if ((uVar7 == 0) || (iVar13 = unaff_r7[0xb], iVar13 == 0)) {
                if (iVar2 == 2) {
                  unaff_r7[0xb] = 2;
                  goto LAB_0c278abc;
                }
                uVar7 = iVar2 - 0x1bU & 0xff;
                if ((0x15 < uVar7) || (uVar7 = 0x214001U >> uVar7 & 1, uVar7 == 0)) {
                  unaff_r7[0xb] = iVar2;
                  goto LAB_0c278782;
                }
                unaff_r7[0xb] = iVar2;
              }
              else if ((iVar13 != 2) &&
                      ((uVar7 = iVar13 - 0x1bU & 0xff, 0x15 < uVar7 ||
                       (uVar7 = 0x214001U >> uVar7 & 1, uVar7 == 0)))) goto LAB_0c278782;
LAB_0c278738:
              unaff_r7[9] = uVar7;
            }
LAB_0c27873a:
            iVar2 = *piVar12;
            piVar12 = (int *)piVar12[1];
            if (piVar12 == (int *)0x0) {
              *(int *)unaff_r7[5] = iVar2;
            }
            else {
              *piVar12 = iVar2;
            }
            if (iVar2 == 0) {
              *(int **)unaff_r7[10] = piVar12;
            }
            else {
              *(int **)(iVar2 + 4) = piVar12;
            }
            aod_alarm_cb();
            iVar2 = *unaff_r5;
            *unaff_r5 = iVar2 + -1;
            unaff_r5[1] = unaff_r5[1] + -1 + (uint)(iVar2 != 0);
          }
          else {
            iVar13 = unaff_r7[0xf];
            iVar2 = unaff_r7[0x10];
            *(undefined1 *)(iVar2 + 0x115) = 0;
            if (iVar13 == 0) {
              iVar13 = 0;
              iVar11 = 0;
            }
            else {
              uVar14 = FUN_0c131664();
              uVar7 = iVar13 / 1000;
              iVar11 = uVar7 + (uint)uVar14;
              iVar13 = (int)((ulonglong)uVar14 >> 0x20) +
                       ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)uVar14);
              iVar2 = unaff_r7[0x10];
            }
            *(int *)(iVar2 + 0x118) = iVar11;
            *(int *)(iVar2 + 0x11c) = iVar13;
          }
        }
        if (unaff_r7[9] == 0) {
          if (uVar3 != 0) {
LAB_0c278a4c:
            iVar2 = FUN_0c2780e4();
            iVar13 = unaff_r7[0xb];
            if (iVar2 != 0) {
              iVar13 = iVar2;
            }
            if (*(char *)((int)unaff_r7 + 0x32) == '\0') {
              unaff_r7[0xb] = iVar13;
              goto LAB_0c278a70;
            }
            iVar2 = 1;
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
          iVar2 = unaff_r7[0xd];
          if (unaff_r7[0xb] == 2) goto joined_r0x0c278a8e;
LAB_0c278a78:
          uVar3 = unaff_r7[0xb] - 0x1b & 0xff;
          if (0x15 < uVar3) goto LAB_0c2789fc;
          if (-1 < (int)((0x214001U >> uVar3) << 0x1f)) goto LAB_0c278a94;
        }
        else {
          iVar2 = unaff_r7[0xd];
        }
joined_r0x0c278a8e:
        if (iVar2 == 0) goto LAB_0c2785c4;
LAB_0c278614:
        if (unaff_r7[4] == 0) {
          for (piVar12 = *(int **)unaff_r7[5]; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
            while (*(char *)((int)piVar12 + 0x115) == '\0') {
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) goto LAB_0c27861c;
            }
            *(undefined1 *)(piVar12 + 0x48) = 1;
          }
        }
LAB_0c27861c:
        unaff_r7[9] = uVar10;
        unaff_r7[4] = uVar10;
        goto LAB_0c278624;
      }
LAB_0c2785d4:
      FUN_0c257470(unaff_r7[2]);
    }
  }
LAB_0c2784b2:
  piVar12 = (int *)*unaff_r11;
  if (piVar12 != (int *)0x0) {
    iVar1 = unaff_r7[0xb];
    unaff_r7[9] = unaff_r4;
    unaff_r7[0xb] = unaff_r11;
    while( true ) {
      iVar2 = FUN_0c274978(unaff_r7[9],piVar12,iVar1,unaff_r7 + 0xf);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
      FUN_0c278ae8(piVar12[2]);
      piVar8 = (int *)*piVar12;
      piVar4 = (int *)piVar12[1];
      if (piVar4 == (int *)0x0) {
        *(int **)unaff_r7[0xb] = piVar8;
      }
      else {
        *piVar4 = (int)piVar8;
      }
      iVar2 = *unaff_r5 + -1;
      iVar13 = unaff_r5[1] + -1 + (uint)(*unaff_r5 != 0);
      if (piVar8 == (int *)0x0) break;
      piVar8[1] = (int)piVar4;
      aod_alarm_cb(piVar12);
      *unaff_r5 = iVar2;
      unaff_r5[1] = iVar13;
      piVar12 = piVar8;
    }
    unaff_r4 = unaff_r7[9];
    unaff_r7[0xb] = iVar1;
    *(int **)unaff_r7[10] = piVar4;
    aod_alarm_cb(piVar12);
    *unaff_r5 = iVar2;
    unaff_r5[1] = iVar13;
  }
  uVar9 = unaff_r7[8];
  *(undefined2 *)unaff_r7[7] = *(undefined2 *)((int)unaff_r7 + 0x1a);
  FUN_0c25fbfc(uVar9);
  if (*(int *)(unaff_r4 + 0x14) != 0) {
    FUN_0c26efec();
    FUN_0c26f06c(unaff_r4);
  }
LAB_0c278320:
  FUN_0c27ca04(unaff_r4);
  return unaff_r7[0xb];
LAB_0c2789fc:
  if (unaff_r7[0xb] != 0) goto LAB_0c278a94;
  if ((iVar2 == 0) && (*(char *)((int)unaff_r7 + 0x31) == '\0')) goto LAB_0c2785c4;
  goto LAB_0c278a0e;
LAB_0c278a94:
  cVar6 = *(char *)(unaff_r4 + 0x18);
  goto LAB_0c2785b6;
}



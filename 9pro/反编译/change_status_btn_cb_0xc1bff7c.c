// change_status_btn_cb @ 0xc1bff7c  (thumb)

void change_status_btn_cb(void)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  short sVar13;
  code *pcVar14;
  uint in_r3;
  uint uVar15;
  int *piVar16;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar17;
  
code_r0x0c1bff7c:
  if (in_r3 != 4) {
    if (in_r3 == 3) {
      iVar11 = unaff_r4[0x16];
      if (iVar11 == 0) {
        func_0x0c1d97ec(2,0x2c67ce68,0x322,0x2c67d7a3);
      }
      else {
        sVar4 = *(short *)(iVar11 + *(int *)(unaff_r7 + 0x10) * 4);
        sVar13 = *(short *)(iVar11 + *(int *)(unaff_r7 + 0x10) * 4 + 2);
        if ((*(char *)(unaff_r7 + 0x16) == '\x01') &&
           (((short)unaff_r4[3] != sVar4 || (*(short *)((int)unaff_r4 + 0xe) != sVar13)))) {
          FUN_0c1ba018(unaff_r4);
        }
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 == 0) {
          *(short *)(unaff_r4 + 2) = sVar4;
          *(short *)((int)unaff_r4 + 10) = sVar13;
          if (*(char *)(unaff_r7 + 0x16) == '\x01') {
            devices_view_sport_running();
          }
          else {
            FUN_0c1ba018(unaff_r4);
          }
          iVar11 = watch_autowater(unaff_r4 + 1);
          if (iVar11 == 0) goto LAB_0c1bfd86;
        }
      }
    }
    goto LAB_0c1bfda6;
  }
  bVar5 = *(byte *)((int)unaff_r4 + 5);
  if (*(char *)(unaff_r7 + 0x16) == '\x01') {
    if ((bVar5 & 8) != 0) goto LAB_0c1bfda6;
  }
  else if ((bVar5 & 8) != 0) {
    unaff_r4[0x11] = 0;
    *(byte *)((int)unaff_r4 + 5) = bVar5 & 0xf6;
    *(undefined1 *)(unaff_r4 + 2) = 0;
  }
  uVar15 = (uint)*(byte *)(unaff_r4 + 2);
  iVar17 = unaff_r4[0x15];
  *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r7 + 0x16);
  iVar11 = *(int *)(unaff_r7 + 0xc);
  unaff_r4[3] = iVar11;
  if (iVar17 == 0) goto LAB_0c1bfda6;
  iVar6 = FUN_0c1b9eb4(iVar17);
  *unaff_r5 = iVar6;
  if (iVar6 == 0) goto LAB_0c1bfda6;
  cVar3 = *(char *)(unaff_r7 + 0x16);
  if (cVar3 != '\0') {
    *(undefined2 *)(unaff_r7 + 0x14) = 0;
  }
  puVar7 = (undefined4 *)FUN_0c1b9eb4(iVar17);
  *unaff_r5 = (int)puVar7;
  if (puVar7 == (undefined4 *)0x0) goto LAB_0c1bfda6;
  if (cVar3 == '\x01') {
    if (uVar15 == 0) {
      iVar11 = func_0x0c0e10b8();
      iVar6 = *(int *)(unaff_r7 + 0xc);
      unaff_r4[0x11] = iVar11;
      if (iVar6 == 10) {
        puVar7 = (undefined4 *)*unaff_r5;
        iVar11 = func_0x0c47482c(*puVar7);
        if (iVar11 == 0) {
          uVar15 = (uint)(puVar7[7] << 0x1b) >> 0x1f;
        }
        else {
          uVar15 = 1;
        }
        iVar11 = FUN_0c1b9ec2(iVar17);
        if ((iVar11 == 0) && (uVar15 != 0)) goto LAB_0c1c012e;
        uVar9 = 1;
        uVar12 = *unaff_r6;
LAB_0c1c0018:
        func_0x0c1c0ad4(puVar7,uVar9,uVar12);
LAB_0c1c0072:
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) goto LAB_0c1bfda6;
      }
      else {
        if (iVar6 == 0x14) {
LAB_0c1c003a:
          sVar13 = *(short *)(unaff_r7 + 0x14) + -1;
        }
        else {
          if (iVar6 != 0x13) {
            if (iVar6 == 0x1b) {
              func_0x0c474912(iVar17);
              iVar11 = watch_autowater(unaff_r4 + 1);
              if (iVar11 != 0) goto LAB_0c1bfda6;
              func_0x0c1c0ad4(*unaff_r5,0x21,*unaff_r6);
            }
            else {
              func_0x0c474912(iVar17);
            }
            goto LAB_0c1c0072;
          }
LAB_0c1c0046:
          sVar13 = *(short *)(unaff_r7 + 0x14) + 1;
        }
        *(short *)(unaff_r7 + 0x14) = sVar13;
      }
    }
    else {
      if (uVar15 != 1) goto LAB_0c1c012e;
      if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
        uVar15 = func_0x0c1d967e(unaff_r4[0x11]);
        if (*(ushort *)(*unaff_r4 + 0x1c) < uVar15) {
          *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
          iVar11 = func_0x0c0e10b8();
          iVar6 = *(int *)(unaff_r7 + 0xc);
          unaff_r4[0x12] = iVar11;
          if (iVar6 == 10) {
            puVar7 = (undefined4 *)*unaff_r5;
            iVar11 = func_0x0c47482c(*puVar7);
            if ((iVar11 == 0) && (-1 < (int)(puVar7[7] << 0x1b))) {
              func_0x0c1c0ad4(puVar7,5,*unaff_r6);
              iVar11 = watch_autowater(unaff_r4 + 1);
              if (iVar11 != 0) goto LAB_0c1bfda6;
            }
            else {
              uVar15 = func_0x0c1d7f7a(iVar17);
              if (1 < uVar15) {
                bVar5 = FUN_0c1b9ec2(iVar17);
                FUN_0c1bb750(iVar17,bVar5 ^ 1);
                FUN_0c1bef78(*unaff_r5,0x20);
              }
            }
          }
          bVar5 = *(byte *)((int)unaff_r4 + 5) | 1;
          goto LAB_0c1c0110;
        }
        if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) goto LAB_0c1c012e;
      }
      uVar15 = func_0x0c1d967e(unaff_r4[0x12]);
      if (*(ushort *)(*unaff_r4 + 0x1e) < uVar15) {
        iVar11 = func_0x0c0e10b8();
        iVar6 = *(int *)(unaff_r7 + 0xc);
        unaff_r4[0x12] = iVar11;
        if (iVar6 != 10) {
          if (iVar6 != 0x14) {
            if (iVar6 == 0x13) goto LAB_0c1c0046;
            func_0x0c474912(iVar17);
            goto LAB_0c1c0072;
          }
          goto LAB_0c1c003a;
        }
        uVar9 = 6;
        uVar12 = *unaff_r6;
        puVar7 = (undefined4 *)*unaff_r5;
        goto LAB_0c1c0018;
      }
    }
  }
  else if ((cVar3 == '\0') && (uVar15 == 1)) {
    if (iVar11 == 10) {
      iVar11 = func_0x0c47482c(*puVar7);
      if ((iVar11 == 0) && (-1 < (int)(puVar7[7] << 0x1b))) {
        func_0x0c1c0ad4(puVar7,8,unaff_r4);
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) goto LAB_0c1bfda6;
        if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
          func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
        }
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) goto LAB_0c1bfda6;
        func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
LAB_0c1c01ec:
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) goto LAB_0c1bfda6;
      }
      else {
        iVar11 = FUN_0c1b9ec2(iVar17);
        if (iVar11 == 0) {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
            FUN_0c1bb750(iVar17,1);
          }
        }
        else {
          if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) ||
             (uVar15 = func_0x0c1d7f7a(iVar17), uVar15 < 2)) {
            piVar16 = unaff_r4 + 1;
            func_0x0c1c0ad4(puVar7,8,unaff_r4);
            iVar11 = watch_autowater(piVar16);
            if (iVar11 != 0) goto LAB_0c1bfda6;
            func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
            iVar11 = watch_autowater(piVar16);
            if (iVar11 != 0) goto LAB_0c1bfda6;
            func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
            iVar11 = watch_autowater(piVar16);
            if (iVar11 != 0) goto LAB_0c1bfda6;
            func_0x0c474912(iVar17,10);
            goto LAB_0c1c01ec;
          }
          FUN_0c1bef78(puVar7,0x20);
        }
      }
    }
    unaff_r4[0x11] = 0;
    bVar5 = *(byte *)((int)unaff_r4 + 5) & 0xfe;
LAB_0c1c0110:
    *(byte *)((int)unaff_r4 + 5) = bVar5;
  }
LAB_0c1c012e:
  iVar6 = 0;
  iVar11 = (int)*(short *)(unaff_r7 + 0x14);
  *unaff_r5 = 0;
  if (iVar11 != 0) {
    iVar10 = FUN_0c1b9ec2(iVar17);
    if (iVar10 == 0) {
      iVar6 = 0;
      iVar10 = 0;
      if (iVar11 < 0) {
        for (; iVar6 + *(short *)(unaff_r7 + 0x14) < 0 !=
               SBORROW4(iVar6,-(int)*(short *)(unaff_r7 + 0x14)); iVar6 = iVar6 + 1) {
          FUN_0c1bb908(iVar17);
          iVar11 = watch_autowater(unaff_r4 + 1);
          if (iVar11 != 0) break;
        }
      }
      else {
        for (; iVar10 < *(short *)(unaff_r7 + 0x14); iVar10 = iVar10 + 1) {
          FUN_0c1bb8d8(iVar17);
          iVar11 = watch_autowater(unaff_r4 + 1);
          if (iVar11 != 0) break;
        }
      }
    }
    else if (iVar11 < 0) {
      for (; iVar6 + *(short *)(unaff_r7 + 0x14) < 0 !=
             SBORROW4(iVar6,-(int)*(short *)(unaff_r7 + 0x14)); iVar6 = iVar6 + 1) {
        func_0x0c474912(iVar17,0x14);
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) break;
      }
    }
    else {
      for (; iVar6 < *(short *)(unaff_r7 + 0x14); iVar6 = iVar6 + 1) {
        func_0x0c474912(iVar17,0x13);
        iVar11 = watch_autowater(unaff_r4 + 1);
        if (iVar11 != 0) break;
      }
    }
  }
LAB_0c1bfda6:
  do {
    deled_smartcard(*unaff_r6);
    if (unaff_r8 == 0) {
      *unaff_r6 = 0;
      *unaff_r5 = 0;
      return;
    }
    piVar16 = (int *)*unaff_r6;
    func_0x0c066740(unaff_r7 + 8,0x10);
    cVar3 = *(char *)*piVar16;
    if (cVar3 == '\x01') {
      *(int *)(unaff_r7 + 8) = piVar16[4];
    }
    else {
      if (cVar3 == '\x02') {
        iVar11 = piVar16[3];
      }
      else {
        if (cVar3 != '\x04') goto LAB_0c1bfc28;
        iVar11 = 10;
      }
      *(int *)(unaff_r7 + 0xc) = iVar11;
    }
LAB_0c1bfc28:
    pcVar14 = *(code **)(*piVar16 + 4);
    if (pcVar14 == (code *)0x0) {
      func_0x0c1d97ec(2,0x2c67ce2a,0xbc,0x2c67d6bc);
    }
    else {
      (*pcVar14)(*piVar16,unaff_r7 + 8);
    }
    unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x17);
    puVar7 = (undefined4 *)deled_smartcard(*unaff_r6);
    *unaff_r5 = 0;
    cVar3 = *(char *)(unaff_r7 + 0x16);
    *(char *)(puVar7 + 1) = cVar3;
    if ((cVar3 == '\x01') || ((*(char *)*puVar7 == '\x04' && (*(short *)(unaff_r7 + 0x14) != 0)))) {
      iVar11 = *(int *)((char *)*puVar7 + 0x10);
      uVar9 = func_0x0c0e10b8();
      *(undefined4 *)(iVar11 + 0x15c) = uVar9;
    }
    unaff_r4 = (int *)*unaff_r6;
    in_r3 = (uint)*(byte *)*unaff_r4;
    if (in_r3 != 1) {
      if (in_r3 == 2) {
        bVar5 = *(byte *)((int)unaff_r4 + 5);
        if (*(char *)(unaff_r7 + 0x16) == '\x01') {
          if ((bVar5 & 8) != 0) goto LAB_0c1bfda6;
        }
        else if ((bVar5 & 8) != 0) {
          unaff_r4[0x11] = 0;
          *(byte *)((int)unaff_r4 + 5) = bVar5 & 0xf6;
          *(undefined1 *)(unaff_r4 + 2) = 0;
        }
        iVar11 = unaff_r4[0x15];
        if (iVar11 != 0) {
          iVar17 = FUN_0c1b9eb4(iVar11);
          *unaff_r5 = iVar17;
          if (iVar17 != 0) {
            iVar6 = *(int *)(unaff_r7 + 0xc);
            uVar1 = *(ushort *)(iVar17 + 0x20);
            iVar10 = unaff_r4[3];
            unaff_r4[3] = iVar6;
            cVar3 = *(char *)(unaff_r7 + 0x16);
            cVar2 = (char)unaff_r4[2];
            *(char *)(unaff_r4 + 2) = cVar3;
            if (cVar3 == '\x01') {
              if (cVar2 == '\0') {
                *(uint *)(unaff_r7 + 4) = uVar1 & 0x80;
                iVar17 = func_0x0c0e10b8();
                iVar6 = *(int *)(unaff_r7 + 0xc);
                iVar10 = *(int *)(unaff_r7 + 4);
                unaff_r4[0x11] = iVar17;
                if (iVar6 == 9) {
                  FUN_0c1bb750(iVar11,0);
                  FUN_0c1bb8d8(iVar11);
                }
                else if (iVar6 == 0xb) {
                  FUN_0c1bb750(iVar11,0);
                  FUN_0c1bb908(iVar11);
                }
                else {
                  if (iVar10 != 0) goto LAB_0c1bfe38;
                  if (iVar6 == 10) {
                    func_0x0c474912(iVar11);
                    iVar11 = watch_autowater(unaff_r4 + 1);
                    if (iVar11 != 0) goto LAB_0c1bfda6;
                    uVar9 = *unaff_r6;
                    uVar8 = 1;
                  }
                  else {
                    if (iVar6 != 0x1b) {
LAB_0c1bff2a:
                      func_0x0c474912(iVar11);
                      goto LAB_0c1bfe30;
                    }
                    func_0x0c474912(iVar11);
                    iVar11 = watch_autowater(unaff_r4 + 1);
                    if (iVar11 != 0) goto LAB_0c1bfda6;
                    uVar8 = 0x21;
                    uVar9 = *unaff_r6;
                  }
LAB_0c1bfe72:
                  func_0x0c1c0ad4(*unaff_r5,uVar8,uVar9);
                }
LAB_0c1bfe30:
                iVar11 = watch_autowater(unaff_r4 + 1);
                if (iVar11 != 0) goto LAB_0c1bfda6;
              }
              else if (((uVar1 & 0x80) == 0) && (cVar2 == '\x01')) {
                if (iVar6 == 10) {
                  func_0x0c1c0ad4(iVar17,2,unaff_r4);
                  iVar17 = watch_autowater(unaff_r4 + 1);
                  if (iVar17 != 0) goto LAB_0c1bfda6;
                }
                if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) {
LAB_0c1bfedc:
                  uVar15 = func_0x0c1d967e(unaff_r4[0x12]);
                  if (*(ushort *)(*unaff_r4 + 0x1e) < uVar15) {
                    iVar17 = func_0x0c0e10b8();
                    iVar6 = *(int *)(unaff_r7 + 0xc);
                    unaff_r4[0x12] = iVar17;
                    if (iVar6 == 10) {
                      uVar8 = 6;
                      uVar9 = *unaff_r6;
                      goto LAB_0c1bfe72;
                    }
                    if (iVar6 == 9) {
                      FUN_0c1bb750(iVar11,0);
                      FUN_0c1bb8d8(iVar11);
                    }
                    else {
                      if (iVar6 != 0xb) goto LAB_0c1bff2a;
                      FUN_0c1bb750(iVar11,0);
                      FUN_0c1bb908(iVar11);
                    }
                    goto LAB_0c1bfe30;
                  }
                }
                else {
                  uVar15 = func_0x0c1d967e(unaff_r4[0x11]);
                  if (*(ushort *)(*unaff_r4 + 0x1c) < uVar15) {
                    *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
                    if (*(int *)(unaff_r7 + 0xc) == 10) {
                      iVar11 = func_0x0c0e10b8();
                      unaff_r4[0x12] = iVar11;
                      func_0x0c1c0ad4(*unaff_r5,5,*unaff_r6);
                      goto LAB_0c1bfe30;
                    }
                  }
                  else if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c1bfedc;
                }
              }
            }
            else if ((((uVar1 & 0x80) == 0) && (cVar3 == '\0')) && (cVar2 == '\x01')) {
              *(int *)(unaff_r7 + 0xc) = iVar10;
              if (iVar10 == 10) {
                piVar16 = unaff_r4 + 1;
                func_0x0c1c0ad4(iVar17,8,unaff_r4);
                iVar11 = watch_autowater(piVar16);
                if (iVar11 != 0) goto LAB_0c1bfda6;
                if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
                  func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
                  iVar11 = watch_autowater(piVar16);
                  if (iVar11 != 0) goto LAB_0c1bfda6;
                }
                func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
                iVar11 = watch_autowater(piVar16);
                if (iVar11 != 0) goto LAB_0c1bfda6;
              }
              unaff_r4[0x11] = 0;
              *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) & 0xfe;
            }
LAB_0c1bfe38:
            *unaff_r5 = 0;
          }
        }
        goto LAB_0c1bfda6;
      }
      goto code_r0x0c1bff7c;
    }
    sVar13 = *(short *)(unaff_r7 + 8);
    sVar4 = *(short *)(unaff_r7 + 10);
    piVar16 = *(int **)((byte *)*unaff_r4 + 0x10);
    *(short *)(unaff_r4 + 4) = sVar13;
    *(short *)((int)unaff_r4 + 0x12) = sVar4;
    if ((*(byte *)((short *)*piVar16 + 8) & 0x20) != 0) {
      *(short *)(unaff_r7 + 8) = (*(short *)*piVar16 - sVar13) + -1;
      *(short *)(unaff_r7 + 10) = (*(short *)(*piVar16 + 2) - sVar4) + -1;
    }
    if ((int)((uint)*(byte *)(*piVar16 + 0x10) << 0x1b) < 0) {
      sVar13 = *(short *)(unaff_r7 + 10);
      *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 8);
      *(short *)(unaff_r7 + 8) = (*(short *)(*piVar16 + 2) - sVar13) + -1;
    }
    if (*(short *)(unaff_r7 + 8) < 0) {
      func_0x0c1d97ec(2,0x2c67ce68,0x185,0x2c67d7b5);
    }
    sVar13 = *(short *)(unaff_r7 + 8);
    iVar11 = func_0x0c1d78fc(*(undefined4 *)(*unaff_r4 + 0x10));
    if (iVar11 <= sVar13) {
      func_0x0c1d97ec(2,0x2c67ce68,0x188,0x2c67d7b5);
    }
    if (*(short *)(unaff_r7 + 10) < 0) {
      func_0x0c1d97ec(2,0x2c67ce68,0x18b,0x2c67d7b5);
    }
    sVar13 = *(short *)(unaff_r7 + 10);
    iVar11 = func_0x0c1d7920(*(undefined4 *)(*unaff_r4 + 0x10));
    if (iVar11 <= sVar13) {
      func_0x0c1d97ec(2,0x2c67ce68,0x18e,0x2c67d7b5);
    }
    if ((unaff_r4[0x14] != 0) && (unaff_r4[3] != *(int *)(unaff_r7 + 8))) {
      FUN_0c1baf42(unaff_r4[0x14],(int)*(short *)(unaff_r7 + 8),(int)*(short *)(unaff_r7 + 10));
    }
    unaff_r4[2] = *(int *)(unaff_r7 + 8);
    if ((char)unaff_r4[1] == '\x01') {
      devices_view_sport_running();
    }
    else {
      FUN_0c1ba018(unaff_r4);
    }
LAB_0c1bfd86:
    unaff_r4[3] = unaff_r4[2];
  } while( true );
}



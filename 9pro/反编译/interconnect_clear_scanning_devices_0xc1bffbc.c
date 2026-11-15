// interconnect_clear_scanning_devices @ 0xc1bffbc  (thumb)

void interconnect_clear_scanning_devices
               (undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  char cVar1;
  ushort uVar2;
  char cVar3;
  short sVar4;
  byte bVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  short sVar14;
  code *pcVar15;
  uint uVar16;
  int *piVar17;
  int *unaff_r4;
  int *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  
  do {
    if (unaff_r10 != 0) {
      *(undefined2 *)(unaff_r7 + 0x14) = 0;
    }
    puVar6 = (undefined4 *)FUN_0c1b9eb4(unaff_r9);
    *unaff_r5 = (int)puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c1bfda6;
    if (unaff_r10 == 1) {
      if (param_4 != 0) {
        if (param_4 != 1) goto LAB_0c1c012e;
        if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) {
LAB_0c1c008c:
          uVar16 = func_0x0c1d967e(unaff_r4[0x12]);
          if (uVar16 <= *(ushort *)(*unaff_r4 + 0x1e)) goto LAB_0c1c012e;
          iVar7 = func_0x0c0e10b8();
          iVar10 = *(int *)(unaff_r7 + 0xc);
          unaff_r4[0x12] = iVar7;
          if (iVar10 != 10) {
            if (iVar10 != 0x14) {
              if (iVar10 == 0x13) goto LAB_0c1c0046;
              func_0x0c474912(unaff_r9);
              goto LAB_0c1c0072;
            }
            goto LAB_0c1c003a;
          }
          uVar11 = 6;
          uVar13 = *unaff_r6;
          puVar6 = (undefined4 *)*unaff_r5;
          goto LAB_0c1c0018;
        }
        uVar16 = func_0x0c1d967e(unaff_r4[0x11]);
        if (uVar16 <= *(ushort *)(*unaff_r4 + 0x1c)) {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) goto LAB_0c1c012e;
          goto LAB_0c1c008c;
        }
        *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
        iVar7 = func_0x0c0e10b8();
        iVar10 = *(int *)(unaff_r7 + 0xc);
        unaff_r4[0x12] = iVar7;
        if (iVar10 == 10) {
          puVar6 = (undefined4 *)*unaff_r5;
          iVar7 = func_0x0c47482c(*puVar6);
          if ((iVar7 == 0) && (-1 < (int)(puVar6[7] << 0x1b))) {
            func_0x0c1c0ad4(puVar6,5,*unaff_r6);
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 != 0) goto LAB_0c1bfda6;
          }
          else {
            uVar16 = func_0x0c1d7f7a(unaff_r9);
            if (1 < uVar16) {
              bVar5 = FUN_0c1b9ec2(unaff_r9);
              FUN_0c1bb750(unaff_r9,bVar5 ^ 1);
              FUN_0c1bef78(*unaff_r5,0x20);
            }
          }
        }
        bVar5 = *(byte *)((int)unaff_r4 + 5) | 1;
        goto LAB_0c1c0110;
      }
      iVar7 = func_0x0c0e10b8();
      iVar10 = *(int *)(unaff_r7 + 0xc);
      unaff_r4[0x11] = iVar7;
      if (iVar10 != 10) {
        if (iVar10 == 0x14) {
LAB_0c1c003a:
          sVar14 = *(short *)(unaff_r7 + 0x14) + -1;
        }
        else {
          if (iVar10 != 0x13) {
            if (iVar10 == 0x1b) {
              func_0x0c474912(unaff_r9);
              iVar7 = watch_autowater(unaff_r4 + 1);
              if (iVar7 != 0) goto LAB_0c1bfda6;
              func_0x0c1c0ad4(*unaff_r5,0x21,*unaff_r6);
            }
            else {
              func_0x0c474912(unaff_r9);
            }
            goto LAB_0c1c0072;
          }
LAB_0c1c0046:
          sVar14 = *(short *)(unaff_r7 + 0x14) + 1;
        }
        *(short *)(unaff_r7 + 0x14) = sVar14;
        goto LAB_0c1c012e;
      }
      puVar6 = (undefined4 *)*unaff_r5;
      iVar7 = func_0x0c47482c(*puVar6);
      if (iVar7 == 0) {
        uVar16 = (uint)(puVar6[7] << 0x1b) >> 0x1f;
      }
      else {
        uVar16 = 1;
      }
      iVar7 = FUN_0c1b9ec2(unaff_r9);
      if ((iVar7 == 0) && (uVar16 != 0)) goto LAB_0c1c012e;
      uVar11 = 1;
      uVar13 = *unaff_r6;
LAB_0c1c0018:
      func_0x0c1c0ad4(puVar6,uVar11,uVar13);
LAB_0c1c0072:
      iVar7 = watch_autowater(unaff_r4 + 1);
      if (iVar7 == 0) goto LAB_0c1c012e;
    }
    else {
      if ((unaff_r10 != 0) || (param_4 != 1)) goto LAB_0c1c012e;
      if (param_3 == 10) {
        iVar7 = func_0x0c47482c(*puVar6);
        if ((iVar7 == 0) && (-1 < (int)(puVar6[7] << 0x1b))) {
          func_0x0c1c0ad4(puVar6,8,unaff_r4);
          iVar7 = watch_autowater(unaff_r4 + 1);
          if (iVar7 == 0) {
            if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
              func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
            }
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 == 0) {
              func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
LAB_0c1c01ec:
              iVar7 = watch_autowater(unaff_r4 + 1);
              if (iVar7 == 0) goto LAB_0c1c01f8;
            }
          }
          goto LAB_0c1bfda6;
        }
        iVar7 = FUN_0c1b9ec2(unaff_r9);
        if (iVar7 == 0) {
          if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
            FUN_0c1bb750(unaff_r9,1);
          }
        }
        else {
          if ((-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) ||
             (uVar16 = func_0x0c1d7f7a(unaff_r9), uVar16 < 2)) {
            piVar17 = unaff_r4 + 1;
            func_0x0c1c0ad4(puVar6,8,unaff_r4);
            iVar7 = watch_autowater(piVar17);
            if (iVar7 == 0) {
              func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
              iVar7 = watch_autowater(piVar17);
              if (iVar7 == 0) {
                func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
                iVar7 = watch_autowater(piVar17);
                if (iVar7 == 0) {
                  func_0x0c474912(unaff_r9,10);
                  goto LAB_0c1c01ec;
                }
              }
            }
            goto LAB_0c1bfda6;
          }
          FUN_0c1bef78(puVar6,0x20);
        }
      }
LAB_0c1c01f8:
      unaff_r4[0x11] = 0;
      bVar5 = *(byte *)((int)unaff_r4 + 5) & 0xfe;
LAB_0c1c0110:
      *(byte *)((int)unaff_r4 + 5) = bVar5;
LAB_0c1c012e:
      iVar10 = 0;
      iVar7 = (int)*(short *)(unaff_r7 + 0x14);
      *unaff_r5 = 0;
      if (iVar7 != 0) {
        iVar9 = FUN_0c1b9ec2(unaff_r9);
        if (iVar9 == 0) {
          iVar10 = 0;
          iVar9 = 0;
          if (iVar7 < 0) {
            for (; iVar10 + *(short *)(unaff_r7 + 0x14) < 0 !=
                   SBORROW4(iVar10,-(int)*(short *)(unaff_r7 + 0x14)); iVar10 = iVar10 + 1) {
              FUN_0c1bb908(unaff_r9);
              iVar7 = watch_autowater(unaff_r4 + 1);
              if (iVar7 != 0) break;
            }
          }
          else {
            for (; iVar9 < *(short *)(unaff_r7 + 0x14); iVar9 = iVar9 + 1) {
              FUN_0c1bb8d8(unaff_r9);
              iVar7 = watch_autowater(unaff_r4 + 1);
              if (iVar7 != 0) break;
            }
          }
        }
        else if (iVar7 < 0) {
          for (; iVar10 + *(short *)(unaff_r7 + 0x14) < 0 !=
                 SBORROW4(iVar10,-(int)*(short *)(unaff_r7 + 0x14)); iVar10 = iVar10 + 1) {
            func_0x0c474912(unaff_r9,0x14);
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 != 0) break;
          }
        }
        else {
          for (; iVar10 < *(short *)(unaff_r7 + 0x14); iVar10 = iVar10 + 1) {
            func_0x0c474912(unaff_r9,0x13);
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 != 0) break;
          }
        }
      }
    }
LAB_0c1bfda6:
    deled_smartcard(*unaff_r6);
    if (unaff_r8 == 0) {
      *unaff_r6 = 0;
      *unaff_r5 = 0;
      return;
    }
    piVar17 = (int *)*unaff_r6;
    func_0x0c066740(unaff_r7 + 8,0x10);
    cVar1 = *(char *)*piVar17;
    if (cVar1 == '\x01') {
      *(int *)(unaff_r7 + 8) = piVar17[4];
    }
    else {
      if (cVar1 == '\x02') {
        iVar7 = piVar17[3];
      }
      else {
        if (cVar1 != '\x04') goto LAB_0c1bfc28;
        iVar7 = 10;
      }
      *(int *)(unaff_r7 + 0xc) = iVar7;
    }
LAB_0c1bfc28:
    pcVar15 = *(code **)(*piVar17 + 4);
    if (pcVar15 == (code *)0x0) {
      func_0x0c1d97ec(2,0x2c67ce2a,0xbc,0x2c67d6bc);
    }
    else {
      (*pcVar15)(*piVar17,unaff_r7 + 8);
    }
    unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x17);
    puVar6 = (undefined4 *)deled_smartcard(*unaff_r6);
    *unaff_r5 = 0;
    cVar1 = *(char *)(unaff_r7 + 0x16);
    *(char *)(puVar6 + 1) = cVar1;
    if ((cVar1 == '\x01') || ((*(char *)*puVar6 == '\x04' && (*(short *)(unaff_r7 + 0x14) != 0)))) {
      iVar7 = *(int *)((char *)*puVar6 + 0x10);
      uVar11 = func_0x0c0e10b8();
      *(undefined4 *)(iVar7 + 0x15c) = uVar11;
    }
    unaff_r4 = (int *)*unaff_r6;
    cVar1 = *(char *)*unaff_r4;
    if (cVar1 == '\x01') {
      sVar14 = *(short *)(unaff_r7 + 8);
      sVar4 = *(short *)(unaff_r7 + 10);
      piVar17 = *(int **)((char *)*unaff_r4 + 0x10);
      *(short *)(unaff_r4 + 4) = sVar14;
      *(short *)((int)unaff_r4 + 0x12) = sVar4;
      if ((*(byte *)((short *)*piVar17 + 8) & 0x20) != 0) {
        *(short *)(unaff_r7 + 8) = (*(short *)*piVar17 - sVar14) + -1;
        *(short *)(unaff_r7 + 10) = (*(short *)(*piVar17 + 2) - sVar4) + -1;
      }
      if ((int)((uint)*(byte *)(*piVar17 + 0x10) << 0x1b) < 0) {
        sVar14 = *(short *)(unaff_r7 + 10);
        *(undefined2 *)(unaff_r7 + 10) = *(undefined2 *)(unaff_r7 + 8);
        *(short *)(unaff_r7 + 8) = (*(short *)(*piVar17 + 2) - sVar14) + -1;
      }
      if (*(short *)(unaff_r7 + 8) < 0) {
        func_0x0c1d97ec(2,0x2c67ce68,0x185,0x2c67d7b5);
      }
      sVar14 = *(short *)(unaff_r7 + 8);
      iVar7 = func_0x0c1d78fc(*(undefined4 *)(*unaff_r4 + 0x10));
      if (iVar7 <= sVar14) {
        func_0x0c1d97ec(2,0x2c67ce68,0x188,0x2c67d7b5);
      }
      if (*(short *)(unaff_r7 + 10) < 0) {
        func_0x0c1d97ec(2,0x2c67ce68,0x18b,0x2c67d7b5);
      }
      sVar14 = *(short *)(unaff_r7 + 10);
      iVar7 = func_0x0c1d7920(*(undefined4 *)(*unaff_r4 + 0x10));
      if (iVar7 <= sVar14) {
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
      goto LAB_0c1bfda6;
    }
    if (cVar1 == '\x02') {
      bVar5 = *(byte *)((int)unaff_r4 + 5);
      if (*(char *)(unaff_r7 + 0x16) == '\x01') {
        if ((bVar5 & 8) != 0) goto LAB_0c1bfda6;
      }
      else if ((bVar5 & 8) != 0) {
        unaff_r4[0x11] = 0;
        *(byte *)((int)unaff_r4 + 5) = bVar5 & 0xf6;
        *(undefined1 *)(unaff_r4 + 2) = 0;
      }
      iVar7 = unaff_r4[0x15];
      if (iVar7 != 0) {
        iVar10 = FUN_0c1b9eb4(iVar7);
        *unaff_r5 = iVar10;
        if (iVar10 != 0) {
          iVar9 = *(int *)(unaff_r7 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 0x20);
          iVar12 = unaff_r4[3];
          unaff_r4[3] = iVar9;
          cVar1 = *(char *)(unaff_r7 + 0x16);
          cVar3 = (char)unaff_r4[2];
          *(char *)(unaff_r4 + 2) = cVar1;
          if (cVar1 == '\x01') {
            if (cVar3 == '\0') {
              *(uint *)(unaff_r7 + 4) = uVar2 & 0x80;
              iVar10 = func_0x0c0e10b8();
              iVar9 = *(int *)(unaff_r7 + 0xc);
              iVar12 = *(int *)(unaff_r7 + 4);
              unaff_r4[0x11] = iVar10;
              if (iVar9 == 9) {
                FUN_0c1bb750(iVar7,0);
                FUN_0c1bb8d8(iVar7);
              }
              else if (iVar9 == 0xb) {
                FUN_0c1bb750(iVar7,0);
                FUN_0c1bb908(iVar7);
              }
              else {
                if (iVar12 != 0) goto LAB_0c1bfe38;
                if (iVar9 == 10) {
                  func_0x0c474912(iVar7);
                  iVar7 = watch_autowater(unaff_r4 + 1);
                  if (iVar7 != 0) goto LAB_0c1bfda6;
                  uVar11 = *unaff_r6;
                  uVar8 = 1;
                }
                else {
                  if (iVar9 != 0x1b) {
LAB_0c1bff2a:
                    func_0x0c474912(iVar7);
                    goto LAB_0c1bfe30;
                  }
                  func_0x0c474912(iVar7);
                  iVar7 = watch_autowater(unaff_r4 + 1);
                  if (iVar7 != 0) goto LAB_0c1bfda6;
                  uVar8 = 0x21;
                  uVar11 = *unaff_r6;
                }
LAB_0c1bfe72:
                func_0x0c1c0ad4(*unaff_r5,uVar8,uVar11);
              }
LAB_0c1bfe30:
              iVar7 = watch_autowater(unaff_r4 + 1);
              if (iVar7 != 0) goto LAB_0c1bfda6;
            }
            else if (((uVar2 & 0x80) == 0) && (cVar3 == '\x01')) {
              if (iVar9 == 10) {
                func_0x0c1c0ad4(iVar10,2,unaff_r4);
                iVar10 = watch_autowater(unaff_r4 + 1);
                if (iVar10 != 0) goto LAB_0c1bfda6;
              }
              if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) {
LAB_0c1bfedc:
                uVar16 = func_0x0c1d967e(unaff_r4[0x12]);
                if (*(ushort *)(*unaff_r4 + 0x1e) < uVar16) {
                  iVar10 = func_0x0c0e10b8();
                  iVar9 = *(int *)(unaff_r7 + 0xc);
                  unaff_r4[0x12] = iVar10;
                  if (iVar9 == 10) {
                    uVar8 = 6;
                    uVar11 = *unaff_r6;
                    goto LAB_0c1bfe72;
                  }
                  if (iVar9 == 9) {
                    FUN_0c1bb750(iVar7,0);
                    FUN_0c1bb8d8(iVar7);
                  }
                  else {
                    if (iVar9 != 0xb) goto LAB_0c1bff2a;
                    FUN_0c1bb750(iVar7,0);
                    FUN_0c1bb908(iVar7);
                  }
                  goto LAB_0c1bfe30;
                }
              }
              else {
                uVar16 = func_0x0c1d967e(unaff_r4[0x11]);
                if (*(ushort *)(*unaff_r4 + 0x1c) < uVar16) {
                  *(byte *)((int)unaff_r4 + 5) = *(byte *)((int)unaff_r4 + 5) | 1;
                  if (*(int *)(unaff_r7 + 0xc) == 10) {
                    iVar7 = func_0x0c0e10b8();
                    unaff_r4[0x12] = iVar7;
                    func_0x0c1c0ad4(*unaff_r5,5,*unaff_r6);
                    goto LAB_0c1bfe30;
                  }
                }
                else if ((int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f) < 0) goto LAB_0c1bfedc;
              }
            }
          }
          else if ((((uVar2 & 0x80) == 0) && (cVar1 == '\0')) && (cVar3 == '\x01')) {
            *(int *)(unaff_r7 + 0xc) = iVar12;
            if (iVar12 == 10) {
              piVar17 = unaff_r4 + 1;
              func_0x0c1c0ad4(iVar10,8,unaff_r4);
              iVar7 = watch_autowater(piVar17);
              if (iVar7 != 0) goto LAB_0c1bfda6;
              if (-1 < (int)((uint)*(byte *)((int)unaff_r4 + 5) << 0x1f)) {
                func_0x0c1c0ad4(*unaff_r5,4,*unaff_r6);
                iVar7 = watch_autowater(piVar17);
                if (iVar7 != 0) goto LAB_0c1bfda6;
              }
              func_0x0c1c0ad4(*unaff_r5,7,*unaff_r6);
              iVar7 = watch_autowater(piVar17);
              if (iVar7 != 0) goto LAB_0c1bfda6;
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
    if (cVar1 != '\x04') {
      if (cVar1 == '\x03') {
        iVar7 = unaff_r4[0x16];
        if (iVar7 == 0) {
          func_0x0c1d97ec(2,0x2c67ce68,0x322,0x2c67d7a3);
        }
        else {
          sVar4 = *(short *)(iVar7 + *(int *)(unaff_r7 + 0x10) * 4);
          sVar14 = *(short *)(iVar7 + *(int *)(unaff_r7 + 0x10) * 4 + 2);
          if ((*(char *)(unaff_r7 + 0x16) == '\x01') &&
             (((short)unaff_r4[3] != sVar4 || (*(short *)((int)unaff_r4 + 0xe) != sVar14)))) {
            FUN_0c1ba018(unaff_r4);
          }
          iVar7 = watch_autowater(unaff_r4 + 1);
          if (iVar7 == 0) {
            *(short *)(unaff_r4 + 2) = sVar4;
            *(short *)((int)unaff_r4 + 10) = sVar14;
            if (*(char *)(unaff_r7 + 0x16) == '\x01') {
              devices_view_sport_running();
            }
            else {
              FUN_0c1ba018(unaff_r4);
            }
            iVar7 = watch_autowater(unaff_r4 + 1);
            if (iVar7 == 0) goto LAB_0c1bfd86;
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
    param_4 = (uint)*(byte *)(unaff_r4 + 2);
    unaff_r9 = unaff_r4[0x15];
    *(undefined1 *)(unaff_r4 + 2) = *(undefined1 *)(unaff_r7 + 0x16);
    param_3 = *(int *)(unaff_r7 + 0xc);
    unaff_r4[3] = param_3;
    if (unaff_r9 == 0) goto LAB_0c1bfda6;
    iVar7 = FUN_0c1b9eb4(unaff_r9);
    *unaff_r5 = iVar7;
    if (iVar7 == 0) goto LAB_0c1bfda6;
    unaff_r10 = (uint)*(byte *)(unaff_r7 + 0x16);
  } while( true );
}



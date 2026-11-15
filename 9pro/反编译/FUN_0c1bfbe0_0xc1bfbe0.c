//  @ 0xc1bfbe0  (thumb)

void FUN_0c1bfbe0(int *param_1)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  int *piVar13;
  code *pcVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  short sStack_2c;
  char cStack_2a;
  char cStack_29;
  
  piRam200bf388 = param_1;
  if (((*(int *)(*param_1 + 0x10) != 0) &&
      (piVar7 = (int *)deled_smartcard(), -1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1d))) &&
     (*(int *)(*(int *)(*piVar7 + 0x10) + 0x14) == 0)) {
    do {
      piVar7 = piRam200bf388;
      func_0x0c066740(&uStack_38,0x10);
      cVar1 = *(char *)*piVar7;
      if (cVar1 == '\x01') {
        uStack_38 = piVar7[4];
      }
      else if (cVar1 == '\x02') {
        iStack_34 = piVar7[3];
      }
      else if (cVar1 == '\x04') {
        iStack_34 = 10;
      }
      pcVar14 = *(code **)(*piVar7 + 4);
      if (pcVar14 == (code *)0x0) {
        func_0x0c1d97ec(2,0x2c67ce2a,0xbc,0x2c67d6bc,0x2c67ce48);
      }
      else {
        (*pcVar14)(*piVar7,&uStack_38);
      }
      cVar1 = cStack_29;
      puVar8 = (undefined4 *)deled_smartcard(piRam200bf388);
      puRam200bf38c = (undefined4 *)0x0;
      *(char *)(puVar8 + 1) = cStack_2a;
      if ((cStack_2a == '\x01') || ((*(char *)*puVar8 == '\x04' && (sStack_2c != 0)))) {
        iVar15 = *(int *)((char *)*puVar8 + 0x10);
        uVar9 = func_0x0c0e10b8();
        *(undefined4 *)(iVar15 + 0x15c) = uVar9;
      }
      piVar7 = piRam200bf388;
      cVar2 = *(char *)*piRam200bf388;
      if (cVar2 == '\x01') {
        piVar13 = *(int **)((char *)*piRam200bf388 + 0x10);
        *(short *)(piRam200bf388 + 4) = (short)uStack_38;
        *(short *)((int)piVar7 + 0x12) = uStack_38._2_2_;
        if ((*(byte *)((short *)*piVar13 + 8) & 0x20) != 0) {
          uStack_38 = CONCAT22((*(short *)(*piVar13 + 2) - uStack_38._2_2_) + -1,
                               (*(short *)*piVar13 - (short)uStack_38) + -1);
        }
        if ((int)((uint)*(byte *)(*piVar13 + 0x10) << 0x1b) < 0) {
          uStack_38 = CONCAT22((short)uStack_38,(*(short *)(*piVar13 + 2) - uStack_38._2_2_) + -1);
        }
        if ((short)uStack_38 < 0) {
          func_0x0c1d97ec(2,0x2c67ce68,0x185,0x2c67d7b5,0x2c67ce83,(int)(short)uStack_38);
        }
        iVar16 = (int)(short)uStack_38;
        iVar15 = func_0x0c1d78fc(*(undefined4 *)(*piVar7 + 0x10));
        if (iVar15 <= iVar16) {
          func_0x0c1d97ec(2,0x2c67ce68,0x188,0x2c67d7b5,0x2c67cea6,iVar16);
        }
        if (uStack_38._2_2_ < 0) {
          func_0x0c1d97ec(2,0x2c67ce68,0x18b,0x2c67d7b5,0x2c67cecd,(int)uStack_38._2_2_);
        }
        iVar16 = (int)uStack_38._2_2_;
        iVar15 = func_0x0c1d7920(*(undefined4 *)(*piVar7 + 0x10));
        if (iVar15 <= iVar16) {
          func_0x0c1d97ec(2,0x2c67ce68,0x18e,0x2c67d7b5,0x2c67cef0,iVar16);
        }
        if ((piVar7[0x14] != 0) && (piVar7[3] != uStack_38)) {
          FUN_0c1baf42(piVar7[0x14],(int)(short)uStack_38,(int)uStack_38._2_2_);
        }
        piVar7[2] = uStack_38;
        if ((char)piVar7[1] == '\x01') {
          devices_view_sport_running();
        }
        else {
          FUN_0c1ba018(piVar7);
        }
LAB_0c1bfd86:
        piVar7[3] = piVar7[2];
      }
      else if (cVar2 == '\x02') {
        bVar6 = *(byte *)((int)piRam200bf388 + 5);
        if (cStack_2a == '\x01') {
          if ((bVar6 & 8) != 0) goto LAB_0c1bfda6;
        }
        else if ((bVar6 & 8) != 0) {
          piRam200bf388[0x11] = 0;
          *(byte *)((int)piVar7 + 5) = bVar6 & 0xf6;
          *(undefined1 *)(piVar7 + 2) = 0;
        }
        iVar15 = piVar7[0x15];
        if ((iVar15 != 0) &&
           (puVar8 = (undefined4 *)FUN_0c1b9eb4(iVar15), puRam200bf38c = puVar8,
           puVar8 != (undefined4 *)0x0)) {
          uVar3 = *(ushort *)(puVar8 + 8);
          iVar16 = piVar7[3];
          piVar7[3] = iStack_34;
          cVar2 = (char)piVar7[2];
          *(char *)(piVar7 + 2) = cStack_2a;
          if (cStack_2a == '\x01') {
            if (cVar2 == '\0') {
              iVar16 = func_0x0c0e10b8();
              piVar7[0x11] = iVar16;
              if (iStack_34 == 9) {
                FUN_0c1bb750(iVar15,0);
                FUN_0c1bb8d8(iVar15);
              }
              else if (iStack_34 == 0xb) {
                FUN_0c1bb750(iVar15,0);
                FUN_0c1bb908(iVar15);
              }
              else {
                if ((uVar3 & 0x80) != 0) goto LAB_0c1bfe38;
                if (iStack_34 == 10) {
                  func_0x0c474912(iVar15);
                  iVar15 = watch_autowater(piVar7 + 1);
                  if (iVar15 != 0) goto LAB_0c1bfda6;
                  uVar12 = 1;
LAB_0c1bfe72:
                  func_0x0c1c0ad4(puRam200bf38c,uVar12,piRam200bf388);
                }
                else {
                  if (iStack_34 == 0x1b) {
                    func_0x0c474912(iVar15);
                    iVar15 = watch_autowater(piVar7 + 1);
                    if (iVar15 == 0) {
                      uVar12 = 0x21;
                      goto LAB_0c1bfe72;
                    }
                    goto LAB_0c1bfda6;
                  }
LAB_0c1bff2a:
                  func_0x0c474912(iVar15);
                }
              }
LAB_0c1bfe30:
              iVar15 = watch_autowater(piVar7 + 1);
              if (iVar15 != 0) goto LAB_0c1bfda6;
            }
            else if (((uVar3 & 0x80) == 0) && (cVar2 == '\x01')) {
              if (iStack_34 == 10) {
                func_0x0c1c0ad4(puVar8,2,piVar7);
                iVar16 = watch_autowater(piVar7 + 1);
                if (iVar16 != 0) goto LAB_0c1bfda6;
              }
              if ((int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f) < 0) {
LAB_0c1bfedc:
                uVar11 = func_0x0c1d967e(piVar7[0x12]);
                if (*(ushort *)(*piVar7 + 0x1e) < uVar11) {
                  iVar16 = func_0x0c0e10b8();
                  piVar7[0x12] = iVar16;
                  if (iStack_34 == 10) {
                    uVar12 = 6;
                    goto LAB_0c1bfe72;
                  }
                  if (iStack_34 == 9) {
                    FUN_0c1bb750(iVar15,0);
                    FUN_0c1bb8d8(iVar15);
                  }
                  else {
                    if (iStack_34 != 0xb) goto LAB_0c1bff2a;
                    FUN_0c1bb750(iVar15,0);
                    FUN_0c1bb908(iVar15);
                  }
                  goto LAB_0c1bfe30;
                }
              }
              else {
                uVar11 = func_0x0c1d967e(piVar7[0x11]);
                if (*(ushort *)(*piVar7 + 0x1c) < uVar11) {
                  *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) | 1;
                  if (iStack_34 == 10) {
                    iVar15 = func_0x0c0e10b8();
                    piVar7[0x12] = iVar15;
                    func_0x0c1c0ad4(puRam200bf38c,5,piRam200bf388);
                    goto LAB_0c1bfe30;
                  }
                }
                else if ((int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f) < 0) goto LAB_0c1bfedc;
              }
            }
          }
          else {
            if ((((uVar3 & 0x80) != 0) || (cStack_2a != '\0')) || (cVar2 != '\x01'))
            goto LAB_0c1bfe38;
            iStack_34 = iVar16;
            if (iVar16 == 10) {
              piVar13 = piVar7 + 1;
              func_0x0c1c0ad4(puVar8,8,piVar7);
              iVar15 = watch_autowater(piVar13);
              if (iVar15 == 0) {
                if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) {
                  func_0x0c1c0ad4(puRam200bf38c,4,piRam200bf388);
                  iVar15 = watch_autowater(piVar13);
                  if (iVar15 != 0) goto LAB_0c1bfda6;
                }
                func_0x0c1c0ad4(puRam200bf38c,7,piRam200bf388);
                iVar15 = watch_autowater(piVar13);
                if (iVar15 == 0) goto LAB_0c1c03e2;
              }
              goto LAB_0c1bfda6;
            }
LAB_0c1c03e2:
            piVar7[0x11] = 0;
            *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) & 0xfe;
          }
LAB_0c1bfe38:
          puRam200bf38c = (undefined4 *)0x0;
        }
      }
      else if (cVar2 == '\x04') {
        bVar6 = *(byte *)((int)piRam200bf388 + 5);
        if (cStack_2a == '\x01') {
          if ((bVar6 & 8) != 0) goto LAB_0c1bfda6;
        }
        else if ((bVar6 & 8) != 0) {
          piRam200bf388[0x11] = 0;
          *(byte *)((int)piVar7 + 5) = bVar6 & 0xf6;
          *(undefined1 *)(piVar7 + 2) = 0;
        }
        uVar11 = (uint)*(byte *)(piVar7 + 2);
        iVar15 = piVar7[0x15];
        *(char *)(piVar7 + 2) = cStack_2a;
        piVar7[3] = iStack_34;
        if ((iVar15 != 0) &&
           (iVar16 = iStack_34, puRam200bf38c = (undefined4 *)FUN_0c1b9eb4(iVar15),
           cVar2 = cStack_2a, puRam200bf38c != (undefined4 *)0x0)) {
          if (cStack_2a != '\0') {
            sStack_2c = 0;
          }
          puVar8 = (undefined4 *)FUN_0c1b9eb4(iVar15);
          puRam200bf38c = puVar8;
          if (puVar8 != (undefined4 *)0x0) {
            if (cVar2 == '\x01') {
              if (uVar11 == 0) {
                iVar16 = func_0x0c0e10b8();
                piVar7[0x11] = iVar16;
                puVar8 = puRam200bf38c;
                if (iStack_34 == 10) {
                  iVar16 = func_0x0c47482c(*puRam200bf38c);
                  if (iVar16 == 0) {
                    uVar11 = (uint)(puVar8[7] << 0x1b) >> 0x1f;
                  }
                  else {
                    uVar11 = 1;
                  }
                  iVar16 = FUN_0c1b9ec2(iVar15);
                  if ((iVar16 == 0) && (uVar11 != 0)) goto LAB_0c1c012e;
                  uVar9 = 1;
LAB_0c1c0018:
                  func_0x0c1c0ad4(puVar8,uVar9,piRam200bf388);
                }
                else {
                  if (iStack_34 == 0x14) {
LAB_0c1c003a:
                    sStack_2c = sStack_2c + -1;
                    goto LAB_0c1c012e;
                  }
                  if (iStack_34 == 0x13) {
LAB_0c1c0046:
                    sStack_2c = sStack_2c + 1;
                    goto LAB_0c1c012e;
                  }
                  if (iStack_34 == 0x1b) {
                    func_0x0c474912(iVar15);
                    iVar16 = watch_autowater(piVar7 + 1);
                    if (iVar16 != 0) goto LAB_0c1bfda6;
                    func_0x0c1c0ad4(puRam200bf38c,0x21,piRam200bf388);
                  }
                  else {
                    func_0x0c474912(iVar15);
                  }
                }
LAB_0c1c0072:
                iVar16 = watch_autowater(piVar7 + 1);
                if (iVar16 != 0) goto LAB_0c1bfda6;
              }
              else {
                if (uVar11 != 1) goto LAB_0c1c012e;
                if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) {
                  uVar11 = func_0x0c1d967e(piVar7[0x11]);
                  if (*(ushort *)(*piVar7 + 0x1c) < uVar11) {
                    *(byte *)((int)piVar7 + 5) = *(byte *)((int)piVar7 + 5) | 1;
                    iVar16 = func_0x0c0e10b8();
                    piVar7[0x12] = iVar16;
                    puVar8 = puRam200bf38c;
                    if (iStack_34 == 10) {
                      iVar16 = func_0x0c47482c(*puRam200bf38c);
                      if ((iVar16 == 0) && (-1 < (int)(puVar8[7] << 0x1b))) {
                        func_0x0c1c0ad4(puVar8,5,piRam200bf388);
                        iVar16 = watch_autowater(piVar7 + 1);
                        if (iVar16 != 0) goto LAB_0c1bfda6;
                      }
                      else {
                        uVar11 = func_0x0c1d7f7a(iVar15);
                        if (1 < uVar11) {
                          bVar6 = FUN_0c1b9ec2(iVar15);
                          FUN_0c1bb750(iVar15,bVar6 ^ 1);
                          FUN_0c1bef78(puRam200bf38c,0x20);
                        }
                      }
                    }
                    bVar6 = *(byte *)((int)piVar7 + 5) | 1;
                    goto LAB_0c1c0110;
                  }
                  if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) goto LAB_0c1c012e;
                }
                uVar11 = func_0x0c1d967e(piVar7[0x12]);
                if (*(ushort *)(*piVar7 + 0x1e) < uVar11) {
                  iVar16 = func_0x0c0e10b8();
                  piVar7[0x12] = iVar16;
                  if (iStack_34 != 10) {
                    if (iStack_34 != 0x14) {
                      if (iStack_34 == 0x13) goto LAB_0c1c0046;
                      func_0x0c474912(iVar15);
                      goto LAB_0c1c0072;
                    }
                    goto LAB_0c1c003a;
                  }
                  uVar9 = 6;
                  puVar8 = puRam200bf38c;
                  goto LAB_0c1c0018;
                }
              }
            }
            else if ((cVar2 == '\0') && (uVar11 == 1)) {
              if (iVar16 == 10) {
                iVar16 = func_0x0c47482c(*puVar8);
                if ((iVar16 == 0) && (-1 < (int)(puVar8[7] << 0x1b))) {
                  func_0x0c1c0ad4(puVar8,8,piVar7);
                  iVar16 = watch_autowater(piVar7 + 1);
                  if (iVar16 == 0) {
                    if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) {
                      func_0x0c1c0ad4(puRam200bf38c,4,piRam200bf388);
                    }
                    iVar16 = watch_autowater(piVar7 + 1);
                    if (iVar16 == 0) {
                      func_0x0c1c0ad4(puRam200bf38c,7,piRam200bf388);
LAB_0c1c01ec:
                      iVar16 = watch_autowater(piVar7 + 1);
                      if (iVar16 == 0) goto LAB_0c1c01f8;
                    }
                  }
                  goto LAB_0c1bfda6;
                }
                iVar16 = FUN_0c1b9ec2(iVar15);
                if (iVar16 == 0) {
                  if (-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) {
                    FUN_0c1bb750(iVar15,1);
                  }
                }
                else {
                  if ((-1 < (int)((uint)*(byte *)((int)piVar7 + 5) << 0x1f)) ||
                     (uVar11 = func_0x0c1d7f7a(iVar15), uVar11 < 2)) {
                    piVar13 = piVar7 + 1;
                    func_0x0c1c0ad4(puVar8,8,piVar7);
                    iVar16 = watch_autowater(piVar13);
                    if (iVar16 == 0) {
                      func_0x0c1c0ad4(puRam200bf38c,4,piRam200bf388);
                      iVar16 = watch_autowater(piVar13);
                      if (iVar16 == 0) {
                        func_0x0c1c0ad4(puRam200bf38c,7,piRam200bf388);
                        iVar16 = watch_autowater(piVar13);
                        if (iVar16 == 0) {
                          func_0x0c474912(iVar15,10);
                          goto LAB_0c1c01ec;
                        }
                      }
                    }
                    goto LAB_0c1bfda6;
                  }
                  FUN_0c1bef78(puVar8,0x20);
                }
              }
LAB_0c1c01f8:
              piVar7[0x11] = 0;
              bVar6 = *(byte *)((int)piVar7 + 5) & 0xfe;
LAB_0c1c0110:
              *(byte *)((int)piVar7 + 5) = bVar6;
            }
LAB_0c1c012e:
            iVar17 = 0;
            iVar16 = (int)sStack_2c;
            puRam200bf38c = (undefined4 *)0x0;
            if (iVar16 != 0) {
              iVar10 = FUN_0c1b9ec2(iVar15);
              if (iVar10 == 0) {
                iVar17 = 0;
                iVar10 = 0;
                if (iVar16 < 0) {
                  for (; iVar17 + sStack_2c < 0 != SBORROW4(iVar17,-(int)sStack_2c);
                      iVar17 = iVar17 + 1) {
                    FUN_0c1bb908(iVar15);
                    iVar16 = watch_autowater(piVar7 + 1);
                    if (iVar16 != 0) break;
                  }
                }
                else {
                  for (; iVar10 < sStack_2c; iVar10 = iVar10 + 1) {
                    FUN_0c1bb8d8(iVar15);
                    iVar16 = watch_autowater(piVar7 + 1);
                    if (iVar16 != 0) break;
                  }
                }
              }
              else if (iVar16 < 0) {
                for (; iVar17 + sStack_2c < 0 != SBORROW4(iVar17,-(int)sStack_2c);
                    iVar17 = iVar17 + 1) {
                  func_0x0c474912(iVar15,0x14);
                  iVar16 = watch_autowater(piVar7 + 1);
                  if (iVar16 != 0) break;
                }
              }
              else {
                for (; iVar17 < sStack_2c; iVar17 = iVar17 + 1) {
                  func_0x0c474912(iVar15,0x13);
                  iVar16 = watch_autowater(piVar7 + 1);
                  if (iVar16 != 0) break;
                }
              }
            }
          }
        }
      }
      else if (cVar2 == '\x03') {
        iVar15 = piRam200bf388[0x16];
        if (iVar15 == 0) {
          func_0x0c1d97ec(2,0x2c67ce68,0x322,0x2c67d7a3,0x2c67cf17);
        }
        else {
          sVar5 = *(short *)(iVar15 + iStack_30 * 4);
          sVar4 = *(short *)(iVar15 + iStack_30 * 4 + 2);
          if ((cStack_2a == '\x01') &&
             (((short)piRam200bf388[3] != sVar5 || (*(short *)((int)piRam200bf388 + 0xe) != sVar4)))
             ) {
            FUN_0c1ba018(piRam200bf388);
          }
          iVar15 = watch_autowater(piVar7 + 1);
          if (iVar15 == 0) {
            *(short *)(piVar7 + 2) = sVar5;
            *(short *)((int)piVar7 + 10) = sVar4;
            if (cStack_2a == '\x01') {
              devices_view_sport_running();
            }
            else {
              FUN_0c1ba018(piVar7);
            }
            iVar15 = watch_autowater(piVar7 + 1);
            if (iVar15 == 0) goto LAB_0c1bfd86;
          }
        }
      }
LAB_0c1bfda6:
      deled_smartcard(piRam200bf388);
    } while (cVar1 != '\0');
    piRam200bf388 = (int *)0x0;
    puRam200bf38c = (undefined4 *)0x0;
  }
  return;
}



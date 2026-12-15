// FUN_0c9ae0d0 @ 0xc9ae0d0  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9ae0d0(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte bVar10;
  char cVar11;
  undefined2 uVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  bool bVar16;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [2];
  
  bVar2 = bRam2011f415;
  uVar7 = _uRam2011f3c1;
  if (cRam2011f3b1 == '\x03') {
    uRam2011f404 = 1;
    uRam2011f3b5 = *param_1;
    uRam2011f3b9 = param_1[1];
    uRam2011f3bd = param_1[2];
    uVar7 = param_1[3];
    if (((char)uRam2011f3b5 == '\x04') && ((uVar7 >> 0x10 & 0xff) - 0x10 < 0x10)) {
      bRam2011f3c4 = (byte)(uVar7 >> 0x18);
      uRam2011f3c1 = CONCAT12(0x12,(short)uVar7);
      uVar7 = _uRam2011f3c1;
    }
  }
  _uRam2011f3c1 = uVar7;
  if (cRam2011f3b0 == '\x06') {
    uVar7 = (uint)uRam2011f452;
    if (uVar7 != 0) {
      uVar15 = 0;
      uVar13 = uVar15;
      goto LAB_0c9ad3c2;
    }
    uVar13 = (uint)uRam2011f456 + (uint)uRam2011f3d6 * -4 & 0xffff;
    uVar15 = uVar13;
    while (uVar15 < 0x10) {
LAB_0c9ad3c2:
      if (uRam2011f458 <= uVar7) goto LAB_0c9ad3ca;
      uVar15 = uVar15 + (uint)uRam2011f3d6 * 4;
      bRam2011f40f = (byte)(uVar15 * 0x20000 >> 0x18);
      if ((uint)bRam2011f40d != uVar15 * 0x20000 >> 0x18) {
        FUN_0c9abe38();
        uVar7 = (uint)uRam2011f452;
        bRam2011f40d = bRam2011f40f;
      }
      if ((*(byte *)((uVar15 * 0x2000000 >> 0x1c) + 0x2011f416) &
          *(byte *)((uVar15 & 7) + 0x2ce1235c)) == 0) {
        *(undefined1 *)(iRam2011f468 + uVar7) = *(undefined1 *)((int)param_1 + uVar13);
        uRam2011f452 = uRam2011f452 + 1;
        uVar7 = (uint)uRam2011f452;
      }
      uVar13 = uVar13 + 1;
      uVar15 = uVar13 & 0xffff;
    }
    if (uVar7 < uRam2011f458) {
      iVar6 = FUN_0c9abc74(uRam2011f3d6 + 4);
      if (iVar6 == 0) {
        return;
      }
      uVar3 = 3;
    }
    else {
LAB_0c9ad3ca:
      uVar3 = 0;
      uRam2011f3d5 = 2;
    }
    auStack_28[0] = CONCAT31(auStack_28[0]._1_3_,uVar3);
    auStack_28[1] = 0;
    FUN_0c9abe00();
    (*pcRam2011f574)(0x45,auStack_28);
    return;
  }
  if (cRam2011f3b0 != '\a') {
    if (cRam2011f3b0 != '\x05') {
      return;
    }
    if (bRam2011f40b == 1) {
      if (cRam2011f3b1 != '\x03') {
LAB_0c9ae158:
        if (cRam2011f3b1 == '\t') {
          auStack_28[0] = param_4;
          if (bRam2011f415 != 0) {
            uVar15 = (uint)uRam2011f3d6;
            iVar6 = 0x2011f3b0;
            uVar13 = 0;
            bVar10 = 0;
            uVar7 = 0;
            cVar11 = '\0';
            do {
              while (uVar9 = uVar7, *(char *)(iVar6 + 0xd4) != '\0') {
LAB_0c9ad6e0:
                bVar10 = bVar10 + 1;
                iVar6 = iVar6 + 5;
                uVar7 = uVar9;
                if (bVar2 == bVar10) goto LAB_0c9ad740;
              }
              uVar14 = (ushort)*(byte *)(iVar6 + 0xd1) +
                       *(short *)((uint)*(byte *)(iVar6 + 0xd0) * 4 + 0x2011f46c);
              uVar9 = (uint)uVar14;
              iVar5 = (uVar9 - uVar7) + uVar13;
              if (cVar11 == '\0') {
                cVar11 = '\x01';
                uVar13 = uVar9 + (uVar15 & 0x3f) * -4 & 0xff;
                uVar3 = *(undefined1 *)((int)param_1 + uVar13);
                *(undefined1 *)(iVar6 + 0xd4) = 1;
                *(undefined1 *)(iVar6 + 0xd2) = uVar3;
                goto LAB_0c9ad6e0;
              }
              if (uVar9 <= uVar7) {
                iVar6 = FUN_0c9abc74(uVar14 >> 2);
joined_r0x0c9ad756:
                if (iVar6 != 0) {
                  FUN_0c9ad418(3);
                }
                if (bVar10 != bRam2011f415) {
                  return;
                }
                break;
              }
              if (0xf < iVar5) {
                iVar6 = FUN_0c9abc74(uVar14 >> 2 & 0xfffc);
                goto joined_r0x0c9ad756;
              }
              bVar10 = bVar10 + 1;
              *(undefined1 *)(iVar6 + 0xd2) = *(undefined1 *)((int)param_1 + iVar5);
              *(undefined1 *)(iVar6 + 0xd4) = 1;
              iVar6 = iVar6 + 5;
              cVar11 = cVar11 + '\x01';
            } while (bVar2 != bVar10);
          }
LAB_0c9ad740:
          FUN_0c9ac0c4();
          iVar6 = 0;
          goto code_r0x0c9ad418;
        }
FUN_0c9ad784:
        uVar7 = (uint)uRam2011f452;
        uVar15 = (uint)bRam2011f40b;
        if (uVar7 == 0) {
          uVar7 = 0x10;
          uRam2011f452 = 0x10;
          uRam2011f405 = 1;
          uRam2011f3c5 = *param_1;
          uRam2011f3cd = param_1[2];
          uRam2011f3c9 = param_1[1];
          uRam2011f3d1 = param_1[3];
        }
        uVar14 = 0;
        uVar13 = 0;
LAB_0c9ad7ce:
        uVar7 = uVar7 + uVar13;
        bRam2011f40f = (byte)(uVar7 * 0x20000 >> 0x18);
        if ((uint)bRam2011f40d != uVar7 * 0x20000 >> 0x18) {
          FUN_0c9abe38();
          bRam2011f40d = bRam2011f40f;
        }
        uVar7 = (uint)(*(byte *)((uVar7 * 0x2000000 >> 0x1c) + 0x2011f416) &
                      *(byte *)((uVar7 & 7) + 0x2ce1235c));
        if (uVar7 != 0) goto LAB_0c9ad9ae;
        switch(cRam2011f3b1) {
        case '\x04':
          bRam2011f40a = *(byte *)((int)param_1 + uVar13);
          uVar7 = uVar13 + 1;
          uVar13 = uVar7 & 0xffff;
          if (bRam2011f40a != 3) {
            if (bRam2011f40a < 4) {
              if (bRam2011f40a == 0) goto LAB_0c9ad8be;
              cRam2011f3b1 = '\x06';
              goto joined_r0x0c9ad8c4;
            }
            if (bRam2011f40a != 0xfd) {
              if (bRam2011f40a != 0xfe) {
                uRam2011f452 = uRam2011f452 + 0x10;
                goto LAB_0c9adaac;
              }
              if (uVar15 == 1) goto LAB_0c9adc52;
              if (uVar15 != 2) {
LAB_0c9ad966:
                uRam2011f452 = uRam2011f452 + 0x10;
                goto LAB_0c9ad970;
              }
              if (bRam2011f414 != 0) goto LAB_0c9adc9c;
              uRam2011f452 = uRam2011f452 + 0x10;
              goto LAB_0c9ad978;
            }
            cRam2011f3b1 = '\x05';
            if (uVar15 == 0xfd) goto joined_r0x0c9addac;
            goto joined_r0x0c9ad8c4;
          }
          if (uVar15 != 3) {
            if (uVar15 != 0xfd) {
              if (uVar15 == 1) {
                if (bRam2011f415 == 0) goto LAB_0c9ada86;
LAB_0c9adc52:
                uRam2011f452 = uRam2011f452 + 0x10;
                goto LAB_0c9adab4;
              }
              if ((uVar15 != 2) || (bRam2011f414 == 0)) {
                uRam2011f452 = uRam2011f452 + 0x10;
                goto LAB_0c9ad978;
              }
LAB_0c9adc9c:
              uRam2011f452 = uRam2011f452 + 0x10;
              goto LAB_0c9adbb4;
            }
joined_r0x0c9addac:
            cRam2011f3b1 = '\x05';
            uVar7 = (uint)uRam2011f452;
            if (uVar13 == 0x10) {
              cRam2011f3b1 = '\x05';
              uRam2011f452 = uRam2011f452 + 0x10;
              uVar13 = (uint)uRam2011f452;
              if ((int)(uVar13 + (uint)uRam2011f3c1._2_1_ * -8) < 0 !=
                  SBORROW4(uVar13,(uint)uRam2011f3c1._2_1_ * 8)) goto LAB_0c9adb6a;
              goto LAB_0c9ad978;
            }
            goto LAB_0c9ad7ce;
          }
          func_0x0cbbb388(0x2011f439,(uVar13 - (uVar7 & 3)) + (int)param_1);
          cRam2011f3b1 = '\x05';
          if (uVar13 == 0x10) {
            uVar9 = _uRam2011f3c1 >> 0x10 & 0xff;
            uRam2011f452 = uRam2011f452 + 0x10;
            uVar13 = (uint)uRam2011f452;
            if ((int)(uVar13 + uVar9 * -8) < 0 != SBORROW4(uVar13,uVar9 * 8)) goto LAB_0c9adb6a;
            goto LAB_0c9ad884;
          }
          break;
        case '\x05':
          bVar2 = *(byte *)((int)param_1 + uVar13);
          uVar14 = (ushort)bVar2;
          if (bRam2011f40a == 3) {
            uRam2011f454 = (short)uVar13 + uRam2011f452;
            if (uVar14 == 0xff) {
LAB_0c9ada50:
              cRam2011f3b1 = '\x06';
            }
            else {
              uRam2011f44e = (ushort)bVar2;
              cRam2011f3b1 = '\b';
              uRam2011f458 = uRam2011f44e;
            }
          }
          else if (bRam2011f40a == 0xfd) {
            if (uVar14 == 0xff) goto LAB_0c9ada50;
            uRam2011f44e = (ushort)bVar2;
            cRam2011f3b1 = '\b';
            uRam2011f460 = uRam2011f44e;
          }
LAB_0c9ad854:
          uVar13 = uVar13 + 1 & 0xffff;
          goto joined_r0x0c9ad8c4;
        case '\x06':
          uVar7 = (uint)bRam2011f40a;
          if (uVar7 == 3) {
LAB_0c9ad9cc:
            cRam2011f3b1 = '\a';
            uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar13);
LAB_0c9ad9d8:
            bVar16 = false;
LAB_0c9ad9da:
            uVar13 = uVar13 + 1 & 0xffff;
            uVar7 = (uint)uRam2011f452;
            if (uVar13 != 0x10) {
              if (bVar16) goto LAB_0c9ad9ee;
              goto LAB_0c9ad7ce;
            }
            bVar1 = false;
          }
          else {
            if (3 < uVar7) {
              if (uVar7 == 0xfd) goto LAB_0c9ad9cc;
              goto LAB_0c9ad9d8;
            }
            if (1 < uVar7 - 1) goto LAB_0c9ad9d8;
            uVar14 = (ushort)*(byte *)((int)param_1 + uVar13);
            if (uVar14 == 3) {
              bVar16 = false;
              uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar13);
              cRam2011f3b1 = '\b';
              goto LAB_0c9ad9da;
            }
            bVar2 = bRam2011f415;
            if (((uVar15 == 1) || (bVar2 = bRam2011f414, uVar15 == 2)) && (bVar2 != 0)) {
              bVar16 = true;
              goto LAB_0c9ad9da;
            }
            if (uVar13 != 0xf) {
              uRam2011f452 = uRam2011f452 + 0x10;
              goto LAB_0c9adaac;
            }
            bVar1 = true;
            bVar16 = false;
          }
          uVar7 = uRam2011f452 + 0x10;
          uRam2011f452 = (ushort)uVar7;
          if (!bVar16) {
            if (!bVar1) goto LAB_0c9ad864;
            goto LAB_0c9adaac;
          }
          if (bVar1) goto LAB_0c9adaac;
LAB_0c9ad9f4:
          if ((uVar15 == 1) || (uVar15 == 3)) goto LAB_0c9adab4;
          goto LAB_0c9adbb4;
        case '\a':
          uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar13) + uRam2011f44e * 0x100;
          uVar8 = uRam2011f44e;
          if ((bRam2011f40a != 3) && (uVar8 = uRam2011f458, bRam2011f40a == 0xfd)) {
            uRam2011f460 = uRam2011f44e;
          }
          uRam2011f458 = uVar8;
          uVar13 = uVar13 + 1 & 0xffff;
          cRam2011f3b1 = '\b';
LAB_0c9ad8be:
joined_r0x0c9ad8c4:
          uVar7 = (uint)uRam2011f452;
          if (uVar13 == 0x10) {
            uVar7 = uVar7 + 0x10;
            uRam2011f452 = (ushort)uVar7;
LAB_0c9ad864:
            uVar13 = uVar7 & 0xffff;
            uVar9 = _uRam2011f3c1 >> 0x10 & 0xff;
            if ((int)(uVar13 + uVar9 * -8) < 0 != SBORROW4(uVar13,uVar9 * 8)) goto LAB_0c9adb6a;
            if (uVar15 == 1) goto LAB_0c9adab4;
            goto LAB_0c9ad876;
          }
          goto LAB_0c9ad7ce;
        case '\b':
          uVar8 = uRam2011f44e;
          if (bRam2011f40a == 3) {
            if (uRam2011f458 != uRam2011f44e) {
              if (uRam2011f44e == 0) {
                if (uVar15 != 3) goto LAB_0c9ada46;
              }
              else {
                uRam2011f44e = uRam2011f44e - 1;
                if (uVar15 != 3) goto joined_r0x0c9adba4;
              }
LAB_0c9ada7e:
              uRam2011f3d5 = 1;
              if (uVar13 == 0xf) goto LAB_0c9ada86;
LAB_0c9ad9ee:
              uRam2011f452 = uRam2011f452 + 0x10;
              goto LAB_0c9ad9f4;
            }
            if (uVar15 != 3) {
              uVar8 = uRam2011f458;
              if (uRam2011f458 != 0) {
joined_r0x0c9adba4:
                uRam2011f44e = uVar8 - 1;
                if (uVar8 != 1) goto LAB_0c9ad854;
              }
LAB_0c9ada46:
              uVar13 = uVar13 + 1 & 0xffff;
              cRam2011f3b1 = '\x04';
              goto joined_r0x0c9ad8c4;
            }
            uRam2011f456 = (short)uVar13 + uRam2011f452;
            if (uRam2011f458 == 0) goto LAB_0c9ada7e;
            uRam2011f44e = uRam2011f458 - 1;
            uRam2011f3d5 = 1;
LAB_0c9ada86:
            uRam2011f452 = uRam2011f452 + 0x10;
            goto LAB_0c9adab4;
          }
          if (3 < bRam2011f40a) {
            if (bRam2011f40a != 0xfd) {
LAB_0c9ad9ae:
              uVar13 = uVar13 + 1 & 0xffff;
              goto LAB_0c9ad8be;
            }
            if (uVar15 != 0xfd) goto joined_r0x0c9adba4;
            uRam2011f452 = uRam2011f452 + 0x10;
            uRam2011f44e = uRam2011f44e - 1;
            uRam2011f460 = uVar14;
            goto LAB_0c9adbb4;
          }
          if (bRam2011f40a == 1) {
            uVar8 = uRam2011f44e - 1;
            uVar9 = (uint)uVar8;
            if ((uVar15 & 0xfd) != 1) {
joined_r0x0c9ada9e:
              uRam2011f44e = uRam2011f44e - 1;
              if (uVar9 != 0) goto LAB_0c9ad854;
              goto LAB_0c9ada46;
            }
            uRam2011f44e = uVar8;
            if ((uVar9 < 3) &&
               (*(undefined1 *)(0x2011f438 - uVar9) = *(undefined1 *)((int)param_1 + uVar13),
               uVar9 == 0)) {
              *(ushort *)((uint)bRam2011f40c * 4 + 0x2011f46c) = (ushort)(bRam2011f436 >> 4);
              uStack_2c = uVar7;
              uVar4 = FUN_0c9b08ac(2,bRam2011f438 & 0xf);
              iVar6 = (bRam2011f40c + 0x2e) * 4;
              *(ushort *)(iVar6 + 0x2011f3b4) =
                   *(short *)(iVar6 + 0x2011f3b4) * (uVar4 & 0xff) + (bRam2011f436 & 0xf);
              uVar3 = FUN_0c9b08ac(2,bRam2011f438 >> 4);
              bVar2 = bRam2011f437;
              uVar7 = bRam2011f437 & 7;
              if ((bRam2011f437 & 7) != 0) {
                uVar7 = 1;
              }
              iVar6 = (bRam2011f40c + 0x2e) * 4;
              uVar7 = uVar7 + (bRam2011f437 >> 3);
              *(undefined1 *)(iVar6 + 0x2011f3b7) = uVar3;
              *(byte *)(iVar6 + 0x2011f3b6) = bVar2;
              if (uVar7 != 0) {
                uVar9 = uStack_2c;
                do {
                  iVar6 = (uVar9 + bRam2011f415 & 0xff) * 5;
                  *(char *)(iVar6 + 0x2011f481) = (char)uVar9;
                  uVar9 = uVar9 + 1 & 0xff;
                  *(byte *)(iVar6 + 0x2011f480) = bRam2011f40c;
                  *(char *)(iVar6 + 0x2011f484) = (char)uVar8;
                } while (uVar7 != uVar9);
                bRam2011f415 = (char)uVar7 + bRam2011f415;
              }
              bRam2011f40c = bRam2011f40c + 1;
              FUN_0c9abe38();
              cRam2011f3b1 = '\x04';
            }
            goto LAB_0c9ad9ae;
          }
          if (bRam2011f40a != 2) goto LAB_0c9ad9ae;
          uVar8 = uRam2011f44e - 1;
          uVar9 = (uint)uVar8;
          if (1 < uVar15 - 2) goto joined_r0x0c9ada9e;
          uRam2011f44e = uVar8;
          if (2 < uVar9) goto LAB_0c9adca8;
          *(undefined1 *)(0x2011f438 - uVar9) = *(undefined1 *)((int)param_1 + uVar13);
          if (uVar9 == 0) {
            if (4 < bRam2011f414) goto LAB_0c9ad966;
            bVar2 = bRam2011f438 & 0xf;
            *(ushort *)((uint)bRam2011f414 * 4 + 0x2011f516) = (ushort)(bRam2011f436 >> 4);
            bVar2 = FUN_0c9b08ac(2,bVar2);
            iVar6 = (bRam2011f414 + 0x58) * 4;
            bRam2011f414 = bRam2011f414 + 1;
            *(ushort *)(iVar6 + 0x2011f3b6) =
                 *(short *)(iVar6 + 0x2011f3b6) * (ushort)bVar2 + (bRam2011f436 & 0xf);
            *(byte *)(iVar6 + 0x2011f3b8) = bRam2011f437;
            FUN_0c9abe38();
            cRam2011f3b1 = '\x04';
          }
          uVar13 = uVar13 + 1 & 0xffff;
          uVar7 = (uint)uRam2011f452;
          if (uVar13 == 0x10) {
            uVar9 = _uRam2011f3c1 >> 0x10 & 0xff;
            uVar13 = uVar7 + 0x10 & 0xffff;
            uRam2011f452 = (ushort)(uVar7 + 0x10);
            if ((int)(uVar13 + uVar9 * -8) < 0 == SBORROW4(uVar13,uVar9 * 8)) goto LAB_0c9ad876;
            goto LAB_0c9adb6a;
          }
          goto LAB_0c9ad7ce;
        }
        uVar7 = (uint)uRam2011f452;
        goto LAB_0c9ad7ce;
      }
LAB_0c9ae170:
      bRam2011f3c4 = (byte)(uVar7 >> 0x18);
      if (((bRam2011f3c4 == '\0') || (bVar16 = bRam2011f3c4 == '\x0f', bVar16)) &&
         ((uVar7 >> 8 & 0xff) - 0x10 < 3)) {
        cRam2011f3b1 = '\x04';
        iVar6 = FUN_0c9abc74();
        if (iVar6 == 0) {
          return;
        }
      }
    }
    else {
      if (bRam2011f40b != 3) {
        if (cRam2011f3b1 != '\x03') goto FUN_0c9ad784;
        goto LAB_0c9ae170;
      }
      if (cRam2011f3b1 != '\x03') goto LAB_0c9ae158;
      uRam2011f3c1._0_1_ = (char)uVar7;
      bVar16 = (char)uRam2011f3c1 == -0x1f;
      if (bVar16) goto LAB_0c9ae170;
    }
    iVar6 = 3;
    goto code_r0x0c9ad418;
  }
  switch(cRam2011f3b1) {
  case '\n':
    uRam2011f439 = *param_1;
    uVar7 = (uint)uRam2011f454;
    if (uRam2011f45c < 0xff) {
      uVar14 = uRam2011f45c + 1;
code_r0x0c9adeaa:
      uVar8 = 0;
      uVar15 = (uint)bRam2011f40d;
      do {
        bRam2011f40f = (byte)((uVar7 << 0x11) >> 0x18);
        if (uVar15 != (uVar7 << 0x11) >> 0x18) {
          FUN_0c9abe38();
          uVar15 = (uint)bRam2011f40f;
          bRam2011f40d = bRam2011f40f;
        }
        if ((*(byte *)(((uVar7 << 0x19) >> 0x1c) + 0x2011f416) & *(byte *)((uVar7 & 7) + 0x2ce1235c)
            ) == 0) {
          uVar8 = uVar8 + 1;
        }
        uVar7 = uVar7 + 1 & 0xffff;
      } while (uVar8 < uVar14);
    }
    else {
      uVar14 = uRam2011f45c + 3;
      if (uVar14 != 0) goto code_r0x0c9adeaa;
      uVar8 = 0;
    }
    iVar5 = uVar7 - 1;
    iVar6 = iVar5;
    if (iVar5 < 0) {
      iVar6 = uVar7 + 2;
    }
    uRam2011f44a = (ushort)((uint)(iVar6 << 0xe) >> 0x10);
    cRam2011f3b1 = '\v';
    iVar6 = FUN_0c9abc74();
    if (iVar6 == 0) {
      if (uRam2011f45a <= uRam2011f45c) {
        uRam2011f450 = 0;
        return;
      }
      if (uVar8 < (ushort)(uVar14 + 1)) {
        uVar15 = (uint)bRam2011f40d;
        do {
          uVar12 = (undefined2)uVar7;
          bRam2011f40f = (byte)((uVar7 << 0x11) >> 0x18);
          if ((uVar7 << 0x11) >> 0x18 != uVar15) {
            FUN_0c9abe38();
            uVar15 = (uint)bRam2011f40f;
            bRam2011f40d = bRam2011f40f;
          }
          if ((*(byte *)(((uVar7 << 0x19) >> 0x1c) + 0x2011f416) &
              *(byte *)((uVar7 & 7) + 0x2ce1235c)) == 0) {
            uVar8 = uVar8 + 1;
          }
          uVar7 = uVar7 + 1 & 0xffff;
        } while (uVar8 < (ushort)(uVar14 + 1));
        uRam2011f450 = uVar12;
        return;
      }
      uRam2011f450 = (short)iVar5;
      return;
    }
    goto code_r0x0c9adfea;
  case '\v':
    uRam2011f441 = *(undefined4 *)
                    ((int)param_1 + (((uint)uRam2011f44a - (uint)uRam2011f3d6) * 4 & 0xff));
    if ((uint)uRam2011f44a == (uint)(uRam2011f450 >> 2)) {
      uRam2011f445 = uRam2011f441;
      iVar6 = FUN_0c9ac69c(0);
    }
    else {
      uVar14 = uRam2011f450;
      if (uRam2011f450 == 0) goto code_r0x0c9adfde;
      cRam2011f3b1 = '\f';
      iVar6 = FUN_0c9abc74(uRam2011f450 >> 2 & 0xfffc);
    }
    break;
  case '\f':
    uRam2011f445 = *(undefined4 *)
                    ((int)param_1 + (((uint)(uRam2011f450 >> 2) - (uint)uRam2011f3d6) * 4 & 0xff));
    uVar14 = 0;
code_r0x0c9adfde:
    iVar6 = FUN_0c9ac69c(uVar14);
    break;
  case '\r':
    uRam2011f43d = *(uint *)((int)param_1 + (((uint)uRam2011f44c - (uint)uRam2011f3d6) * 4 & 0xff));
    iVar6 = FUN_0c9acb3c((uint)uRam2011f44c,0);
    break;
  case '\x0e':
  case '\x12':
    iVar6 = FUN_0c9ad1ac(sRam2011f3d8 + 1,(int)&uStack_2c + 2);
    if (iVar6 == 1) {
      cRam2011f3b1 = '\r';
      uRam2011f44c = uStack_2c._2_2_;
      iVar6 = FUN_0c9abc74(uStack_2c._2_2_ & 0xfffc);
    }
    else if (cRam2011f3b1 == '\x12') {
      iVar6 = FUN_0c9acb3c(uStack_2c._2_2_,uRam2011f45c,1);
    }
    else {
      iVar6 = FUN_0c9acb3c(uStack_2c._2_2_,0);
    }
    break;
  case '\x0f':
    uRam2011f45e = uRam2011f454 >> 2;
    iVar6 = FUN_0c9ad1ac(uRam2011f45e,(int)&uStack_2c + 2);
    if (iVar6 == 1) {
      cRam2011f3b1 = '\x10';
      iVar6 = FUN_0c9abc74(uStack_2c._2_2_);
    }
    else {
      iVar6 = FUN_0c9ac69c(uRam2011f45c,1);
    }
    break;
  case '\x10':
    uRam2011f43d = *param_1;
    iVar6 = FUN_0c9acb3c(uRam2011f3d6,uRam2011f45c,1);
    if (iVar6 == 0) {
      uRam2011f45e = uRam2011f3d6 + 1;
      return;
    }
    goto code_r0x0c9adfea;
  case '\x11':
    uVar14 = uRam2011f450 >> 2;
    *(undefined1 *)((uRam2011f450 & 3) + 0x2011f445) = 0xfe;
    cRam2011f3b1 = '\x13';
    iVar6 = FUN_0c9abcfc(uVar14,0x2011f445);
    break;
  case '\x13':
    auStack_28[0] = auStack_28[0] & 0xffffff00;
    if (uRam2011f458 < 0xff) {
      if (0xfe < uRam2011f45c) {
        uRam2011f456 = uRam2011f456 + 2;
      }
    }
    else if (uRam2011f45c < 0xff) {
      uRam2011f456 = uRam2011f456 - 2;
    }
    uRam2011f458 = uRam2011f45c;
    goto code_r0x0c9ade38;
  default:
    goto LAB_0c9ade48;
  }
  if (iVar6 != 0) {
code_r0x0c9adfea:
    auStack_28[0] = CONCAT31(auStack_28[0]._1_3_,3);
code_r0x0c9ade38:
    auStack_28[1] = 0;
    FUN_0c9abe00();
    (*pcRam2011f574)(0x46,auStack_28);
  }
LAB_0c9ade48:
  return;
LAB_0c9adca8:
  uVar13 = uVar13 + 1 & 0xffff;
  uVar7 = (uint)uRam2011f452;
  if (uVar13 == 0x10) goto code_r0x0c9adcb6;
  goto LAB_0c9ad7ce;
code_r0x0c9adcb6:
  uVar9 = (uint)uRam2011f3c1._2_1_;
  uVar13 = uVar7 + 0x10 & 0xffff;
  uRam2011f452 = (ushort)(uVar7 + 0x10);
  if ((int)(uVar13 + uVar9 * -8) < 0 == SBORROW4(uVar13,uVar9 * 8)) {
LAB_0c9ad876:
    if (uVar15 == 2) {
      if (bRam2011f414 != 0) {
LAB_0c9adbb4:
        iVar6 = 0;
        goto code_r0x0c9ad418;
      }
    }
    else if (uVar15 == 3) {
LAB_0c9ad884:
      if (bRam2011f40c == 0) goto LAB_0c9adc30;
    }
  }
  else {
LAB_0c9adb6a:
    iVar6 = FUN_0c9abc74((uVar13 >> 2) + 4);
    if (iVar6 == 0) {
      return;
    }
LAB_0c9adaac:
    if (uVar15 == 1) {
LAB_0c9adab4:
      if ((bRam2011f40c == 0) && (6 < uRam2011f3c1._2_1_)) {
        FUN_0c9ac044();
      }
      iVar6 = FUN_0c9abf00();
      if (iVar6 == 0xe5) {
        return;
      }
      FUN_0c9ac0c4();
      goto code_r0x0c9ad418;
    }
LAB_0c9ad970:
    if ((uVar15 == 3) && (bRam2011f40c == 0)) {
      uVar9 = _uRam2011f3c1 >> 0x10 & 0xff;
LAB_0c9adc30:
      if (6 < uVar9) {
        FUN_0c9ac044();
      }
    }
  }
LAB_0c9ad978:
  iVar6 = 3;
code_r0x0c9ad418:
  bVar2 = uStack_3a._1_1_;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = (undefined1)iVar6;
  if (bRam2011f40b != 3) {
    if (bRam2011f40b == 0xfd) {
      uStack_3a = uRam2011f460;
    }
    else {
      uStack_3b = 2;
      if (bRam2011f40b == 1) {
        uStack_3a = CONCAT11(uStack_3a._1_1_,bRam2011f415);
      }
      else {
        uStack_3a = (ushort)uStack_3a._1_1_ << 8;
        if (bRam2011f414 != 0) {
          uStack_3a = CONCAT11(bVar2,*(char *)((uint)bRam2011f414 * 4 + 0x2011f518) * bRam2011f414);
        }
      }
    }
    FUN_0c9abe00();
    (*pcRam2011f574)(0x44,&uStack_3c);
    return;
  }
  uStack_38 = (uint)CONCAT11(2,uStack_3c);
  if (uRam2011f3c1._2_1_ == '\x06') {
    uVar7 = 0x15;
    uVar15 = 0x14;
  }
  else if (uRam2011f3c1._2_1_ == '\0') {
    uVar7 = 0x15;
    uVar15 = 0x14;
  }
  else {
    uVar7 = 5;
    uVar15 = 4;
  }
  if ((bRam2011f3c4 & 0xf) != 0xf) {
    uVar7 = uVar15;
  }
  iVar5 = FUN_0c9b07a0(uRam2011f3b5 & 0xff,0);
  if ((iVar5 != 0) && (*(char *)(iVar5 + 10) != '\0')) {
    if (uRam2011f458 == 0) {
      uVar7 = uVar7 | 0x80;
    }
    else {
      uVar7 = uVar7 | 0x81;
    }
  }
  uStack_30 = (uint)uRam2011f458;
  uVar3 = (undefined1)uVar7;
  if (iVar6 == 0) {
    uVar7 = uVar7 | 2;
    uVar3 = (undefined1)uVar7;
  }
  uStack_2c = CONCAT31(uStack_2c._1_3_,uVar3);
  uVar15 = uStack_30;
  if (bRam2011f3c4 == '\0') {
    uVar13 = (uint)bRam2011f415 + ((_uRam2011f3c1 >> 0x10 & 0xff) + 2) * 8;
    uVar15 = (uint)bRam2011f414;
    if (((uVar15 != 0) && (uVar13 = uVar13 + bRam2011f518, uVar15 != 1)) &&
       ((uVar13 = uVar13 + bRam2011f51c, uVar15 != 2 &&
        ((((uVar13 = uVar13 + bRam2011f520, uVar15 != 3 &&
           (uVar13 = bRam2011f524 + uVar13 & 0xffff, uVar15 != 4)) &&
          (uVar13 = bRam2011f528 + uVar13 & 0xffff, uVar15 != 5)) &&
         (uVar13 = bRam2011f52c + uVar13 & 0xffff, uVar15 != 6)))))) {
      uVar9 = 6;
      do {
        iVar5 = uVar9 * 4;
        uVar9 = uVar9 + 1;
        uVar13 = *(byte *)(iVar5 + 0x2011f518) + uVar13 & 0xffff;
      } while ((uVar9 & 0xff) < uVar15);
    }
    uRam2011f45a = 0;
    uVar15 = (uint)uRam2011f456;
    if ((uVar13 - 0x40 < 0xbc1) &&
       (((_uRam2011f3c1 & 0xff) == 0xe1 || ((_uRam2011f3c1 & 0xff) == 0)))) {
      if (uVar15 < uVar13) {
        do {
          uVar7 = (uVar15 << 0x11) >> 0x18;
          bVar2 = (byte)((uVar15 << 0x11) >> 0x18);
          bRam2011f40f = bVar2;
          if (bRam2011f40d != uVar7) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
          }
          uVar9 = (uVar15 << 0x19) >> 0x1c;
          bVar10 = *(byte *)((uVar15 & 7) + 0x2ce1235c);
          if ((bVar10 & *(byte *)(uVar9 + 0x2011f416)) == 0) {
            bRam2011f40f = bVar2;
            if (bRam2011f40e != uVar7) {
              FUN_0c9ac0c4();
              bRam2011f40e = bRam2011f40f;
            }
            if ((bVar10 & *(byte *)(uVar9 + 0x2011f426)) != 0) break;
            uRam2011f45a = uRam2011f45a + 1;
          }
          uVar15 = uVar15 + 1 & 0xffff;
        } while (uVar15 != uVar13);
        uVar15 = (uint)uRam2011f45a;
        uVar7 = uStack_2c & 0xff;
        if ((0xfe < uVar15) && ((uint)uRam2011f456 - (uint)uRam2011f454 == 1)) {
          if (uVar15 == 0xff) {
            iVar5 = 1;
          }
          else {
            iVar5 = 2;
          }
          uVar13 = uVar15 - iVar5;
          uVar15 = uVar13 & 0xffff;
          uRam2011f45a = (ushort)uVar13;
        }
      }
      else {
        uVar15 = 0;
      }
    }
    else {
      uVar15 = 0x2e;
      uRam2011f45a = 0x2e;
    }
    if (uVar15 < uStack_30) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 1;
      uStack_34 = uStack_30;
      goto LAB_0c9ad4f8;
    }
  }
  uStack_34 = uVar15;
  if ((uVar7 & 1) == 0) {
    if (iVar6 == 0) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x60;
    }
    else {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar7) | 0x20;
    }
  }
LAB_0c9ad4f8:
  FUN_0c9abe00();
  (*pcRam2011f574)(0x43,&uStack_38);
  return;
}



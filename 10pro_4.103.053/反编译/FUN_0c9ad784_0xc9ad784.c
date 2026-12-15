// FUN_0c9ad784 @ 0xc9ad784  (thumb)

void FUN_0c9ad784(undefined4 *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  undefined2 uStack_3a;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar9 = (uint)uRam2011f452;
  uVar14 = (uint)bRam2011f40b;
  if (uVar9 == 0) {
    uVar9 = 0x10;
    uRam2011f452 = 0x10;
    uRam2011f405 = 1;
    uRam2011f3c5 = *param_1;
    uRam2011f3cd = param_1[2];
    uRam2011f3c9 = param_1[1];
    uRam2011f3d1 = param_1[3];
  }
  uVar13 = 0;
  uVar12 = 0;
LAB_0c9ad7ce:
  uVar9 = uVar9 + uVar12;
  bRam2011f40f = (byte)(uVar9 * 0x20000 >> 0x18);
  if ((uint)bRam2011f40d != uVar9 * 0x20000 >> 0x18) {
    FUN_0c9abe38();
    bRam2011f40d = bRam2011f40f;
  }
  uVar9 = (uint)(*(byte *)((uVar9 * 0x2000000 >> 0x1c) + 0x2011f416) &
                *(byte *)((uVar9 & 7) + 0x2ce1235c));
  if (uVar9 != 0) goto LAB_0c9ad9ae;
  switch(uRam2011f3b1) {
  case 4:
    bRam2011f40a = *(byte *)((int)param_1 + uVar12);
    uVar9 = uVar12 + 1;
    uVar12 = uVar9 & 0xffff;
    if (bRam2011f40a != 3) {
      if (bRam2011f40a < 4) {
        if (bRam2011f40a == 0) goto LAB_0c9ad8be;
        uRam2011f3b1 = 6;
        goto joined_r0x0c9ad8c4;
      }
      if (bRam2011f40a != 0xfd) {
        if (bRam2011f40a != 0xfe) {
          uRam2011f452 = uRam2011f452 + 0x10;
          goto LAB_0c9adaac;
        }
        if (uVar14 == 1) goto LAB_0c9adc52;
        if (uVar14 != 2) {
LAB_0c9ad966:
          uRam2011f452 = uRam2011f452 + 0x10;
          goto LAB_0c9ad970;
        }
        if (bRam2011f414 != 0) goto LAB_0c9adc9c;
        uRam2011f452 = uRam2011f452 + 0x10;
        goto LAB_0c9ad978;
      }
      uRam2011f3b1 = 5;
      if (uVar14 == 0xfd) goto joined_r0x0c9addac;
      goto joined_r0x0c9ad8c4;
    }
    if (uVar14 != 3) {
      if (uVar14 != 0xfd) {
        if (uVar14 == 1) {
          if (bRam2011f415 == 0) goto LAB_0c9ada86;
LAB_0c9adc52:
          uRam2011f452 = uRam2011f452 + 0x10;
          goto LAB_0c9adab4;
        }
        if ((uVar14 != 2) || (bRam2011f414 == 0)) {
          uRam2011f452 = uRam2011f452 + 0x10;
          goto LAB_0c9ad978;
        }
LAB_0c9adc9c:
        uRam2011f452 = uRam2011f452 + 0x10;
        goto LAB_0c9adbb4;
      }
joined_r0x0c9addac:
      uRam2011f3b1 = 5;
      uVar9 = (uint)uRam2011f452;
      if (uVar12 == 0x10) {
        uRam2011f3b1 = 5;
        uRam2011f452 = uRam2011f452 + 0x10;
        uVar12 = (uint)uRam2011f452;
        if ((int)(uVar12 + (uint)bRam2011f3c3 * -8) < 0 != SBORROW4(uVar12,(uint)bRam2011f3c3 * 8))
        goto LAB_0c9adb6a;
        goto LAB_0c9ad978;
      }
      goto LAB_0c9ad7ce;
    }
    func_0x0cbbb388(0x2011f439,(uVar12 - (uVar9 & 3)) + (int)param_1);
    uRam2011f3b1 = 5;
    if (uVar12 == 0x10) {
      uVar11 = (uint)bRam2011f3c3;
      uRam2011f452 = uRam2011f452 + 0x10;
      uVar12 = (uint)uRam2011f452;
      if ((int)(uVar12 + uVar11 * -8) < 0 != SBORROW4(uVar12,uVar11 * 8)) goto LAB_0c9adb6a;
      goto LAB_0c9ad884;
    }
    break;
  case 5:
    bVar4 = *(byte *)((int)param_1 + uVar12);
    uVar13 = (ushort)bVar4;
    if (bRam2011f40a == 3) {
      uRam2011f454 = (short)uVar12 + uRam2011f452;
      if (uVar13 == 0xff) {
LAB_0c9ada50:
        uRam2011f3b1 = 6;
      }
      else {
        uRam2011f44e = (ushort)bVar4;
        uRam2011f3b1 = 8;
        uRam2011f458 = uRam2011f44e;
      }
    }
    else if (bRam2011f40a == 0xfd) {
      if (uVar13 == 0xff) goto LAB_0c9ada50;
      uRam2011f44e = (ushort)bVar4;
      uRam2011f3b1 = 8;
      uRam2011f460 = uRam2011f44e;
    }
LAB_0c9ad854:
    uVar12 = uVar12 + 1 & 0xffff;
    goto joined_r0x0c9ad8c4;
  case 6:
    uVar9 = (uint)bRam2011f40a;
    if (uVar9 == 3) {
LAB_0c9ad9cc:
      uRam2011f3b1 = 7;
      uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar12);
LAB_0c9ad9d8:
      bVar2 = false;
LAB_0c9ad9da:
      uVar12 = uVar12 + 1 & 0xffff;
      uVar9 = (uint)uRam2011f452;
      if (uVar12 != 0x10) {
        if (bVar2) goto LAB_0c9ad9ee;
        goto LAB_0c9ad7ce;
      }
      bVar3 = false;
    }
    else {
      if (3 < uVar9) {
        if (uVar9 == 0xfd) goto LAB_0c9ad9cc;
        goto LAB_0c9ad9d8;
      }
      if (1 < uVar9 - 1) goto LAB_0c9ad9d8;
      uVar13 = (ushort)*(byte *)((int)param_1 + uVar12);
      if (uVar13 == 3) {
        bVar2 = false;
        uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar12);
        uRam2011f3b1 = 8;
        goto LAB_0c9ad9da;
      }
      bVar4 = bRam2011f415;
      if (((uVar14 == 1) || (bVar4 = bRam2011f414, uVar14 == 2)) && (bVar4 != 0)) {
        bVar2 = true;
        goto LAB_0c9ad9da;
      }
      if (uVar12 != 0xf) {
        uRam2011f452 = uRam2011f452 + 0x10;
        goto LAB_0c9adaac;
      }
      bVar3 = true;
      bVar2 = false;
    }
    uVar9 = uRam2011f452 + 0x10;
    uRam2011f452 = (ushort)uVar9;
    if (!bVar2) {
      if (!bVar3) goto LAB_0c9ad864;
      goto LAB_0c9adaac;
    }
    if (bVar3) goto LAB_0c9adaac;
LAB_0c9ad9f4:
    if ((uVar14 == 1) || (uVar14 == 3)) goto LAB_0c9adab4;
    goto LAB_0c9adbb4;
  case 7:
    uRam2011f44e = (ushort)*(byte *)((int)param_1 + uVar12) + uRam2011f44e * 0x100;
    uVar10 = uRam2011f44e;
    if ((bRam2011f40a != 3) && (uVar10 = uRam2011f458, bRam2011f40a == 0xfd)) {
      uRam2011f460 = uRam2011f44e;
    }
    uRam2011f458 = uVar10;
    uVar12 = uVar12 + 1 & 0xffff;
    uRam2011f3b1 = 8;
LAB_0c9ad8be:
joined_r0x0c9ad8c4:
    uVar9 = (uint)uRam2011f452;
    if (uVar12 == 0x10) {
      uVar9 = uVar9 + 0x10;
      uRam2011f452 = (ushort)uVar9;
LAB_0c9ad864:
      uVar12 = uVar9 & 0xffff;
      uVar11 = (uint)bRam2011f3c3;
      if ((int)(uVar12 + uVar11 * -8) < 0 != SBORROW4(uVar12,uVar11 * 8)) goto LAB_0c9adb6a;
      if (uVar14 == 1) goto LAB_0c9adab4;
      goto LAB_0c9ad876;
    }
    goto LAB_0c9ad7ce;
  case 8:
    uVar10 = uRam2011f44e;
    if (bRam2011f40a == 3) {
      if (uRam2011f458 != uRam2011f44e) {
        if (uRam2011f44e == 0) {
          if (uVar14 != 3) goto LAB_0c9ada46;
        }
        else {
          uRam2011f44e = uRam2011f44e - 1;
          if (uVar14 != 3) goto joined_r0x0c9adba4;
        }
LAB_0c9ada7e:
        uRam2011f3d5 = 1;
        if (uVar12 == 0xf) goto LAB_0c9ada86;
LAB_0c9ad9ee:
        uRam2011f452 = uRam2011f452 + 0x10;
        goto LAB_0c9ad9f4;
      }
      if (uVar14 != 3) {
        uVar10 = uRam2011f458;
        if (uRam2011f458 != 0) {
joined_r0x0c9adba4:
          uRam2011f44e = uVar10 - 1;
          if (uVar10 != 1) goto LAB_0c9ad854;
        }
LAB_0c9ada46:
        uVar12 = uVar12 + 1 & 0xffff;
        uRam2011f3b1 = 4;
        goto joined_r0x0c9ad8c4;
      }
      uRam2011f456 = (short)uVar12 + uRam2011f452;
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
        uVar12 = uVar12 + 1 & 0xffff;
        goto LAB_0c9ad8be;
      }
      if (uVar14 != 0xfd) goto joined_r0x0c9adba4;
      uRam2011f452 = uRam2011f452 + 0x10;
      uRam2011f44e = uRam2011f44e - 1;
      uRam2011f460 = uVar13;
      goto LAB_0c9adbb4;
    }
    if (bRam2011f40a == 1) {
      uVar10 = uRam2011f44e - 1;
      uVar11 = (uint)uVar10;
      if ((uVar14 & 0xfd) != 1) {
joined_r0x0c9ada9e:
        uRam2011f44e = uRam2011f44e - 1;
        if (uVar11 != 0) goto LAB_0c9ad854;
        goto LAB_0c9ada46;
      }
      uRam2011f44e = uVar10;
      if ((uVar11 < 3) &&
         (*(undefined1 *)(0x2011f438 - uVar11) = *(undefined1 *)((int)param_1 + uVar12), uVar11 == 0
         )) {
        *(ushort *)((uint)bRam2011f40c * 4 + 0x2011f46c) = (ushort)(bRam2011f436 >> 4);
        uStack_2c = uVar9;
        uVar6 = FUN_0c9b08ac(2,bRam2011f438 & 0xf);
        iVar8 = (bRam2011f40c + 0x2e) * 4;
        *(ushort *)(iVar8 + 0x2011f3b4) =
             *(short *)(iVar8 + 0x2011f3b4) * (uVar6 & 0xff) + (bRam2011f436 & 0xf);
        uVar5 = FUN_0c9b08ac(2,bRam2011f438 >> 4);
        bVar4 = bRam2011f437;
        uVar9 = bRam2011f437 & 7;
        if ((bRam2011f437 & 7) != 0) {
          uVar9 = 1;
        }
        iVar8 = (bRam2011f40c + 0x2e) * 4;
        uVar9 = uVar9 + (bRam2011f437 >> 3);
        *(undefined1 *)(iVar8 + 0x2011f3b7) = uVar5;
        *(byte *)(iVar8 + 0x2011f3b6) = bVar4;
        if (uVar9 != 0) {
          uVar11 = uStack_2c;
          do {
            iVar8 = (uVar11 + bRam2011f415 & 0xff) * 5;
            *(char *)(iVar8 + 0x2011f481) = (char)uVar11;
            uVar11 = uVar11 + 1 & 0xff;
            *(byte *)(iVar8 + 0x2011f480) = bRam2011f40c;
            *(char *)(iVar8 + 0x2011f484) = (char)uVar10;
          } while (uVar9 != uVar11);
          bRam2011f415 = (char)uVar9 + bRam2011f415;
        }
        bRam2011f40c = bRam2011f40c + 1;
        FUN_0c9abe38();
        uRam2011f3b1 = 4;
      }
      goto LAB_0c9ad9ae;
    }
    if (bRam2011f40a != 2) goto LAB_0c9ad9ae;
    uVar10 = uRam2011f44e - 1;
    uVar11 = (uint)uVar10;
    if (1 < uVar14 - 2) goto joined_r0x0c9ada9e;
    uRam2011f44e = uVar10;
    if (2 < uVar11) goto LAB_0c9adca8;
    *(undefined1 *)(0x2011f438 - uVar11) = *(undefined1 *)((int)param_1 + uVar12);
    if (uVar11 == 0) {
      if (4 < bRam2011f414) goto LAB_0c9ad966;
      bVar4 = bRam2011f438 & 0xf;
      *(ushort *)((uint)bRam2011f414 * 4 + 0x2011f516) = (ushort)(bRam2011f436 >> 4);
      bVar4 = FUN_0c9b08ac(2,bVar4);
      iVar8 = (bRam2011f414 + 0x58) * 4;
      bRam2011f414 = bRam2011f414 + 1;
      *(ushort *)(iVar8 + 0x2011f3b6) =
           *(short *)(iVar8 + 0x2011f3b6) * (ushort)bVar4 + (bRam2011f436 & 0xf);
      *(byte *)(iVar8 + 0x2011f3b8) = bRam2011f437;
      FUN_0c9abe38();
      uRam2011f3b1 = 4;
    }
    uVar12 = uVar12 + 1 & 0xffff;
    uVar9 = (uint)uRam2011f452;
    if (uVar12 == 0x10) {
      uVar11 = (uint)bRam2011f3c3;
      uVar12 = uVar9 + 0x10 & 0xffff;
      uRam2011f452 = (ushort)(uVar9 + 0x10);
      if ((int)(uVar12 + uVar11 * -8) < 0 == SBORROW4(uVar12,uVar11 * 8)) goto LAB_0c9ad876;
      goto LAB_0c9adb6a;
    }
    goto LAB_0c9ad7ce;
  }
  uVar9 = (uint)uRam2011f452;
  goto LAB_0c9ad7ce;
LAB_0c9adca8:
  uVar12 = uVar12 + 1 & 0xffff;
  uVar9 = (uint)uRam2011f452;
  if (uVar12 == 0x10) goto code_r0x0c9adcb6;
  goto LAB_0c9ad7ce;
code_r0x0c9adcb6:
  uVar11 = (uint)bRam2011f3c3;
  uVar12 = uVar9 + 0x10 & 0xffff;
  uRam2011f452 = (ushort)(uVar9 + 0x10);
  if ((int)(uVar12 + uVar11 * -8) < 0 == SBORROW4(uVar12,uVar11 * 8)) {
LAB_0c9ad876:
    if (uVar14 == 2) {
      if (bRam2011f414 != 0) {
LAB_0c9adbb4:
        iVar8 = 0;
        goto FUN_0c9ad418;
      }
    }
    else if (uVar14 == 3) {
LAB_0c9ad884:
      if (bRam2011f40c == 0) goto LAB_0c9adc30;
    }
LAB_0c9ad978:
    iVar8 = 3;
  }
  else {
LAB_0c9adb6a:
    iVar8 = FUN_0c9abc74((uVar12 >> 2) + 4);
    if (iVar8 == 0) {
      return;
    }
LAB_0c9adaac:
    if (uVar14 != 1) {
LAB_0c9ad970:
      if ((uVar14 == 3) && (bRam2011f40c == 0)) {
        uVar11 = (uint)bRam2011f3c3;
LAB_0c9adc30:
        if (6 < uVar11) {
          FUN_0c9ac044();
        }
      }
      goto LAB_0c9ad978;
    }
LAB_0c9adab4:
    if ((bRam2011f40c == 0) && (6 < bRam2011f3c3)) {
      FUN_0c9ac044();
    }
    iVar8 = FUN_0c9abf00();
    if (iVar8 == 0xe5) {
      return;
    }
    FUN_0c9ac0c4();
  }
FUN_0c9ad418:
  bVar4 = uStack_3a._1_1_;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_3c = (undefined1)iVar8;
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
          uStack_3a = CONCAT11(bVar4,*(char *)((uint)bRam2011f414 * 4 + 0x2011f518) * bRam2011f414);
        }
      }
    }
    FUN_0c9abe00();
    (*pcRam2011f574)(0x44,&uStack_3c);
    return;
  }
  uStack_38 = (uint)CONCAT11(2,uStack_3c);
  if (bRam2011f3c3 == 6) {
    uVar9 = 0x15;
    uVar14 = 0x14;
  }
  else if (bRam2011f3c3 == 0) {
    uVar9 = 0x15;
    uVar14 = 0x14;
  }
  else {
    uVar9 = 5;
    uVar14 = 4;
  }
  if ((bRam2011f3c4 & 0xf) != 0xf) {
    uVar9 = uVar14;
  }
  iVar7 = FUN_0c9b07a0(uRam2011f3b5,0);
  if ((iVar7 != 0) && (*(char *)(iVar7 + 10) != '\0')) {
    if (uRam2011f458 == 0) {
      uVar9 = uVar9 | 0x80;
    }
    else {
      uVar9 = uVar9 | 0x81;
    }
  }
  uStack_30 = (uint)uRam2011f458;
  uVar5 = (undefined1)uVar9;
  if (iVar8 == 0) {
    uVar9 = uVar9 | 2;
    uVar5 = (undefined1)uVar9;
  }
  uStack_2c = CONCAT31(uStack_2c._1_3_,uVar5);
  uVar14 = uStack_30;
  if (bRam2011f3c4 == 0) {
    uVar12 = (uint)bRam2011f415 + (bRam2011f3c3 + 2) * 8;
    uVar14 = (uint)bRam2011f414;
    if (((((uVar14 != 0) && (uVar12 = uVar12 + bRam2011f518, uVar14 != 1)) &&
         (uVar12 = uVar12 + bRam2011f51c, uVar14 != 2)) &&
        ((uVar12 = uVar12 + bRam2011f520, uVar14 != 3 &&
         (uVar12 = bRam2011f524 + uVar12 & 0xffff, uVar14 != 4)))) &&
       ((uVar12 = bRam2011f528 + uVar12 & 0xffff, uVar14 != 5 &&
        (uVar12 = bRam2011f52c + uVar12 & 0xffff, uVar14 != 6)))) {
      uVar11 = 6;
      do {
        iVar7 = uVar11 * 4;
        uVar11 = uVar11 + 1;
        uVar12 = *(byte *)(iVar7 + 0x2011f518) + uVar12 & 0xffff;
      } while ((uVar11 & 0xff) < uVar14);
    }
    uRam2011f45a = 0;
    uVar14 = (uint)uRam2011f456;
    if ((uVar12 - 0x40 < 0xbc1) && ((cRam2011f3c1 == -0x1f || (cRam2011f3c1 == '\0')))) {
      if (uVar14 < uVar12) {
        do {
          uVar9 = (uVar14 << 0x11) >> 0x18;
          bVar4 = (byte)((uVar14 << 0x11) >> 0x18);
          bRam2011f40f = bVar4;
          if (bRam2011f40d != uVar9) {
            FUN_0c9abe38();
            bRam2011f40d = bRam2011f40f;
          }
          uVar11 = (uVar14 << 0x19) >> 0x1c;
          bVar1 = *(byte *)((uVar14 & 7) + 0x2ce1235c);
          if ((bVar1 & *(byte *)(uVar11 + 0x2011f416)) == 0) {
            bRam2011f40f = bVar4;
            if (bRam2011f40e != uVar9) {
              FUN_0c9ac0c4();
              bRam2011f40e = bRam2011f40f;
            }
            if ((bVar1 & *(byte *)(uVar11 + 0x2011f426)) != 0) break;
            uRam2011f45a = uRam2011f45a + 1;
          }
          uVar14 = uVar14 + 1 & 0xffff;
        } while (uVar14 != uVar12);
        uVar14 = (uint)uRam2011f45a;
        uVar9 = uStack_2c & 0xff;
        if ((0xfe < uVar14) && ((uint)uRam2011f456 - (uint)uRam2011f454 == 1)) {
          if (uVar14 == 0xff) {
            iVar7 = 1;
          }
          else {
            iVar7 = 2;
          }
          uVar12 = uVar14 - iVar7;
          uVar14 = uVar12 & 0xffff;
          uRam2011f45a = (ushort)uVar12;
        }
      }
      else {
        uVar14 = 0;
      }
    }
    else {
      uVar14 = 0x2e;
      uRam2011f45a = 0x2e;
    }
    if (uVar14 < uStack_30) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar9) | 1;
      uStack_34 = uStack_30;
      goto LAB_0c9ad4f8;
    }
  }
  uStack_34 = uVar14;
  if ((uVar9 & 1) == 0) {
    if (iVar8 == 0) {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar9) | 0x60;
    }
    else {
      uStack_2c = CONCAT31(uStack_2c._1_3_,(char)uVar9) | 0x20;
    }
  }
LAB_0c9ad4f8:
  FUN_0c9abe00();
  (*pcRam2011f574)(0x43,&uStack_38);
  return;
}



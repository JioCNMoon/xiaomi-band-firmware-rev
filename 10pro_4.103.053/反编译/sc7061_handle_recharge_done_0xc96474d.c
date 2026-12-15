// sc7061_handle_recharge_done @ 0xc96474d  (thumb)

/* WARNING: Instruction at (ram,0x0c9644c0) overlaps instruction at (ram,0x0c9644be)
    */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_handle_recharge_done(int *param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r2;
  char cVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint extraout_r3;
  int *piVar9;
  float unaff_r4;
  uint *unaff_r5;
  byte bVar10;
  code *pcVar11;
  undefined4 *puVar12;
  uint *unaff_r6;
  int iVar13;
  uint *puVar14;
  uint *unaff_r8;
  undefined4 unaff_r9;
  char cVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  undefined8 unaff_d8;
  undefined8 uVar18;
  undefined8 uStack_40;
  uint uStack_38;
  int *piStack_34;
  int iStack_30;
  byte abStack_2c [4];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  fStack_24 = (float)unaff_d8;
  fStack_20 = (float)((ulonglong)unaff_d8 >> 0x20);
  puVar14 = &uStack_38;
  if ((param_1 == (int *)0x0) || (unaff_r5 = (uint *)0x0, param_3 == (uint *)0x0)) {
    cVar15 = '\0';
    func_0x0ca3dfe4(_DAT_0c964a9c,0x1936,0);
    param_1 = (int *)0x0;
    uVar3 = 0xed5fdc59;
    uVar6 = extraout_r2;
    uVar4 = extraout_r3;
    if (cVar15 != '\0') {
      piVar9 = (int *)((int)unaff_r5 + 2);
      goto LAB_0c96446e;
    }
LAB_0c964a2c:
    if (uVar6 <= uVar4) {
      uVar4 = uVar6;
    }
  }
  else {
    fVar17 = (float)VectorUnsignedToFloat(*param_3,(byte)(in_fpscr >> 0x16) & 3);
    iVar13 = *param_1;
    uStack_40 = func_0x0ca9d35c(1e+06 / fVar17);
    func_0x0c983d1c(0x2ce0e518,0x2cced7d0,iVar13);
    uVar4 = *param_3;
    uVar6 = *(uint *)(param_1[0x1a] + 0x1c);
    if ((uVar6 < uVar4) || (uVar6 = *(uint *)(param_1[0x1a] + 0x24), uVar4 < uVar6)) {
      uVar4 = uVar6;
      *param_3 = uVar4;
    }
    fVar17 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    iVar13 = *param_1;
    fVar17 = 1e+06 / fVar17;
    if (iVar13 != 1) {
      if (iVar13 != 4) {
        if (iVar13 == 0x17) {
          return 0;
        }
        return 0xffffffe7;
      }
      piVar9 = param_1 + -0x1c;
      puVar14 = (uint *)(param_1 + 0x80);
      uVar4 = *(uint *)(*_DAT_0c964a90 + 0x34);
      uVar6 = *puVar14;
      bVar16 = uVar6 == 0x7fffffff;
      piVar7 = _DAT_0c964a90;
      if (!bVar16) goto LAB_0c96493a;
LAB_0c964932:
      bVar16 = (bool)hasExclusiveAccess(puVar14);
      if (bVar16) {
        *puVar14 = uVar4;
      }
LAB_0c96493a:
      do {
        if (bVar16) {
LAB_0c96493e:
          in_fpscr = in_fpscr & 0xfffffff;
          if (fRam0c964a94 <= fVar17) {
            if (fVar17 < fRam0c964aa0) {
              uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964aac) << 0x1f |
                      (uint)(fVar17 == fRam0c964aac) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964aac)) << 0x1c;
              bVar10 = (byte)(uVar4 >> 0x18);
              if (!((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                fVar17 = fRam0c964ad8;
                goto LAB_0c964cf0;
              }
              fVar17 = fRam0c964ad8;
            }
            else if (fRam0c964aa4 <= fVar17) {
              if (fRam0c964ab8 <= fVar17) {
                if (fRam0c964ac0 <= fVar17) {
                  if (fRam0c964ac8 <= fVar17) {
                    uVar4 = 0x4e2;
                    goto LAB_0c964972;
                  }
                  uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964acc) << 0x1f |
                          (uint)(fVar17 == fRam0c964acc) << 0x1e;
                  in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964acc)) << 0x1c;
                  bVar10 = (byte)(uVar4 >> 0x18);
                  if (!((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                    fVar17 = fRam0c964ae8;
                    goto LAB_0c964cf0;
                  }
                  fVar17 = fRam0c964ae8;
                }
                else {
                  uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964ac4) << 0x1f |
                          (uint)(fVar17 == fRam0c964ac4) << 0x1e;
                  in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964ac4)) << 0x1c;
                  bVar10 = (byte)(uVar4 >> 0x18);
                  if (!((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                    fVar17 = fRam0c964ae4;
                    goto LAB_0c964cf0;
                  }
                  fVar17 = fRam0c964ae4;
                }
              }
              else {
                uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964abc) << 0x1f |
                        (uint)(fVar17 == fRam0c964abc) << 0x1e;
                in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964abc)) << 0x1c;
                bVar10 = (byte)(uVar4 >> 0x18);
                if (!((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                  fVar17 = fRam0c964ae0;
                  goto LAB_0c964cf0;
                }
                fVar17 = fRam0c964ae0;
              }
            }
            else {
              uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964aa8) << 0x1f |
                      (uint)(fVar17 == fRam0c964aa8) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964aa8)) << 0x1c;
              bVar10 = (byte)(uVar4 >> 0x18);
              if (!((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))) {
                fVar17 = fRam0c964adc;
                goto LAB_0c964cf0;
              }
              fVar17 = fRam0c964adc;
            }
LAB_0c964962:
            uVar4 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
          }
          else {
            uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964a98) << 0x1f |
                    (uint)(fVar17 == fRam0c964a98) << 0x1e;
            in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964a98)) << 0x1c;
            bVar10 = (byte)(uVar4 >> 0x18);
            if (!(!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
              fVar17 = 25.0;
              goto LAB_0c964962;
            }
            fVar17 = 25.0;
LAB_0c964cf0:
            uVar4 = (uint)(0.0 < fRam0c964ad4 / fVar17) * (int)(fRam0c964ad4 / fVar17);
          }
LAB_0c964972:
          *param_3 = param_1[0x10];
          param_1[0x10] = uVar4;
          *(undefined1 *)(param_1 + 0x19) = 1;
          if (((char)param_1[-9] == '\0') || (*(char *)((int)param_1 + -0x21) == '\0')) {
            if ((char)param_1[0x13] != '\0') {
              if (*(char *)((int)param_1 + 0x4f) != '\0') {
                uVar8 = 0xffffffff;
                goto LAB_0c96499e;
              }
              if ((char)param_1[0x2f] == '\0') goto LAB_0c9649dc;
              uVar8 = 0xffffffff;
              goto LAB_0c9649aa;
            }
            if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbf) != '\0')) {
              uVar8 = 0xffffffff;
              goto LAB_0c9649b0;
            }
          }
          else {
            uVar8 = param_1[-0xc];
            if (((char)param_1[0x13] != '\0') && (*(char *)((int)param_1 + 0x4f) != '\0')) {
LAB_0c96499e:
              if (uVar4 <= uVar8) {
                uVar8 = uVar4;
              }
            }
            if ((char)param_1[0x2f] != '\0') {
LAB_0c9649aa:
              if (*(char *)((int)param_1 + 0xbf) != '\0') {
LAB_0c9649b0:
                if ((uint)param_1[0x2c] <= uVar8) {
                  uVar8 = param_1[0x2c];
                }
              }
            }
            if (uVar8 != 0xffffffff) {
              if (param_1[0x4e] == uVar8) {
                uVar6 = 1;
                param_1[0x7c] = 1;
                param_1[0x7d] = 0;
                *(undefined1 *)((int)param_1 + 0x149) = 1;
              }
              else {
                param_1[0x4e] = uVar8;
                *(undefined1 *)((int)param_1 + 0x149) = 1;
                uVar6 = func_0x0c962018(piVar9);
                *(undefined1 *)((int)param_1 + 0x212) = 1;
              }
            }
          }
LAB_0c9649dc:
          ExclusiveAccess(puVar14);
          bVar16 = *puVar14 != (*puVar14 & 0x7fffffff);
          if (!bVar16) {
            *puVar14 = 0x7fffffff;
            uVar6 = 0;
          }
          if (bVar16 || uVar6 != 0) {
            func_0x0ca67ffc(puVar14);
          }
          goto LAB_0c9648c6;
        }
        piStack_34 = piVar7;
        uVar6 = func_0x0ca67ca8(puVar14);
        if ((-1 < (int)uVar6) || ((uVar6 != 0xfffffffc && (uVar6 != 0xffffff83))))
        goto LAB_0c96493e;
        uVar4 = *(uint *)(*piStack_34 + 0x34);
        uVar6 = *puVar14;
        piVar7 = piStack_34;
        if (uVar6 == 0x7fffffff) goto LAB_0c964932;
        bVar16 = false;
      } while( true );
    }
    unaff_r6 = (uint *)(param_1 + 0x9c);
    piVar9 = _DAT_0c964a90;
    while( true ) {
      uVar6 = *unaff_r6;
      bVar16 = false;
      if ((uVar6 == 0x7fffffff) && (bVar16 = (bool)hasExclusiveAccess(unaff_r6), bVar16)) {
        *unaff_r6 = *(uint *)(*piVar9 + 0x34);
      }
      if (bVar16) break;
      piStack_34 = piVar9;
      uVar6 = func_0x0ca67ca8(unaff_r6);
      if ((-1 < (int)uVar6) || ((piVar9 = piStack_34, uVar6 != 0xfffffffc && (uVar6 != 0xffffff83)))
         ) break;
    }
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar17 < fRam0c964a94) {
      uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964a98) << 0x1f |
              (uint)(fVar17 == fRam0c964a98) << 0x1e;
      in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964a98)) << 0x1c;
      bVar10 = (byte)(uVar4 >> 0x18);
      if ((bool)(bVar10 >> 6 & 1) || bVar10 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar17 = 25.0;
        goto LAB_0c964840;
      }
      fVar17 = 25.0;
LAB_0c964cb6:
      uVar4 = (uint)(0.0 < fRam0c964ad4 / fVar17) * (int)(fRam0c964ad4 / fVar17);
    }
    else {
      if (fVar17 < fRam0c964aa0) {
        uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964aac) << 0x1f |
                (uint)(fVar17 == fRam0c964aac) << 0x1e;
        in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964aac)) << 0x1c;
        bVar10 = (byte)(uVar4 >> 0x18);
        if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar17 = fRam0c964ad8;
          goto LAB_0c964cb6;
        }
        fVar17 = fRam0c964ad8;
      }
      else if (fRam0c964aa4 <= fVar17) {
        if (fRam0c964ab8 <= fVar17) {
          if (fRam0c964ac0 <= fVar17) {
            if (fRam0c964ac8 <= fVar17) {
              if (fRam0c964ab0 <= fVar17) {
                uVar4 = 0x271;
                goto LAB_0c964850;
              }
              uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964ab4) << 0x1f |
                      (uint)(fVar17 == fRam0c964ab4) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964ab4)) << 0x1c;
              bVar10 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar17 = fRam0c964ad0;
                goto LAB_0c964cb6;
              }
              fVar17 = fRam0c964ad0;
            }
            else {
              uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964acc) << 0x1f |
                      (uint)(fVar17 == fRam0c964acc) << 0x1e;
              in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964acc)) << 0x1c;
              bVar10 = (byte)(uVar4 >> 0x18);
              if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                fVar17 = fRam0c964ae8;
                goto LAB_0c964cb6;
              }
              fVar17 = fRam0c964ae8;
            }
          }
          else {
            uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964ac4) << 0x1f |
                    (uint)(fVar17 == fRam0c964ac4) << 0x1e;
            in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964ac4)) << 0x1c;
            bVar10 = (byte)(uVar4 >> 0x18);
            if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar17 = fRam0c964ae4;
              goto LAB_0c964cb6;
            }
            fVar17 = fRam0c964ae4;
          }
        }
        else {
          uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964abc) << 0x1f |
                  (uint)(fVar17 == fRam0c964abc) << 0x1e;
          in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964abc)) << 0x1c;
          bVar10 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar17 = fRam0c964ae0;
            goto LAB_0c964cb6;
          }
          fVar17 = fRam0c964ae0;
        }
      }
      else {
        uVar4 = in_fpscr | (uint)(fVar17 < fRam0c964aa8) << 0x1f |
                (uint)(fVar17 == fRam0c964aa8) << 0x1e;
        in_fpscr = uVar4 | (uint)(NAN(fVar17) || NAN(fRam0c964aa8)) << 0x1c;
        bVar10 = (byte)(uVar4 >> 0x18);
        if (!(bool)(bVar10 >> 6 & 1) && bVar10 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar17 = fRam0c964adc;
          goto LAB_0c964cb6;
        }
        fVar17 = fRam0c964adc;
      }
LAB_0c964840:
      uVar4 = (uint)(0.0 < 1e+06 / fVar17) * (int)(1e+06 / fVar17);
    }
LAB_0c964850:
    uVar3 = 1;
    *param_3 = param_1[0x10];
    param_1[0x10] = uVar4;
    *(undefined1 *)(param_1 + 0x19) = 1;
    if (((char)param_1[0x13] == '\0') || (*(char *)((int)param_1 + 0x4e) == '\0')) {
      piVar9 = param_1;
      if ((char)param_1[0x2f] != '\0') {
        if (*(char *)((int)param_1 + 0xbe) != '\0') {
          uVar4 = 0xffffffff;
          goto LAB_0c964c10;
        }
        if ((char)param_1[0x4b] == '\0') goto LAB_0c9648ac;
        uVar4 = 0xffffffff;
        goto LAB_0c964880;
      }
      if (((char)param_1[0x4b] == '\0') || (*(char *)((int)param_1 + 0x12e) == '\0'))
      goto LAB_0c9648ac;
      uVar4 = 0xffffffff;
LAB_0c964a28:
      uVar6 = param_1[0x48];
      goto LAB_0c964a2c;
    }
    if (((char)param_1[0x2f] != '\0') && (*(char *)((int)param_1 + 0xbe) != '\0')) {
LAB_0c964c10:
      if ((uint)param_1[0x2c] <= uVar4) {
        uVar4 = param_1[0x2c];
      }
    }
    if ((char)param_1[0x4b] != '\0') {
LAB_0c964880:
      if (*(char *)((int)param_1 + 0x12e) != '\0') goto LAB_0c964a28;
    }
  }
  uVar6 = uVar4 + 1;
  piVar9 = param_1;
  if (uVar6 != 0) {
    if (param_1[0x5c] == uVar4) {
      *(undefined1 *)((int)param_1 + 0x181) = 1;
      param_1[0x98] = 1;
      param_1[0x99] = 0;
    }
    else {
      param_1[0x5c] = uVar4;
      *(undefined1 *)((int)param_1 + 0x181) = 1;
      uVar6 = func_0x0c962110(param_1,uVar3);
      *(undefined1 *)((int)param_1 + 0x282) = 1;
    }
  }
LAB_0c9648ac:
  ExclusiveAccess(unaff_r6);
  bVar16 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar16) {
    *unaff_r6 = 0x7fffffff;
    uVar6 = 0;
  }
  if (bVar16 || uVar6 != 0) {
    func_0x0ca67ffc(unaff_r6);
  }
LAB_0c9648c6:
  if (((char)piVar9[0x94] != '\0') || (piVar9[0x98] == 0 && piVar9[0x99] == 0)) {
    return 0;
  }
  func_0x0c961f7c(piVar9,0x7c,abStack_2c);
  abStack_2c[0] = abStack_2c[0] & 0xfc | 2;
  func_0x0c961bd4(piVar9,0x7c,abStack_2c);
  func_0x0ca545cc(0x1c2);
  fVar17 = fStack_24;
  piVar7 = _DAT_0c963d90;
  fStack_28 = fStack_24;
  fStack_24 = fStack_20;
  puVar14 = (uint *)&uStack_40;
  unaff_r5 = (uint *)(piVar9 + 0x9c);
  uVar6 = *(uint *)(*_DAT_0c963d90 + 0x34);
  bVar16 = *unaff_r5 == 0x7fffffff;
  fStack_20 = unaff_r4;
  if (!bVar16) goto LAB_0c963ac2;
LAB_0c963abc:
  bVar16 = (bool)hasExclusiveAccess(unaff_r5);
  if (bVar16) {
    *unaff_r5 = uVar6;
  }
LAB_0c963ac2:
  do {
    if (bVar16) {
LAB_0c963ac6:
      if ((char)piVar9[0x60] == '\0') {
        if ((char)piVar9[0x6e] != '\0') goto LAB_0c963ade;
        if ((char)piVar9[0x7c] != '\0') {
          cVar5 = *(char *)((int)piVar9 + 0x1d5);
          goto LAB_0c963d4e;
        }
      }
      else {
        if (*(char *)((int)piVar9 + 0x165) != (char)piVar9[0x5b]) {
          if ((char)piVar9[0x5b] == '\0') {
            piVar9[0x5c] = 0;
            piVar9[0x56] = 0;
            bVar10 = 0;
          }
          else {
            func_0x0c9626dc(piVar9,*(undefined1 *)**(undefined4 **)piVar9[0x54]);
            bVar10 = *(byte *)(**(int **)piVar9[0x54] + 1);
            func_0x0c961f7c(piVar9,0x40,&uStack_38);
            uStack_38._0_1_ = (byte)uStack_38 & 0x8f | (bVar10 & 7) << 4;
            func_0x0c961bd4(piVar9,0x40,&uStack_38);
            cVar15 = *(char *)(**(int **)piVar9[0x54] + 2);
            func_0x0c961f7c(piVar9,0x40,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0x7f | cVar15 << 7);
            func_0x0c961bd4(piVar9,0x40,&uStack_38);
            bVar10 = *(byte *)(piVar9 + 0x5b);
            if (*(byte *)**(undefined4 **)piVar9[0x54] < 4) {
              iVar13 = *(int *)(_DAT_0c96459c + (uint)*(byte *)**(undefined4 **)piVar9[0x54] * 4);
            }
            else {
              iVar13 = -0x16;
            }
            piVar9[0x5f] = iVar13;
            piVar9[0x5a] = iVar13;
          }
          func_0x0c961f7c(piVar9,0x7d,&uStack_38);
          uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfb | (bVar10 & 1) << 2);
          func_0x0c961bd4(piVar9,0x7d,&uStack_38);
          *(char *)((int)piVar9 + 0x165) = (char)piVar9[0x5b];
        }
        *(undefined1 *)(piVar9 + 0x60) = 0;
        if ((char)piVar9[0x6e] == '\0') {
          cVar15 = (char)piVar9[0x7c];
        }
        else {
LAB_0c963ade:
          if (*(char *)((int)piVar9 + 0x19d) != (char)piVar9[0x69]) {
            if ((char)piVar9[0x69] == '\0') {
              piVar9[0x6a] = 0;
              piVar9[100] = 0;
              bVar10 = 0;
            }
            else {
              bVar10 = *(byte *)(**(int **)piVar9[0x54] + 3);
              func_0x0c961f7c(piVar9,0x43,&uStack_38);
              uStack_38._0_1_ = (byte)uStack_38 & 0xf8 | bVar10 & 7;
              func_0x0c961bd4(piVar9,0x43,&uStack_38);
              puVar12 = (undefined4 *)piVar9[0x54];
              uVar18 = func_0x0ca9d35c(*(undefined4 *)
                                        (_DAT_0c9645a0 + (uint)*(byte *)(*(int *)*puVar12 + 3) * 4))
              ;
              func_0x0ca9d40c((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uRam0c964588,uRam0c96458c
                             );
              iVar13 = func_0x0ca9d9fc();
              piVar9[0x2e] = iVar13;
              bVar10 = *(byte *)(*(int *)*puVar12 + 4);
              func_0x0c961f7c(piVar9,0x42,&uStack_38);
              iVar13 = _DAT_0c9645a4;
              uStack_38 = CONCAT31(uStack_38._1_3_,
                                   (bVar10 & 3) << 4 | *(char *)(**(int **)piVar9[0x54] + 5) << 7 |
                                   (byte)uStack_38 & 0x4f);
              func_0x0c961bd4(piVar9,0x42,&uStack_38);
              func_0x0ca61a5c(2,&uStack_38);
              iVar2 = (int)piStack_34 +
                      (((((int)piStack_34 << 5 | uStack_38 >> 0x1b) - (int)piStack_34) -
                       (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                      (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
              uVar6 = (int)((longlong)iVar13 * (longlong)iStack_30 >> 0x26) - (iStack_30 >> 0x1f);
              piVar9[0x96] = uStack_38 * 1000000 + uVar6;
              piVar9[0x97] = (int)piStack_34 +
                             ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar6) +
                             (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
                             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
                             (uint)CARRY4(uStack_38 * 999999,uStack_38);
              bVar10 = *(byte *)(piVar9 + 0x69);
            }
            func_0x0c961f7c(piVar9,0x7d,&uStack_38);
            uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xfd | (bVar10 & 1) << 1);
            func_0x0c961bd4(piVar9,0x7d,&uStack_38);
            *(char *)((int)piVar9 + 0x19d) = (char)piVar9[0x69];
          }
          cVar15 = (char)piVar9[0x7c];
          *(undefined1 *)(piVar9 + 0x6e) = 0;
        }
        cVar5 = *(char *)((int)piVar9 + 0x1d5);
        if (cVar15 == '\0') {
          iVar13 = piVar9[0x54];
          pcVar11 = *(code **)(*(int *)(iVar13 + 8) + 8);
          if (cVar5 == '\0') goto LAB_0c963b3e;
LAB_0c963d7e:
          if (pcVar11 != (code *)0x0) {
LAB_0c963b50:
            (*pcVar11)(*(undefined4 *)(iVar13 + 4),1);
          }
LAB_0c963b56:
          if ((*(char *)((int)piVar9 + 0x165) == '\0') && (*(char *)((int)piVar9 + 0x19d) == '\0'))
          goto LAB_0c96408e;
LAB_0c963b66:
          func_0x0c961f7c(piVar9,0x7d,&uStack_38);
          uStack_38 = uStack_38 | 8;
          func_0x0c961bd4(piVar9,0x7d,&uStack_38);
        }
        else {
LAB_0c963d4e:
          if ((char)piVar9[0x77] != cVar5) {
            if ((char)piVar9[0x77] != '\0') {
              *(undefined1 *)(piVar9 + 0xa0) = 0;
            }
            func_0x0c963820(piVar9);
            cVar5 = (char)piVar9[0x77];
            *(char *)((int)piVar9 + 0x1d5) = cVar5;
          }
          *(undefined1 *)(piVar9 + 0x7c) = 0;
          iVar13 = piVar9[0x54];
          pcVar11 = *(code **)(*(int *)(iVar13 + 8) + 8);
          if (cVar5 != '\0') goto LAB_0c963d7e;
LAB_0c963b3e:
          if ((*(char *)((int)piVar9 + 0x165) != '\0') || (*(char *)((int)piVar9 + 0x19d) != '\0'))
          {
            if (pcVar11 != (code *)0x0) goto LAB_0c963b50;
            goto LAB_0c963b66;
          }
          if (pcVar11 != (code *)0x0) {
            (*pcVar11)(*(undefined4 *)(iVar13 + 4),0);
            goto LAB_0c963b56;
          }
LAB_0c96408e:
          func_0x0c961f7c(piVar9,0x7d,&uStack_38);
          uStack_38 = uStack_38 & 0xfffffff7;
          func_0x0c961bd4(piVar9,0x7d,&uStack_38);
        }
        unaff_r8 = &uStack_38;
        func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d94,*(undefined1 *)((int)piVar9 + 0x165),
                        *(undefined1 *)((int)piVar9 + 0x19d));
      }
      if (*(char *)((int)piVar9 + 0x181) == '\0') {
        if (*(char *)((int)piVar9 + 0x1b9) == '\0') goto LAB_0c963bcc;
        uVar6 = piVar9[100];
        goto LAB_0c963e14;
      }
      if (*(char *)((int)piVar9 + 0x165) != '\0') {
        uVar6 = piVar9[0x56];
        if (piVar9[0x5c] == uVar6) goto LAB_0c964176;
        fVar17 = (float)VectorUnsignedToFloat(piVar9[0x5c],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        fVar17 = fRam0c9640c0 / fVar17;
        func_0x0c961f7c(piVar9,0x7d,unaff_r8);
        uStack_38 = uStack_38 & 0xfffffffb;
        func_0x0c961bd4(piVar9,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c9640c4 <= fVar17) goto LAB_0c964514;
        bVar10 = 6;
        goto LAB_0c964116;
      }
      *(undefined1 *)((int)piVar9 + 0x181) = 0;
      break;
    }
    iVar13 = func_0x0ca67ca8(unaff_r5);
    if ((-1 < iVar13) || ((iVar13 != -4 && (iVar13 != -0x7d)))) goto LAB_0c963ac6;
    uVar6 = *(uint *)(*piVar7 + 0x34);
    if (*unaff_r5 == 0x7fffffff) goto LAB_0c963abc;
    bVar16 = false;
  } while( true );
LAB_0c963bb0:
  uVar6 = piVar9[100];
  if (*(char *)((int)piVar9 + 0x1b9) != '\0') {
LAB_0c963e14:
    if (*(char *)((int)piVar9 + 0x19d) == '\0') {
      *(undefined1 *)((int)piVar9 + 0x1b9) = 0;
    }
    else {
      if (piVar9[0x6a] != uVar6) {
        fVar17 = (float)VectorUnsignedToFloat(piVar9[0x6a],(byte)(in_fpscr >> 0x16) & 3);
        unaff_r8 = &uStack_38;
        fVar17 = fRam0c963da4 / fVar17;
        func_0x0c961f7c(piVar9,0x7d,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xfd;
        func_0x0c961bd4(piVar9,0x7d,unaff_r8);
        in_fpscr = in_fpscr & 0xfffffff;
        if (fRam0c963da8 <= fVar17) {
          if (fVar17 < fRam0c9645b0) {
            iVar13 = 1;
            goto LAB_0c963e6a;
          }
          if (fVar17 < fRam0c9645b4) {
            iVar13 = 2;
            goto LAB_0c963e6a;
          }
          if (fVar17 < fRam0c9645b8) {
            iVar13 = 3;
            goto LAB_0c963e6a;
          }
          if (fVar17 < fRam0c9645bc) {
            iVar13 = 4;
            goto LAB_0c963e6a;
          }
          if (fVar17 < fRam0c9645c0) {
            iVar13 = 5;
            goto LAB_0c963e6a;
          }
          bVar10 = 0xb;
        }
        else {
          iVar13 = 0;
LAB_0c963e6a:
          bVar10 = *(byte *)(_DAT_0c9640b4 + iVar13 * 8) & 0xf;
        }
        func_0x0c961f7c(piVar9,0x42,unaff_r8);
        uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar10;
        func_0x0c961bd4(piVar9,0x42,unaff_r8);
        func_0x0c961f7c(piVar9,0x7d,unaff_r8);
        uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 2;
        func_0x0c961bd4(piVar9,0x7d,unaff_r8);
        piVar9[0x70] = 0;
        piVar9[0x71] = 0;
        uVar6 = piVar9[0x6a];
      }
      piVar9[100] = uVar6;
      piVar9[0x6f] = uVar6;
      *(undefined1 *)((int)piVar9 + 0x1b9) = 0;
      if (((char)piVar9[0x13] != '\0') && (*(char *)((int)piVar9 + 0x4f) != '\0')) {
        *(char *)(piVar9 + 0x14) = (char)((uint)piVar9[0x10] / uVar6);
        if ((char)piVar9[0x19] != '\0') {
          piVar9[0x18] = piVar9[0x10];
          *(undefined1 *)(piVar9 + 0x19) = 0;
        }
      }
      if (((char)piVar9[0x2f] != '\0') && (*(char *)((int)piVar9 + 0xbf) != '\0')) {
        *(char *)(piVar9 + 0x30) = (char)((uint)piVar9[0x2c] / uVar6);
        if ((char)piVar9[0x35] != '\0') {
          piVar9[0x34] = piVar9[0x2c];
          *(undefined1 *)(piVar9 + 0x35) = 0;
        }
      }
      if (((char)piVar9[0x4b] != '\0') && (*(char *)((int)piVar9 + 0x12f) != '\0')) {
        *(char *)(piVar9 + 0x4c) = (char)((uint)piVar9[0x48] / uVar6);
        if ((char)piVar9[0x51] != '\0') {
          piVar9[0x50] = piVar9[0x48];
          *(undefined1 *)(piVar9 + 0x51) = 0;
        }
      }
    }
  }
  func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963d9c,piVar9[0x56],uVar6);
LAB_0c963bcc:
  if ((*(char *)((int)piVar9 + 0x182) == '\0') && (*(char *)((int)piVar9 + 0x1ba) == '\0'))
  goto LAB_0c963ce8;
  uVar6 = 0;
  if (*(char *)((int)piVar9 + 0x165) != '\0') {
    uVar6 = (uint)piVar9[0x5d] / (uint)piVar9[0x5c];
  }
  piVar9[0x58] = uVar6;
  uVar4 = 0;
  if (*(char *)((int)piVar9 + 0x19d) != '\0') {
    uVar4 = (uint)piVar9[0x6b] / (uint)piVar9[0x6a];
  }
  piVar9[0x66] = uVar4;
  if (*(char *)((int)piVar9 + 0x182) != '\0') {
    if (uVar6 == 0) {
      func_0x0c961f7c(piVar9,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffffbf;
      func_0x0c961bd4(piVar9,0x49,&uStack_38);
      *(undefined1 *)(piVar9 + 0x59) = 0;
    }
    else if ((char)piVar9[0x59] == '\0') {
      *(undefined1 *)(piVar9 + 0x59) = 1;
      func_0x0c961f7c(piVar9,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x40;
      func_0x0c961bd4(piVar9,0x49,&uStack_38);
    }
    *(undefined1 *)((int)piVar9 + 0x182) = 0;
  }
  if (*(char *)((int)piVar9 + 0x1ba) != '\0') {
    if (piVar9[0x66] == 0) {
      func_0x0c961f7c(piVar9,0x49,&uStack_38);
      uStack_38 = uStack_38 & 0xffffff7f;
      func_0x0c961bd4(piVar9,0x49,&uStack_38);
      *(undefined1 *)(piVar9 + 0x67) = 0;
    }
    else if ((char)piVar9[0x67] == '\0') {
      *(undefined1 *)(piVar9 + 0x67) = 1;
      func_0x0c961f7c(piVar9,0x49,&uStack_38);
      uStack_38 = uStack_38 | 0x80;
      func_0x0c961bd4(piVar9,0x49,&uStack_38);
    }
    *(undefined1 *)((int)piVar9 + 0x1ba) = 0;
  }
  piVar9[0x57] = piVar9[0x5d];
  piVar9[0x65] = piVar9[0x6b];
  func_0x0c961f7c(piVar9,0x58,puVar14);
  if (((char)piVar9[0x59] == '\0') && ((char)piVar9[0x67] == '\0')) {
    *(undefined1 *)(piVar9 + 0x94) = 0;
    func_0x0c961f7c(piVar9,0x53,(int)&uStack_40 + 4);
    uStack_38 = uStack_38 | 1;
    func_0x0c961bd4(piVar9,0x55,&uStack_38);
    uStack_40._4_4_ = uStack_40._4_4_ & 0xffffffe1 | 2;
    func_0x0c961bd4(piVar9,0x53,(int)&uStack_40 + 4);
    *(undefined8 *)(piVar9 + 0x8e) = uRam0c963d88;
    uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4;
    func_0x0c961bd4(piVar9,0x58,puVar14);
    func_0x0ca6c348(0,piVar9 + 0x88);
    goto LAB_0c963cc4;
  }
  uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4;
  func_0x0c961bd4(piVar9,0x58,puVar14);
  uVar6 = piVar9[0x58];
  uVar4 = piVar9[0x66];
  iVar13 = uVar6 + uVar4;
  piVar9[0x8e] = iVar13;
  if (uVar4 < uVar6) {
    uVar6 = uVar4;
  }
  iVar13 = iVar13 * 7 - uVar6;
  piVar9[0x8f] = iVar13;
  if (piVar9[0x93] == 0) {
    iVar2 = func_0x0ca58054(0x802);
    piVar9[0x93] = iVar2;
    if (iVar2 != 0) goto LAB_0c963f80;
    func_0x0ca3dfe4(_DAT_0c9645ac,0xdf0,0);
LAB_0c964514:
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar17 < fRam0c9645b0) {
      bVar10 = 7;
LAB_0c964116:
      func_0x0c961f7c(piVar9,0x40,unaff_r8);
      uStack_38 = uStack_38 & 0xffffff7f;
      func_0x0c961bd4(piVar9,0x40,unaff_r8);
    }
    else {
      if (fVar17 < fRam0c9645b4) {
        bVar10 = 8;
        goto LAB_0c964116;
      }
      if (fVar17 < fRam0c9645b8) {
        bVar10 = 9;
        goto LAB_0c964116;
      }
      if (fVar17 < fRam0c9645bc) {
        bVar10 = 10;
        goto LAB_0c964116;
      }
      if (fVar17 < fRam0c9645c0) {
        bVar10 = 0xb;
      }
      else {
        bVar10 = 0xc;
      }
      func_0x0c961f7c(piVar9,0x40,unaff_r8);
      uStack_38 = uStack_38 | 0x80;
      func_0x0c961bd4(piVar9,0x40,unaff_r8);
    }
    func_0x0c961f7c(piVar9,0x40,unaff_r8);
    uStack_38._0_1_ = (byte)uStack_38 & 0xf0 | bVar10;
    func_0x0c961bd4(piVar9,0x40,unaff_r8);
    func_0x0c961f7c(piVar9,0x7d,unaff_r8);
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) | 4;
    func_0x0c961bd4(piVar9,0x7d,unaff_r8);
    piVar9[0x62] = 0;
    piVar9[99] = 0;
    uVar6 = piVar9[0x5c];
LAB_0c964176:
    piVar9[0x56] = uVar6;
    piVar9[0x61] = uVar6;
    *(undefined1 *)((int)piVar9 + 0x181) = 0;
    if (((char)piVar9[0x13] != '\0') && (*(char *)((int)piVar9 + 0x4e) != '\0')) {
      *(char *)(piVar9 + 0x14) = (char)((uint)piVar9[0x10] / uVar6);
      if ((char)piVar9[0x19] != '\0') {
        piVar9[0x18] = piVar9[0x10];
        *(undefined1 *)(piVar9 + 0x19) = 0;
      }
    }
    if (((char)piVar9[0x2f] != '\0') && (*(char *)((int)piVar9 + 0xbe) != '\0')) {
      *(char *)(piVar9 + 0x30) = (char)((uint)piVar9[0x2c] / uVar6);
      if ((char)piVar9[0x35] != '\0') {
        piVar9[0x34] = piVar9[0x2c];
        *(undefined1 *)(piVar9 + 0x35) = 0;
      }
    }
    if (((char)piVar9[0x4b] != '\0') && (*(char *)((int)piVar9 + 0x12e) != '\0')) {
      *(char *)(piVar9 + 0x4c) = (char)((uint)piVar9[0x48] / uVar6);
      if ((char)piVar9[0x51] != '\0') {
        piVar9[0x50] = piVar9[0x48];
        *(undefined1 *)(piVar9 + 0x51) = 0;
      }
    }
    goto LAB_0c963bb0;
  }
LAB_0c963f80:
  uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38 & 0xe0 | (byte)((uint)iVar13 >> 8) & 0x1f);
  uStack_40._4_4_ = CONCAT31(uStack_40._5_3_,(char)iVar13);
  func_0x0c961bd4(piVar9,0x46,(int)&uStack_40 + 4);
  func_0x0c961bd4(piVar9,0x47,&uStack_38);
  uStack_40._0_4_ = (uint)uStack_40 & 0xfffffff4 | 0xb;
  func_0x0c961bd4(piVar9,0x58,puVar14);
  uVar6 = piVar9[0x57];
  if (uVar6 <= (uint)piVar9[0x65]) {
    uVar6 = piVar9[0x65];
  }
  fVar17 = (float)VectorUnsignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  piVar9[0x91] = (uint)(0.0 < fVar17 * 8.0) * (int)(fVar17 * 8.0);
  piVar9[0x90] = (uint)(0.0 < fVar17 * 5.0) * (int)(fVar17 * 5.0);
  func_0x0ca6c144(0,piVar9 + 0x88,_DAT_0c9640b8,piVar9);
  if ((char)piVar9[0x94] == '\0') {
    func_0x0c961f7c(piVar9,0x53,(int)&uStack_40 + 4);
    uStack_38._0_1_ = (byte)uStack_38 | 1;
    func_0x0c961bd4(piVar9,0x55,&uStack_38);
    uStack_40._4_1_ = (byte)uStack_40._4_4_ & 0xe1 | 10;
    func_0x0c961bd4(piVar9,0x53,(int)&uStack_40 + 4);
    *(undefined1 *)(piVar9 + 0x94) = 1;
    func_0x0c961f7c(piVar9,0x49,&uStack_38);
    uStack_40._4_4_ = CONCAT31(uStack_40._5_3_,uStack_40._4_1_) & 0xfffffffc | 1;
    uStack_38 = CONCAT31(uStack_38._1_3_,(byte)uStack_38) & 0xffffffec | 0x10;
    func_0x0c961bd4(piVar9,0x48,(int)&uStack_40 + 4);
    func_0x0c961bd4(piVar9,0x49,&uStack_38);
  }
LAB_0c963cc4:
  func_0x0c983d1c(_DAT_0c963d98,_DAT_0c963da0,piVar9[0x8e],piVar9[0x8f]);
LAB_0c963ce8:
  unaff_r8 = &uStack_38;
  if (*(char *)((int)piVar9 + 0x183) == '\0') {
    unaff_r9 = 0;
  }
  else {
    func_0x0c961f7c(piVar9,0x7d,unaff_r8);
    uStack_38 = uStack_38 & 0xfffffffb;
    func_0x0c961bd4(piVar9,0x7d,unaff_r8);
    switch(piVar9[0x5f]) {
    case 2:
      unaff_r9 = func_0x0c9626dc(piVar9,0);
      break;
    default:
      unaff_r9 = 0xffffffea;
      break;
    case 4:
      unaff_r9 = func_0x0c9626dc(piVar9,1);
      break;
    case 8:
      unaff_r9 = func_0x0c9626dc(piVar9,2);
      break;
    case 0x10:
      unaff_r9 = func_0x0c9626dc(piVar9,3);
    }
    func_0x0c961f7c(piVar9,0x7d,unaff_r8);
    uStack_38 = uStack_38 | 4;
    func_0x0c961bd4(piVar9,0x7d,unaff_r8);
    uVar1 = _DAT_0c964594;
    uVar3 = _DAT_0c964590;
    *(undefined1 *)((int)piVar9 + 0x183) = 0;
    piVar9[0x5a] = piVar9[0x5f];
    func_0x0c983d1c(uVar1,uVar3);
  }
  if (*(char *)((int)piVar9 + 0x282) == '\0') goto LAB_0c964258;
LAB_0c96446e:
  func_0x0c983d1c(_DAT_0c964594,_DAT_0c9645a8);
  *(undefined1 *)(puVar14 + 2) = 0xb0;
  func_0x0c961bd4(piVar9,0x7e,unaff_r8);
  func_0x0ca61a5c(2,unaff_r8);
  uVar4 = puVar14[2];
  uVar6 = puVar14[3];
  *(undefined1 *)((int)piVar9 + 0x282) = 0;
  iVar13 = uVar6 + ((((uVar6 << 5 | uVar4 >> 0x1b) - uVar6) - (uint)(uVar4 * 0x20 < uVar4)) * 0x200
                   | uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
  uVar8 = (int)((longlong)_DAT_0c9645a4 * (longlong)(int)puVar14[4] >> 0x26) -
          ((int)puVar14[4] >> 0x1f);
  piVar9[0x80] = uVar4 * 1000000 + uVar8;
  piVar9[0x81] = uVar6 + (((iVar13 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar13) -
                         (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) +
                         (uint)CARRY4(uVar4 * 999999,uVar4) +
                 ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar8);
  piVar9[0x82] = 0;
  piVar9[0x83] = 0;
  piVar9[0x84] = 0;
  piVar9[0x85] = 0;
  piVar9[0x9a] = 0;
  piVar9[0x9b] = 0;
LAB_0c964258:
  *(undefined8 *)(piVar9 + 0x98) = uRam0c964580;
  iVar13 = func_0x0c96613c(piVar9 + 0xa2,(char)piVar9[0x13],(char)piVar9[0x2f],piVar9[0x91]);
  ExclusiveAccess(unaff_r5);
  bVar16 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar16) {
    *unaff_r5 = 0x7fffffff;
    iVar13 = 0;
  }
  if (bVar16 || iVar13 != 0) {
    func_0x0ca67ffc(unaff_r5);
  }
  iVar13 = 0;
  piVar7 = piVar9;
  do {
    if (((char)piVar7[0x13] != '\0') && (piVar7[0x18] != 0)) {
      (*(code *)piVar7[4])(piVar7[7]);
      func_0x0c983d1c(_DAT_0c964594,_DAT_0c964598,iVar13,piVar7[0x18]);
    }
    iVar13 = iVar13 + 1;
    piVar7[0x18] = 0;
    piVar7 = piVar7 + 0x1c;
  } while (iVar13 != 3);
  func_0x0c961f7c(piVar9,0x7c,unaff_r8);
  *(byte *)(puVar14 + 2) = (byte)puVar14[2] & 0xfc | 3;
  func_0x0c961bd4(piVar9,0x7c,unaff_r8);
  func_0x0ca545cc(0x1c2);
  return unaff_r9;
}



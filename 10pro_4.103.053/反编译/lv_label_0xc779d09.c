// lv_label @ 0xc779d09  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_label(char *param_1,undefined4 *param_2)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  char cVar19;
  short sVar20;
  int iVar21;
  char *pcVar22;
  undefined4 unaff_r4;
  short sVar23;
  undefined4 unaff_r5;
  undefined4 *puVar24;
  undefined4 unaff_r6;
  int iVar25;
  int iVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined8 uVar29;
  uint uStack_30;
  uint uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  puVar11 = _DAT_0c77a064;
  uStack_1c = (undefined2)unaff_r6;
  uStack_1a = (undefined2)((uint)unaff_r6 >> 0x10);
  uStack_20._0_2_ = (undefined2)unaff_r5;
  uStack_20._2_2_ = (undefined2)((uint)unaff_r5 >> 0x10);
  uStack_24 = (undefined2)unaff_r4;
  uStack_22 = (undefined2)((uint)unaff_r4 >> 0x10);
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c77a05c,_DAT_0c77a058,_DAT_0c77a054);
    return;
  }
  if (*param_1 == '\x02') {
    iVar21 = *(int *)(param_1 + 4);
    if (iVar21 != *(int *)(_DAT_0c77a060 + 2)) {
      if (iVar21 == *(int *)(_DAT_0c77a060 + 10)) {
        iVar21 = 1;
        goto LAB_0c779e7c;
      }
      if (iVar21 == *(int *)(_DAT_0c77a060 + 0x12)) {
        iVar21 = 2;
        goto LAB_0c779e7c;
      }
      if (iVar21 == *(int *)(_DAT_0c77a060 + 0x1a)) {
        iVar21 = 3;
        goto LAB_0c779e7c;
      }
      if (iVar21 == *(int *)(_DAT_0c77a060 + 0x22)) {
        iVar21 = 4;
        goto LAB_0c779e7c;
      }
      if (iVar21 == *(int *)(_DAT_0c77a060 + 0x2a)) {
        iVar21 = 5;
        goto LAB_0c779e7c;
      }
      iVar25 = *(int *)(param_1 + 0x114);
      if (iVar25 == 0) goto LAB_0c779d22;
      sVar23 = *_DAT_0c77a060;
      if (((sVar23 != 0x9a) && (sVar23 = _DAT_0c77a060[8], sVar23 != 0x9a)) &&
         (sVar23 = _DAT_0c77a060[0x10], sVar23 != 0x9a)) {
        sVar23 = 0x9a;
        goto LAB_0c779dd4;
      }
LAB_0c779f42:
      if (*(short *)(param_2 + 2) == sVar23) {
        iVar21 = 0;
LAB_0c779fa0:
        sVar20 = *(short *)(param_2 + iVar21 * 0xd + 2);
        uVar10 = *(uint *)(param_1 + 0x118);
        if ((uint)param_2[iVar21 * 0xd + 7] <= *(uint *)(param_1 + 0x118)) {
          uVar10 = param_2[iVar21 * 0xd + 7];
        }
        if ((((sVar20 == 0x96) || (sVar20 == 0x99)) || (sVar20 == 0x52)) ||
           ((*(char *)((int)param_2 + iVar21 * 0x34 + 0x39) == '\0' ||
            (iVar25 = func_0x0ca4ed90(param_2[iVar21 * 0xd + 6],iVar25,uVar10 & 0xffff), iVar25 != 0
            )))) {
          *(undefined2 *)(param_2 + iVar21 * 0xd + 0xe) = 0x101;
          if (sVar23 == 0x94) {
            iVar25 = param_2[iVar21 * 0xd + 6];
            if (*(uint *)(*(int *)(param_1 + 0x114) + 0xc) < 4) {
              if (iVar25 == 0) {
                uVar16 = 0;
                uVar17 = 0;
                uStack_30 = 0;
                uStack_2c = 0;
              }
              else {
                uStack_30 = (uint)*(byte *)(iVar25 + 8);
                uVar17 = (uint)*(byte *)(iVar25 + 0xb);
                uStack_2c = (uint)*(byte *)(iVar25 + 10);
                uVar16 = *(undefined4 *)(iVar25 + 0xc);
              }
            }
            else {
              uVar16 = 0;
              uVar17 = 0;
              uStack_2c = 0;
              uStack_30 = 0;
            }
            lVar28 = func_0x0c76ba24(0xd);
            iVar25 = func_0x0c778590(*param_2);
            pcVar22 = _DAT_0c77a370;
            if ((lVar28 == 0) && (iVar25 == 0)) goto LAB_0c77a00c;
            iVar25 = *(int *)(param_1 + 0x114);
            if (*_DAT_0c77a370 != '\0') {
              uVar18 = *(uint *)(iVar25 + 0x48);
              if (1 < uVar18) {
                func_0x0ca4ef40(4,0,_DAT_0c77a36c,_DAT_0c77a368,_DAT_0c77a364,uVar18);
                *pcVar22 = '\0';
                goto LAB_0c779d24;
              }
              *_DAT_0c77a370 = '\0';
            }
            func_0x0c595e30(param_2[iVar21 * 0xd + 6],iVar25,uVar10 & 0xffff);
LAB_0c77a1ba:
            iVar25 = *(int *)(param_1 + 0x114);
            if (((*(uint *)(iVar25 + 0xc) < 4) && (*(char *)(iVar25 + 8) == '\0')) &&
               (uStack_30 != 0)) {
              uVar10 = func_0x0c5f480c();
              if (uVar10 == 0) {
                uVar10 = 0xaf;
              }
              uVar27 = func_0x0ca9d338(uStack_30);
              uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar7 = (undefined4)uVar27;
              uVar27 = func_0x0ca9d338(uVar10);
              uVar13 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar8 = (undefined4)uVar27;
              uVar27 = func_0x0ca9d40c(uVar8,uVar13,uRam0c77a56c,uRam0c77a570);
              uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
              iVar26 = func_0x0ca9d92c(uVar7,uVar12);
              if (iVar26 == 0) {
                uVar29 = func_0x0ca9d40c(uVar8,uVar13,uRam0c77a540,uRam0c77a544);
                uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
                iVar26 = func_0x0ca9d92c(uVar7,uVar12);
                if (iVar26 == 0) {
                  uVar27 = func_0x0ca9d40c(uVar8,uVar13,uRam0c77a548,uRam0c77a54c);
                  uVar14 = (undefined4)((ulonglong)uVar27 >> 0x20);
                  iVar26 = func_0x0ca9d92c(uVar7,uVar12);
                  if (iVar26 == 0) {
                    uVar29 = func_0x0ca9d40c(uVar8,uVar13,uRam0c77a550,uRam0c77a554);
                    uVar15 = (undefined4)((ulonglong)uVar29 >> 0x20);
                    iVar26 = func_0x0ca9d92c(uVar7,uVar12);
                    if (iVar26 == 0) {
                      uVar27 = func_0x0ca9d40c(uVar8,uVar13,0,_DAT_0c77a568);
                      iVar9 = func_0x0ca9d92c(uVar7,uVar12);
                      iVar26 = 0;
                      if (iVar9 != 0) {
                        uStack_2c = func_0x0ca9d9bc((int)uVar29,uVar15);
                        uStack_2c = uStack_2c & 0xff;
                        bVar3 = func_0x0ca9d9bc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
                        iVar26 = 1;
                        uVar17 = (uint)bVar3;
                      }
                    }
                    else {
                      uStack_2c = func_0x0ca9d9bc((int)uVar27,uVar14);
                      uStack_2c = uStack_2c & 0xff;
                      bVar3 = func_0x0ca9d9bc((int)uVar29,uVar15);
                      iVar26 = 2;
                      uVar17 = (uint)bVar3;
                    }
                  }
                  else {
                    uStack_2c = func_0x0ca9d9bc((int)uVar29,uVar15);
                    uStack_2c = uStack_2c & 0xff;
                    bVar3 = func_0x0ca9d9bc((int)uVar27,uVar14);
                    iVar26 = 3;
                    uVar17 = (uint)bVar3;
                  }
                }
                else {
                  uStack_2c = func_0x0ca9d9bc((int)uVar27,uVar14);
                  uStack_2c = uStack_2c & 0xff;
                  bVar3 = func_0x0ca9d9bc((int)uVar29,uVar15);
                  iVar26 = 4;
                  uVar17 = (uint)bVar3;
                }
              }
              else {
                uStack_2c = uVar10 & 0xff;
                bVar3 = func_0x0ca9d9bc((int)uVar27,uVar14);
                iVar26 = 5;
                uVar17 = (uint)bVar3;
              }
              iVar21 = param_2[iVar21 * 0xd + 6];
              if (iVar21 != 0) {
                func_0x0ca4ef40(3,0,_DAT_0c77a55c,_DAT_0c77a560,_DAT_0c77a558,uVar16,
                                *(undefined1 *)(iVar21 + 8),uStack_30,*(undefined1 *)(iVar21 + 9),
                                iVar26);
                *(uint *)(iVar21 + 8) = uStack_30 | iVar26 << 8 | uStack_2c << 0x10 | uVar17 << 0x18
                ;
              }
            }
            if ((*_DAT_0c77a35c == 0) || ((int)((uint)*(byte *)(*_DAT_0c77a35c + 0x14) << 0x1f) < 0)
               ) {
              uVar16 = *(undefined4 *)(iVar25 + 0x48);
              uVar4 = func_0x0c76ba24(5);
              if (0x7f < uVar4) {
                switch(uVar4) {
                case 0x80:
                  *_DAT_0c77a564 = uVar16;
                  break;
                case 0x81:
                  _DAT_0c77a564[1] = uVar16;
                  break;
                case 0x82:
                  _DAT_0c77a564[2] = uVar16;
                  break;
                case 0x83:
                  *(undefined4 *)(_DAT_0c77a360 + 0xc) = uVar16;
                  break;
                case 0x84:
                  _DAT_0c77a564[4] = uVar16;
                }
              }
            }
            uVar16 = *(undefined4 *)(iVar25 + 0x24);
            uVar4 = func_0x0c76ba24(5);
            if (0x7f < uVar4) {
              if (uVar4 == 0x82) {
                _DAT_0c77a564[6] = uVar16;
              }
              else if (uVar4 == 0x84) {
                _DAT_0c77a564[7] = uVar16;
              }
              else if (uVar4 == 0x80) {
                *(undefined4 *)(_DAT_0c77a360 + 0x14) = uVar16;
              }
            }
            func_0x0c7779e4(iVar25);
          }
          else {
            lVar28 = func_0x0c76ba24(0xd);
            iVar25 = func_0x0c778590(*param_2);
            if ((lVar28 == 0) && (iVar25 == 0)) {
              uVar16 = 0;
              uVar17 = 0;
              uStack_30 = 0;
              uStack_2c = 0;
LAB_0c77a00c:
              func_0x0c595e30(param_2[iVar21 * 0xd + 6],*(undefined4 *)(param_1 + 0x114),
                              uVar10 & 0xffff);
              if (sVar23 == 0x94) goto LAB_0c77a1ba;
            }
            else {
              func_0x0c595e30(param_2[iVar21 * 0xd + 6],*(undefined4 *)(param_1 + 0x114),
                              uVar10 & 0xffff);
            }
            if (sVar23 == 0x99) {
              pcVar22 = *(char **)(param_1 + 0x114);
              if (*pcVar22 == '\x03') {
                func_0x0c8fa7bc(*(undefined4 *)(pcVar22 + 8),pcVar22[0x34],
                                *(undefined4 *)(pcVar22 + 0x10),*(undefined4 *)(pcVar22 + 0x14),
                                *(undefined4 *)(pcVar22 + 0x18),pcVar22 + 0x1c,pcVar22[0x34]);
              }
              else {
                func_0x0ca4ef40(3,0,_DAT_0c77a084,_DAT_0c77a058,_DAT_0c77a07c,*pcVar22);
              }
            }
          }
          goto LAB_0c779d24;
        }
      }
      else {
        if (*(short *)(param_2 + 0xf) == sVar23) {
          iVar21 = 1;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x1c) == sVar23) {
          iVar21 = 2;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x29) == sVar23) {
          iVar21 = 3;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x36) == sVar23) {
          iVar21 = 4;
          goto LAB_0c779fa0;
        }
        if (*(short *)(param_2 + 0x43) == sVar23) {
          iVar21 = 5;
          goto LAB_0c779fa0;
        }
        func_0x0ca4ef40(3,0,_DAT_0c77a078,_DAT_0c77a058,_DAT_0c77a074);
      }
      func_0x0ca4ef40(4,0,_DAT_0c77a080,_DAT_0c77a058,_DAT_0c77a07c,sVar23);
      goto LAB_0c779d24;
    }
    iVar21 = 0;
LAB_0c779e7c:
    iVar25 = *(int *)(param_1 + 0x114);
    sVar23 = _DAT_0c77a060[iVar21 * 8];
    if (iVar25 == 0) goto LAB_0c779d24;
    if (((sVar23 == *_DAT_0c77a060) || (_DAT_0c77a060[8] == sVar23)) ||
       (_DAT_0c77a060[0x10] == sVar23)) {
LAB_0c779e9e:
      if (sVar23 == 0x4e) {
        uVar10 = *(uint *)(iVar25 + 8);
      }
      else {
        if (sVar23 != 0x52) goto LAB_0c779f42;
        cVar19 = *(char *)(iVar25 + 8);
        uVar16 = *(undefined4 *)(iVar25 + 0x10);
        *_DAT_0c77a064 = *(undefined4 *)(iVar25 + 0xc);
        puVar11[1] = uVar16;
        if (cVar19 == '\x01') {
          cVar19 = '\x01';
          if (*(byte *)(iVar25 + 0x41) != 0) {
            if (*(byte *)(iVar25 + 0x41) - 1 < 2) {
              cVar19 = '\x03';
            }
            else {
              cVar19 = '\x02';
            }
          }
        }
        else {
          cVar19 = '\x02';
        }
        *_DAT_0c77a068 = cVar19;
        uVar27 = func_0x0ca4fa14(0);
        pcVar22 = _DAT_0c77a06c;
        iVar21 = (int)((ulonglong)uVar27 >> 0x20);
        uVar10 = (uint)uVar27;
        uVar17 = *(uint *)(_DAT_0c77a06c + 8);
        iVar26 = *(int *)(_DAT_0c77a06c + 0xc);
        cVar1 = *_DAT_0c77a06c;
        if (iVar26 < (int)(uint)(uVar17 == 0)) {
LAB_0c779f10:
          if (cVar19 != cVar1) goto LAB_0c77a08c;
        }
        else {
          if (cVar1 != '\0') {
            if ((int)((iVar26 - iVar21) - (uint)(uVar17 < uVar10)) < 0 ==
                (SBORROW4(iVar26,iVar21) != SBORROW4(iVar26 - iVar21,(uint)(uVar17 < uVar10)))) {
              iVar21 = 0;
            }
            else {
              iVar21 = uVar10 - uVar17;
            }
            if (cVar1 == '\x01') {
              *(int *)(_DAT_0c77a06c + 0x10) = *(int *)(_DAT_0c77a06c + 0x10) + iVar21;
            }
            else if (cVar1 == '\x03') {
              *(int *)(_DAT_0c77a06c + 0x14) = *(int *)(_DAT_0c77a06c + 0x14) + iVar21;
            }
            else {
              *(int *)(_DAT_0c77a06c + 0x18) = *(int *)(_DAT_0c77a06c + 0x18) + iVar21;
            }
            goto LAB_0c779f10;
          }
LAB_0c77a08c:
          *pcVar22 = cVar19;
          *(int *)(pcVar22 + 0x1c) = *(int *)(pcVar22 + 0x1c) + 1;
        }
        *(undefined8 *)(pcVar22 + 8) = uVar27;
        pcVar22 = _DAT_0c77a358;
        pcVar2 = _DAT_0c77a070;
        if (*(char *)(iVar25 + 8) == '\x01') {
          if (*(char *)(iVar25 + 0x41) == '\0') {
            if (*_DAT_0c77a358 == '\0') {
              *_DAT_0c77a358 = '\x01';
              uVar27 = func_0x0ca4fa14(0);
              pcVar22[0x10] = '\0';
              *(undefined8 *)(pcVar22 + 8) = uVar27;
              pcVar22[0x14] = '\x01';
              pcVar22[0x15] = '\0';
              pcVar22[0x16] = '\0';
              pcVar22[0x17] = '\0';
            }
            bVar3 = *(byte *)(iVar25 + 0x40);
            uVar10 = (uint)bVar3;
            *(undefined4 *)(pcVar22 + 0x1c) = *(undefined4 *)(iVar25 + 0x3c);
            uVar16 = *(undefined4 *)(iVar25 + 0x38);
            pcVar22[0x18] = bVar3;
            *(undefined4 *)(pcVar22 + 0x20) = uVar16;
            if (pcVar22[0x10] == '\0') {
              uVar27 = func_0x0ca4fa14(0);
              iVar26 = (int)((ulonglong)uVar27 >> 0x20);
              uVar10 = (uint)uVar27;
              uVar17 = *(uint *)(pcVar22 + 8);
              iVar21 = *(int *)(pcVar22 + 0xc);
              if ((int)((iVar21 - iVar26) - (uint)(uVar17 < uVar10)) < 0 ==
                  (SBORROW4(iVar21,iVar26) != SBORROW4(iVar21 - iVar26,(uint)(uVar17 < uVar10)))) {
                iVar21 = 0;
              }
              else {
                iVar21 = uVar10 - uVar17;
              }
              uVar10 = (uint)(byte)pcVar22[0x18];
              if (4 < uVar10) {
                uVar10 = 5;
              }
              func_0x0c7781bc(1,uVar10 * 0x14,*(undefined4 *)(pcVar22 + 0x14),
                              *(undefined4 *)(pcVar22 + 0x1c),*(undefined4 *)(pcVar22 + 0x20),iVar21
                             );
              uVar10 = (uint)*(byte *)(iVar25 + 0x40);
              pcVar22[0x10] = '\x01';
            }
          }
          else {
LAB_0c779f3c:
            uVar10 = (uint)*(byte *)(iVar25 + 0x40);
          }
        }
        else {
          pcVar22 = _DAT_0c77a070;
          if (*_DAT_0c77a070 == '\0') {
            *_DAT_0c77a070 = '\x01';
            uVar27 = func_0x0ca4fa14(0);
            pcVar22[0x1c] = '\0';
            pcVar22[0x1d] = '\0';
            pcVar22[0x1e] = '\0';
            pcVar22[0x1f] = '\0';
            pcVar22[0x20] = '\0';
            pcVar22[0x21] = '\0';
            pcVar22[0x22] = '\0';
            pcVar22[0x23] = '\0';
            *(undefined8 *)(pcVar2 + 8) = uVar27;
            pcVar22[0x14] = '\x01';
            pcVar22[0x15] = '\0';
            pcVar22[0x16] = '\0';
            pcVar22[0x17] = '\0';
            uVar10 = (uint)*(byte *)(iVar25 + 0x40);
            pcVar2[0x10] = '\0';
            pcVar2[0x18] = '\0';
          }
          else {
            if (_DAT_0c77a070[0x10] != '\x01') goto LAB_0c779f3c;
            uVar27 = func_0x0ca4fa14(0);
            iVar21 = (int)((ulonglong)uVar27 >> 0x20);
            uVar10 = (uint)uVar27;
            uVar17 = *(uint *)(pcVar2 + 8);
            iVar26 = *(int *)(pcVar2 + 0xc);
            if ((int)((iVar26 - iVar21) - (uint)(uVar17 < uVar10)) < 0 ==
                (SBORROW4(iVar26,iVar21) != SBORROW4(iVar26 - iVar21,(uint)(uVar17 < uVar10)))) {
              iVar21 = 0;
            }
            else {
              iVar21 = uVar10 - uVar17;
            }
            uVar10 = (uint)(byte)pcVar2[0x18];
            if (4 < uVar10) {
              uVar10 = 5;
            }
            func_0x0c7781bc(2,uVar10 * 0x14,*(undefined4 *)(pcVar2 + 0x14),
                            *(undefined4 *)(pcVar2 + 0x1c),*(undefined4 *)(pcVar2 + 0x20),iVar21);
            pcVar22[0x1c] = '\0';
            pcVar22[0x1d] = '\0';
            pcVar22[0x1e] = '\0';
            pcVar22[0x1f] = '\0';
            pcVar22[0x20] = '\0';
            pcVar22[0x21] = '\0';
            pcVar22[0x22] = '\0';
            pcVar22[0x23] = '\0';
            pcVar2[0x10] = '\0';
            pcVar2[0x18] = '\0';
            uVar10 = (uint)*(byte *)(iVar25 + 0x40);
            *(undefined8 *)(pcVar2 + 8) = uVar27;
            *pcVar2 = '\x01';
            *(int *)(pcVar2 + 0x14) = *(int *)(pcVar2 + 0x14) + 1;
          }
        }
      }
    }
    else {
LAB_0c779dd4:
      if (((_DAT_0c77a060[0x18] == sVar23) || (_DAT_0c77a060[0x20] == sVar23)) ||
         (_DAT_0c77a060[0x28] == sVar23)) goto LAB_0c779e9e;
      uVar10 = 0;
    }
    if (*(short *)(param_2 + 2) == sVar23) {
      iVar21 = 0;
LAB_0c779e28:
      param_2[iVar21 * 0xd + 6] = uVar10;
      *(undefined1 *)(param_2 + iVar21 * 0xd + 0xe) = 1;
      goto LAB_0c779d24;
    }
    sVar20 = *(short *)(param_2 + 0xf);
    if (sVar20 == sVar23) {
      iVar21 = 1;
      goto LAB_0c779e28;
    }
    iVar21 = 2;
    if (*(short *)(param_2 + 0x1c) == sVar23) goto LAB_0c779e28;
    if (*(short *)(param_2 + 0x29) == sVar23) {
      iVar21 = 3;
      goto LAB_0c779e28;
    }
    if (*(short *)(param_2 + 0x36) == sVar23) {
      iVar21 = 4;
      goto LAB_0c779e28;
    }
    if (*(short *)(param_2 + 0x43) == sVar23) {
      iVar21 = 5;
      goto LAB_0c779e28;
    }
  }
  else {
LAB_0c779d22:
    sVar23 = 0x9a;
LAB_0c779d24:
    if (*(short *)(param_2 + 2) == sVar23) {
      iVar21 = 0;
      goto LAB_0c779e44;
    }
    sVar20 = *(short *)(param_2 + 0xf);
  }
  if (sVar20 == sVar23) {
    iVar21 = 1;
  }
  else if (*(short *)(param_2 + 0x1c) == sVar23) {
    iVar21 = 2;
  }
  else if (*(short *)(param_2 + 0x29) == sVar23) {
    iVar21 = 3;
  }
  else if (*(short *)(param_2 + 0x36) == sVar23) {
    iVar21 = 4;
  }
  else {
    if (*(short *)(param_2 + 0x43) != sVar23) {
      return;
    }
    iVar21 = 5;
  }
LAB_0c779e44:
  puVar11 = param_2 + iVar21 * 0xd + 2;
  if (*(char *)(puVar11 + 0xc) == '\0') {
    return;
  }
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  puVar24 = puVar11 + 1;
  uStack_28 = *(undefined2 *)puVar11;
  uStack_24 = SUB42(param_2,0);
  uStack_22 = (undefined2)((uint)param_2 >> 0x10);
  iVar21 = func_0x0c5967e8(puVar24);
  if (iVar21 == 0) {
    puVar5 = (undefined4 *)func_0x0c597308(puVar24);
    cVar19 = *(char *)((int)puVar11 + 0x25);
    *(char *)((int)puVar11 + 0x25) = cVar19 + '\x01';
    uStack_20 = puVar11;
    if (puVar5 != (undefined4 *)0x0) {
      do {
        puVar6 = (undefined4 *)func_0x0c597628(puVar24,puVar5);
        if ((*(char *)((int)puVar5 + 0xe) == '\0') && (puVar5[1] != 0)) {
          uStack_1c = (undefined2)puVar5[2];
          uStack_1a = (undefined2)((uint)puVar5[2] >> 0x10);
          (*(code *)puVar5[1])(*puVar5,&uStack_28);
        }
        puVar5 = puVar6;
      } while (puVar6 != (undefined4 *)0x0);
      cVar19 = *(char *)((int)puVar11 + 0x25) + -1;
    }
    *(char *)((int)puVar11 + 0x25) = cVar19;
    if (cVar19 == '\0') {
      iVar21 = func_0x0c597308(puVar24);
      while (iVar25 = iVar21, iVar25 != 0) {
        iVar21 = func_0x0c597628(puVar24,iVar25);
        if (*(char *)(iVar25 + 0xe) != '\0') {
          func_0x0c597188(puVar24,iVar25);
          func_0x0c596b38(iVar25);
        }
      }
    }
  }
  *(undefined1 *)(puVar11 + 0xc) = 0;
  return;
}



// FUN_0c7053b0 @ 0xc7053b0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c7053b0(int param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  ushort uVar30;
  ushort uVar31;
  ushort uVar32;
  int iVar33;
  uint uVar34;
  byte bVar35;
  int in_r12;
  int iVar36;
  byte bVar37;
  bool bVar38;
  uint uStack_4a0;
  uint uStack_49c;
  int *piStack_498;
  char *pcStack_494;
  int iStack_48c;
  int iStack_488;
  int iStack_484;
  int iStack_480;
  int iStack_47c;
  int iStack_474;
  int iStack_470;
  int iStack_46c;
  int iStack_468;
  int iStack_464;
  int iStack_460;
  int iStack_45c;
  int iStack_458;
  int iStack_454;
  int iStack_450;
  int iStack_44c;
  int iStack_448;
  undefined1 auStack_444 [4];
  int iStack_440;
  uint uStack_43c;
  undefined4 uStack_428;
  int iStack_418;
  undefined2 uStack_40c;
  undefined1 uStack_40a;
  int iStack_400;
  int iStack_3fc;
  byte bStack_3ec;
  char cStack_3e9;
  byte bStack_3e8;
  undefined1 auStack_3e0 [100];
  undefined1 auStack_37c [100];
  int iStack_318;
  int iStack_314;
  int iStack_310;
  undefined4 uStack_2fc;
  uint uStack_2f8;
  undefined1 uStack_284;
  byte bStack_283;
  undefined1 auStack_25c [188];
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  int aiStack_e4 [7];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  if (*(short *)(param_1 + 8) != 0x1b) {
    return;
  }
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 1;
  iVar6 = func_0x0c5971f8();
  if (*(int *)(iVar6 + 0x40) == 0) {
    return;
  }
  iVar7 = func_0x0c596218(param_1);
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
  func_0x0c5972e0(iVar6,&iStack_484);
  uVar2 = *(ushort *)(iVar6 + 0x30);
  *(uint *)(iVar6 + 0x30) = *(uint *)(iVar6 + 0x30) & 0xfff70000 | 0x80000;
  func_0x0c597368(auStack_25c);
  func_0x0c597250(auStack_3e0);
  func_0x0c596640(iVar6,0x50000,auStack_25c);
  func_0x0c596cb0(iVar6,0x50000,auStack_3e0);
  *(ushort *)(iVar6 + 0x30) = uVar2;
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
  iVar8 = func_0x0c596100(iVar6,0,0x10);
  aiStack_e4[0] = iVar8;
  iVar9 = func_0x0c596100(iVar6,0,0x11);
  aiStack_e4[0] = iVar9;
  iVar10 = func_0x0c596100(iVar6,0,0x12);
  aiStack_e4[0] = iVar10;
  iVar11 = func_0x0c596100(iVar6,0,0x13);
  iVar25 = *(int *)(iVar6 + 4);
  aiStack_e4[0] = iVar11;
  iVar12 = FUN_0c9090bc(*(undefined2 *)(iVar25 + 0x42),(int)*(char *)(iVar25 + 0x44));
  iVar13 = FUN_0c909004(*(undefined2 *)(iVar25 + 0x42),(int)*(char *)(iVar25 + 0x44),1);
  uVar17 = (uint)(6 < (iVar12 + iVar13) - 0x24U);
  uVar23 = *(uint *)(iVar25 + 0x38);
  iVar12 = func_0x0c596728(iVar6,0x20);
  if (iVar12 != 0) {
    func_0x0c597770();
    iVar12 = func_0x0c5970d8();
    if (iVar12 == 0) {
      if (uVar23 == 0xffff) {
        uVar23 = func_0x0c596220(iVar6);
        *(uint *)(iVar25 + 0x38) = uVar23;
      }
      goto LAB_0c7054ec;
    }
  }
  uVar23 = 0xffff;
  if (*(int *)(iVar25 + 0x38) != 0xffff) {
    *(undefined4 *)(iVar25 + 0x38) = 0xffff;
  }
LAB_0c7054ec:
  uVar18 = *(uint *)(iVar6 + 0x40);
  if (uVar23 < uVar18) {
    iVar12 = func_0x0c5967a0(iVar6,uVar23);
    if ((iVar12 != 0) && (iVar12 = FUN_0ca4803c(), iVar12 != 0)) {
      iVar12 = *(int *)(iVar6 + 0x38) + uVar23 * 0x10;
      iVar13 = *(int *)(iVar12 + 4) + iStack_480;
      iVar12 = iStack_480 + *(int *)(iVar12 + 0xc);
      func_0x0c597190(iVar6,&iStack_318);
      iStack_1a0 = iStack_318 + -5;
      iStack_198 = iStack_310 + 5;
      iStack_19c = iVar13 + -5;
      iStack_194 = iVar12 + 5;
      func_0x0c597368(aiStack_e4);
      uStack_c8 = 8;
      uStack_c4 = 0x222222ff;
      func_0x0c595d90(iVar7,aiStack_e4,&iStack_1a0);
    }
    uVar18 = *(uint *)(iVar6 + 0x40);
  }
  if (uVar18 != 0) {
    iVar12 = 0;
    uVar23 = 0;
    uVar4 = 0;
    pcStack_494 = (char *)(iVar25 + 0x38c);
    do {
      iVar13 = *(int *)(iVar6 + 0x38) + uVar23 * 0x10;
      iStack_474 = *(int *)(*(int *)(iVar6 + 0x38) + uVar23 * 0x10) + iStack_484;
      iStack_46c = iStack_484 + *(int *)(iVar13 + 8);
      iStack_470 = *(int *)(iVar13 + 4) + iStack_480;
      iStack_468 = iStack_480 + *(int *)(iVar13 + 0xc);
      do {
        iVar13 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar12 * 4),0x2cd03408);
        iVar24 = iVar12 * 4;
        iVar12 = iVar12 + 1;
      } while (iVar13 == 0);
      uStack_49c = func_0x0c596f48(&iStack_474,iVar7 + 0x18);
      bVar35 = (byte)in_r12;
      if (uStack_49c != 0) {
        uVar18 = *(uint *)(*(int *)(iVar6 + 0x3c) + uVar23 * 4);
        if (-1 < (int)(uVar18 << 0x1b)) {
          if ((int)(uVar18 << 0x17) < 0) {
            if ((uVar18 & 0x40) == 0) {
              if (uVar23 == *(uint *)(iVar6 + 0x48)) {
                uVar30 = 0x21;
                uVar31 = 1;
LAB_0c705ef8:
                if ((uVar2 & 0x20) == 0) {
                  uVar30 = uVar31;
                }
                if ((int)((uint)uVar2 << 0x1e) < 0) {
                  uVar31 = uVar30 | 2;
                  uVar32 = uVar30;
                  uVar30 = uVar31;
                  if ((uVar2 & 4) != 0) {
LAB_0c705f18:
                    uVar30 = uVar31 | 4;
                    uVar32 = uVar31;
                  }
                  uVar31 = uVar30;
                  if ((uVar2 & 8) == 0) {
                    uVar31 = uVar32 & 0x20;
                    goto LAB_0c7055a0;
                  }
                }
                else {
                  uVar31 = uVar30;
                  if ((uVar2 & 4) != 0) goto LAB_0c705f18;
                  if ((uVar2 & 8) == 0) {
                    if (uVar30 == 0) goto LAB_0c7058fe;
                    uVar31 = uVar30 & 0x20;
                    goto LAB_0c7055a0;
                  }
                }
                uVar30 = uVar31 | 8;
                uVar31 = uVar31 & 0x20;
              }
              else {
                uVar30 = 1;
                uVar31 = 0;
              }
            }
            else {
              uVar30 = 0x81;
LAB_0c705a52:
              uVar31 = 0;
            }
LAB_0c7055a0:
            if (uVar4 == uVar30) {
              func_0x0c596958(&iStack_318,&iStack_1a0,0xbc);
              func_0x0c596958(auStack_444,auStack_37c,100);
            }
            else {
              *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
              *(ushort *)(iVar6 + 0x30) = uVar30;
              func_0x0c597368(&iStack_1a0);
              func_0x0c597250(auStack_37c);
              func_0x0c596640(iVar6,0x50000,&iStack_1a0);
              func_0x0c596cb0(iVar6,0x50000,auStack_37c);
              *(ushort *)(iVar6 + 0x30) = uVar2;
              *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
              func_0x0c596958(&iStack_318,&iStack_1a0,0xbc);
              func_0x0c596958(auStack_444,auStack_37c,100);
              uVar4 = uVar30;
            }
          }
          else {
            if ((uVar18 & 0x40) != 0) {
              uVar30 = 0x80;
              goto LAB_0c705a52;
            }
            if (uVar23 == *(uint *)(iVar6 + 0x48)) {
              uVar30 = 0x20;
              uVar31 = 0;
              goto LAB_0c705ef8;
            }
LAB_0c7058fe:
            func_0x0c596958(&iStack_318,auStack_25c,0xbc);
            func_0x0c596958(auStack_444,auStack_3e0,100);
            uVar31 = 0;
          }
          piStack_498 = &iStack_318;
          if (0xf < (bStack_283 & 0x1f)) {
            bVar3 = bStack_283 & 0xe0;
            bVar38 = iStack_474 != *(int *)(iVar6 + 0x1c) + iVar10;
            if (bVar38) {
              bStack_283 = 0xf;
              bVar35 = 0xd;
              bVar26 = 0xc;
              bVar27 = 6;
              bVar28 = 4;
            }
            else {
              bStack_283 = 0xb;
              bVar26 = 8;
              bVar27 = 2;
              bVar28 = 0;
            }
            if (bVar38) {
              bVar14 = 0xe;
              bVar37 = 5;
              bVar29 = 7;
            }
            else {
              bVar35 = 9;
              bVar14 = 10;
              bVar37 = 1;
              bVar29 = 3;
            }
            if (iStack_46c == *(int *)(iVar6 + 0x24) - iVar11) {
              bVar35 = bVar37;
              bVar14 = bVar27;
              bVar26 = bVar28;
              bStack_283 = bVar29;
            }
            if (*(int *)(iVar6 + 0x20) + iVar8 == iStack_470) {
              bStack_283 = bVar35 & 0x1f;
              bVar14 = bVar26;
            }
            bStack_283 = bVar3 | bStack_283;
            if (*(int *)(iVar6 + 0x28) - iVar9 == iStack_468) {
              bStack_283 = bVar3 | bVar14;
            }
          }
          iVar13 = (iStack_468 - iStack_470) + 1;
          if ((uVar31 != 0) && (*(int *)(*(int *)(iVar6 + 0x3c) + uVar23 * 4) << 0x15 < 0)) {
            iStack_470 = iStack_470 - iVar13;
          }
          uStack_43c = uVar23;
          if (*(char *)(*(int *)(iVar6 + 4) + 0x1fc) == '\x01') {
            if ((iStack_314 != 0x50000) || (iVar33 = uStack_49c, iStack_440 != 0x50000))
            goto LAB_0c70573a;
LAB_0c705852:
            if ((int)uVar23 < 7) {
              uStack_2f8 = uStack_2f8 & 0xffffff00;
              uStack_284 = 0;
              if (cRam20109d0e == '\0') {
                if ((uVar23 == 0) || (uVar23 == 6)) {
                  iVar36 = func_0x0c5977e8(iVar6,uVar23,0x1000);
                  if ((iVar36 == 0) && (iVar36 = func_0x0c5977e8(iVar6,uVar23,0x2000), iVar36 == 0))
                  {
                    bStack_3ec = 0x99;
                  }
                  else if (cRam20109d0e == '\0') {
                    bStack_3ec = 0xff;
                  }
                }
                uStack_40c = 0xffff;
                uStack_40a = 0xff;
              }
              else {
                if ((uVar23 == 0) || (uVar23 == 6)) {
                  bStack_3ec = 0x4c;
                }
LAB_0c705d4a:
                uStack_284 = 0;
                uStack_40c = 0;
                uStack_40a = 0;
              }
            }
            else {
              iVar36 = func_0x0c5977e8(iVar6,uVar23,0x40);
              if (iVar36 == 0) {
                iVar36 = func_0x0c5977e8(iVar6,uVar23,0x8000);
                if ((iVar36 == 0) && (iVar36 = func_0x0c5977e8(iVar6,uVar23,0x40000), iVar36 == 0))
                {
                  iVar36 = func_0x0c5977e8(iVar6,uVar23,0x4000);
                  if (iVar36 == 0) {
                    uStack_2f8 = uStack_2f8 & 0xffffff00;
                    uStack_284 = 0;
                    if (cRam20109d0e != '\0') goto LAB_0c705d4a;
                    uStack_40c = 0xffff;
                    bStack_3ec = 0xff;
                    uStack_40a = 0xff;
                  }
                  else {
                    uStack_2f8 = 0x4788ffff;
                    if (cRam20109d0e == '\0') {
                      uStack_284 = 0;
                      uStack_40c = 0xffff;
                      uStack_40a = 0xff;
                      uStack_2fc = 8;
                      if ((int)((0x41U >> ((int)uVar23 % 7 & 0xffU)) << 0x1f) < 0) {
                        bStack_3ec = 0xff;
                      }
                    }
                    else {
                      uStack_284 = 0;
                      uStack_2fc = 10;
                      uStack_40c = 0xffff;
                      uStack_40a = 0xff;
                    }
                  }
                }
                else {
                  uStack_284 = 0;
                  uStack_2f8 = uStack_2f8 & 0xffffff00;
                }
              }
              else {
                bStack_3ec = 0;
                uStack_2f8 = uStack_2f8 & 0xffffff00;
                uStack_284 = 0;
              }
            }
            iVar36 = func_0x0c5977e8(iVar6,uVar23,0x1000);
            if (iVar36 != 0) {
              iVar36 = func_0x0c5977e8(iVar6,uVar23,0x4000);
              if (iVar36 != 0) goto LAB_0c705eae;
              uStack_49c = iVar33;
              if (cRam20109d0e == '\0') {
                uStack_40c = 0x4238;
                uStack_40a = 0xfa;
                goto LAB_0c7058c2;
              }
              goto LAB_0c705740;
            }
            iVar36 = func_0x0c5977e8(iVar6,uVar23,0x2000);
            if ((iVar36 == 0) || (iVar36 = func_0x0c5977e8(iVar6,uVar23,0x4000), iVar36 != 0)) {
LAB_0c705eae:
              if (iVar33 == 0) {
                uStack_49c = 0;
              }
              goto LAB_0c70573a;
            }
            uStack_49c = iVar33;
            if (cRam20109d0e != '\0') goto LAB_0c705740;
            uStack_40c = 0x88ff;
            uStack_40a = 0x47;
LAB_0c7058c2:
            bStack_3ec = 0xff;
            uStack_49c = iVar33;
LAB_0c7058d8:
            iStack_460 = iStack_470 + -5 + uVar17 * -8;
            iVar36 = iStack_468 + 5 + uVar17 * 8;
            iVar33 = iStack_46c + 4;
            iStack_464 = iStack_474 + -4;
          }
          else {
            if (iStack_314 == 0x50000) {
              if (iStack_440 == 0x50000) {
                iVar33 = 0;
                goto LAB_0c705852;
              }
              uStack_49c = 0;
            }
            else {
              uStack_49c = 0;
            }
LAB_0c70573a:
            if (cRam20109d0e == '\0') goto LAB_0c7058d8;
LAB_0c705740:
            iStack_460 = iStack_470 + -5;
            iVar36 = iStack_468 + 5;
            iStack_464 = iStack_474 + -2;
            iVar33 = iStack_46c + 2;
          }
          iVar33 = (iVar33 - iStack_464) + 1;
          iVar36 = (iVar36 - iStack_460) + 1;
          iStack_458 = iVar36;
          if (iVar33 <= iVar36) {
            iStack_458 = iVar33;
          }
          iVar36 = iVar36 - iStack_458;
          iStack_464 = iStack_464 + (iVar33 - iStack_458) / 2;
          in_r12 = iVar36 - (iVar36 >> 0x1f);
          iStack_460 = iStack_460 + iVar36 / 2;
          iStack_45c = iStack_464 + iStack_458;
          iStack_458 = iStack_460 + iStack_458;
          func_0x0c595d90(iVar7,piStack_498,&iStack_464);
          cVar16 = cStack_3e9;
          iVar5 = iStack_3fc;
          iVar36 = iStack_400;
          iVar33 = iStack_418;
          if ((2 < bStack_3ec) || (*(char *)(*(int *)(iVar6 + 4) + 0x1fc) == '\x02')) {
            iVar19 = (iStack_47c - iStack_484) + 1;
            uVar20 = *(undefined4 *)(*(int *)(iVar6 + 0x34) + iVar24);
            if ((iStack_418 == *(int *)(iVar25 + 0x3c0)) &&
               ((((iStack_3fc == *(int *)(iVar25 + 0x3c4) &&
                  (iStack_400 == *(int *)(iVar25 + 0x3c8))) &&
                 (cVar1 = *(char *)(iVar25 + 0x3cc), cVar1 == cStack_3e9)) &&
                (iVar19 == *(int *)(iVar25 + 0x3d0))))) {
              if (uVar23 < 0x31) {
                if (*pcStack_494 == '\0') {
                  func_0x0c596f78(&iStack_48c,uVar20,iStack_418,iStack_3fc,iStack_400,iVar19,cVar1);
                  goto LAB_0c705cf8;
                }
                piVar22 = (int *)(iVar25 + 0x204 + uVar23 * 8);
                iStack_48c = *piVar22;
                iStack_488 = piVar22[1];
              }
              else {
                func_0x0c596f78(&iStack_48c,uVar20,iStack_418,iStack_3fc,iStack_400,iVar19,cVar1);
              }
            }
            else {
              func_0x0c596f78(&iStack_48c,uVar20,iStack_418,iStack_3fc,iStack_400,iVar19,cStack_3e9)
              ;
              if (uVar23 < 0x31) {
                func_0x0c595e00((char *)(iVar25 + 0x38c),0,0x31);
                *(int *)(iVar25 + 0x3c0) = iVar33;
                *(int *)(iVar25 + 0x3c4) = iVar5;
                *(int *)(iVar25 + 0x3c8) = iVar36;
                *(char *)(iVar25 + 0x3cc) = cVar16;
                *(int *)(iVar25 + 0x3d0) = iVar19;
LAB_0c705cf8:
                piVar22 = (int *)(iVar25 + 0x204 + uVar23 * 8);
                *piVar22 = iStack_48c;
                piVar22[1] = iStack_488;
                *pcStack_494 = '\x01';
              }
            }
            uVar18 = uStack_43c;
            in_r12 = iStack_470;
            iStack_474 = iStack_474 + (((iStack_46c - iStack_474) + 1) - iStack_48c) / 2;
            iStack_470 = iStack_470 + (((iStack_468 - iStack_470) + 1) - iStack_488) / 2;
            iStack_46c = iStack_48c + iStack_474;
            iStack_468 = iStack_488 + iStack_470;
            if ((uVar31 != 0) && (*(int *)(*(int *)(iVar6 + 0x3c) + uVar23 * 4) << 0x15 < 0)) {
              iVar13 = -(iVar13 / 2);
              iStack_470 = iStack_470 + iVar13;
              iStack_468 = iStack_468 + iVar13;
            }
            bStack_3e8 = bStack_3e8 | 0x40;
            iVar13 = *(int *)(iVar6 + 4);
            uStack_428 = uVar20;
            if (uStack_49c == 0) {
              cVar16 = *(char *)(iVar13 + 0x1fc);
              if (cVar16 == '\x01') goto LAB_0c705a06;
              if (((uStack_43c * -0x49249249 + 0x12492492 < 0x24924925) ||
                  (uStack_43c == ((int)uStack_43c / 7) * 7 + 6U)) && (6 < (int)uStack_43c)) {
                iVar13 = func_0x0c5977e8(iVar6,uStack_43c,0x40);
                if (iVar13 == 0) {
                  if (cRam20109d0e == '\0') {
                    iVar13 = func_0x0c5977e8(iVar6,uVar18,0x1000);
                    if ((iVar13 == 0) &&
                       (iVar13 = func_0x0c5977e8(iVar6,uVar18,0x2000), iVar13 == 0)) {
                      bStack_3ec = 0x99;
                    }
                    else if (cRam20109d0e == '\0') {
                      bStack_3ec = 0xff;
                      iVar13 = *(int *)(iVar6 + 4);
                      cVar16 = *(char *)(iVar13 + 0x1fc);
                      goto LAB_0c705a00;
                    }
                    goto LAB_0c705fbc;
                  }
                  bStack_3ec = 0x4c;
                  iVar13 = *(int *)(iVar6 + 4);
                  cVar16 = *(char *)(iVar13 + 0x1fc);
                }
                else {
                  bStack_3ec = 0;
                  iVar13 = *(int *)(iVar6 + 4);
                  cVar16 = *(char *)(iVar13 + 0x1fc);
                }
              }
LAB_0c705a00:
              uVar18 = uStack_43c;
              if (cVar16 == '\x02') {
                uVar34 = (uint)uRam20109d0c;
                *(ushort *)(iVar13 + 0x1fe) = uRam20109d0c;
                if (uVar34 == 0) {
LAB_0c705ea8:
                  *(int *)(iVar13 + 0x200) = iRam20109d08;
                }
                else {
                  iVar24 = iRam20109d08;
                  if (iRam20109d08 == 6) {
                    iVar24 = -1;
                  }
                  *(int *)(iVar13 + 0x200) = iVar24;
                  if (uVar34 < 7) {
                    iVar33 = iVar13 + uVar34 * 4;
                    if ((0x41U >> ((int)uStack_43c % 7 & 0xffU) & 1) == 0) {
                      if (0 < *(int *)(iVar33 + 0x1d8)) {
                        uVar21 = iVar24 + 8U & 0xffff;
                        if (uVar21 == 0) {
                          if (uVar34 != 6) {
                            if (0 < *(int *)(iVar33 + 0x1dc)) {
LAB_0c705b9c:
                              uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                              goto LAB_0c705ba0;
                            }
                            goto LAB_0c70624a;
                          }
                        }
                        else if (uStack_43c == uVar21) {
                          iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                          iStack_44c = iStack_454 + 5;
                          iStack_450 = iStack_470 + -2;
                          iStack_448 = iStack_470 + 3;
                          func_0x0c597368(aiStack_e4);
                          uStack_c4 = 0xffffffff;
                          uStack_c8 = 0x7fff;
                          func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                          if (uVar34 != 6) {
                            if (0 < *(int *)(iVar33 + 0x1dc)) goto LAB_0c7062ca;
                            goto LAB_0c705bb4;
                          }
                        }
                        else if (uVar34 != 6) {
                          if (0 < *(int *)(iVar33 + 0x1dc)) goto LAB_0c705b9c;
LAB_0c705bbc:
                          if (uVar34 == 5) goto LAB_0c705a06;
                          if (0 < *(int *)(iVar33 + 0x1e0)) {
LAB_0c705bcc:
                            uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                            if (uVar15 == 0) goto LAB_0c705be6;
                            goto LAB_0c705bd2;
                          }
                          goto LAB_0c705bee;
                        }
                        goto LAB_0c705a06;
                      }
                      if (uVar34 == 6) goto LAB_0c705a06;
                      if (*(int *)(iVar33 + 0x1dc) < 1) {
LAB_0c70624a:
                        if (uVar34 == 5) goto LAB_0c705a06;
                        if ((0 < *(int *)(iVar33 + 0x1e0)) &&
                           (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c705bd2:
                          uVar21 = (uVar34 + 10 + *(int *)(iVar13 + 0x200)) - uVar15 & 0xffff;
                          if (uVar21 != 0) goto LAB_0c705be6;
                        }
                        if (uVar34 != 4) {
                          if ((0 < *(int *)(iVar33 + 0x1e4)) &&
                             (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c705c04:
                            uVar21 = (*(int *)(iVar13 + 0x200) + uVar34 + 0xb) - uVar15 & 0xffff;
                            if (uVar21 != 0) goto LAB_0c705c18;
                          }
                          if (uVar34 != 3) {
                            if ((0 < *(int *)(iVar33 + 0x1e8)) &&
                               (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c705c36:
                              uVar21 = (*(int *)(iVar13 + 0x200) + uVar34 + 0xc) - uVar15 & 0xffff;
                              if (uVar21 != 0) goto LAB_0c705c4a;
                            }
                            if (((uVar34 == 1) && (0 < *(int *)(iVar33 + 0x1ec))) &&
                               (uVar34 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar34 != 0)) {
LAB_0c705c6a:
                              uVar21 = (*(int *)(iVar13 + 0x200) + 0xe) - uVar34 & 0xffff;
                              if (uVar21 != 0) goto LAB_0c705c7a;
                            }
                          }
                        }
                      }
                      else {
                        uVar21 = 0;
LAB_0c7062ca:
                        uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                        if (uVar15 != 0) {
LAB_0c705ba0:
                          uVar21 = (uVar34 + 9 + *(int *)(iVar13 + 0x200)) - uVar15 & 0xffff;
                        }
                        if (uVar21 == 0) goto LAB_0c70624a;
LAB_0c705bb4:
                        if (uVar18 != uVar21) goto LAB_0c705bbc;
                        iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                        iStack_44c = iStack_454 + 5;
                        iStack_450 = iStack_470 + -2;
                        iStack_448 = iStack_470 + 3;
                        func_0x0c597368(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                        if (uVar34 == 5) goto LAB_0c705a06;
                        if (0 < *(int *)(iVar33 + 0x1e0)) goto LAB_0c705bcc;
LAB_0c705be6:
                        if (uVar18 == uVar21) {
                          iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                          iStack_44c = iStack_454 + 5;
                          iStack_450 = iStack_470 + -2;
                          iStack_448 = iStack_470 + 3;
                          func_0x0c597368(aiStack_e4);
                          uStack_c4 = 0xffffffff;
                          uStack_c8 = 0x7fff;
                          func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                          if (uVar34 != 4) {
                            if (0 < *(int *)(iVar33 + 0x1e4)) goto LAB_0c705bfe;
LAB_0c705c18:
                            if (uVar18 != uVar21) goto LAB_0c705c20;
                            iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                            iStack_44c = iStack_454 + 5;
                            iStack_450 = iStack_470 + -2;
                            iStack_448 = iStack_470 + 3;
                            func_0x0c597368(aiStack_e4);
                            uStack_c4 = 0xffffffff;
                            uStack_c8 = 0x7fff;
                            func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                            if (uVar34 != 3) {
                              if (0 < *(int *)(iVar33 + 0x1e8)) goto LAB_0c705c30;
                              goto LAB_0c705c4a;
                            }
                          }
                        }
                        else {
LAB_0c705bee:
                          if (uVar34 != 4) {
                            if (0 < *(int *)(iVar33 + 0x1e4)) {
LAB_0c705bfe:
                              uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                              if (uVar15 != 0) goto LAB_0c705c04;
                              goto LAB_0c705c18;
                            }
LAB_0c705c20:
                            if (uVar34 != 3) {
                              if (*(int *)(iVar33 + 0x1e8) < 1) {
LAB_0c705c52:
                                if ((uVar34 != 1) || (*(int *)(iVar33 + 0x1ec) < 1))
                                goto LAB_0c705a06;
LAB_0c705c64:
                                uVar34 = (uint)*(ushort *)(iVar13 + 0x1fe);
                                if (uVar34 != 0) goto LAB_0c705c6a;
                              }
                              else {
LAB_0c705c30:
                                uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                                if (uVar15 != 0) goto LAB_0c705c36;
LAB_0c705c4a:
                                if (uVar18 != uVar21) goto LAB_0c705c52;
                                iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                                iStack_44c = iStack_454 + 5;
                                iStack_450 = iStack_470 + -2;
                                iStack_448 = iStack_470 + 3;
                                func_0x0c597368(aiStack_e4);
                                uStack_c4 = 0xffffffff;
                                uStack_c8 = 0x7fff;
                                func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                                if (uVar34 != 1) goto LAB_0c705a06;
                                if (0 < *(int *)(iVar33 + 0x1ec)) goto LAB_0c705c64;
                              }
LAB_0c705c7a:
                              if (uVar18 == uVar21) goto LAB_0c705c82;
                            }
                          }
                        }
                      }
                    }
                    else if ((*(int *)(iVar33 + 0x1d8) < 1) ||
                            (uVar21 = iVar24 + 8U & 0xffff, uVar21 == 0)) {
                      if (uVar34 != 6) {
                        if (0 < *(int *)(iVar33 + 0x1dc)) {
LAB_0c7060bc:
                          uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
LAB_0c7060c0:
                          uVar21 = (*(int *)(iVar13 + 0x200) + uVar34 + 9) - uVar15 & 0xffff;
                          if (uVar21 != 0) goto LAB_0c7063fc;
                        }
                        if (uVar34 != 5) {
                          if ((0 < *(int *)(iVar33 + 0x1e0)) &&
                             (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c7060ee:
                            uVar21 = (uVar34 + 10 + *(int *)(iVar13 + 0x200)) - uVar15 & 0xffff;
                            if (uVar21 != 0) goto LAB_0c706100;
                          }
                          if (uVar34 != 4) {
                            if ((0 < *(int *)(iVar33 + 0x1e4)) &&
                               (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c70611e:
                              uVar21 = (uVar34 + 0xb + *(int *)(iVar13 + 0x200)) - uVar15 & 0xffff;
                              if (uVar21 != 0) goto LAB_0c706130;
                            }
                            if (uVar34 != 3) {
                              if ((0 < *(int *)(iVar33 + 0x1e8)) &&
                                 (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0)) {
LAB_0c70614e:
                                uVar21 = (uVar34 + 0xc + *(int *)(iVar13 + 0x200)) - uVar15 & 0xffff
                                ;
                                if (uVar21 != 0) goto LAB_0c706160;
                              }
                              if (((uVar34 == 1) && (0 < *(int *)(iVar33 + 0x1ec))) &&
                                 (uVar34 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar34 != 0)) {
LAB_0c706180:
                                uVar21 = (*(int *)(iVar13 + 0x200) + 0xe) - uVar34 & 0xffff;
                                if (uVar21 != 0) goto LAB_0c706190;
                              }
                            }
                          }
                        }
                      }
                    }
                    else if (uStack_43c == uVar21) {
                      bStack_3ec = 0xff;
                      iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                      iStack_44c = iStack_454 + 5;
                      iStack_450 = iStack_470 + -2;
                      iStack_448 = iStack_470 + 3;
                      func_0x0c597368(aiStack_e4);
                      uStack_c4 = 0xffffffff;
                      uStack_c8 = 0x7fff;
                      func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                      if (uVar34 != 6) {
                        if ((0 < *(int *)(iVar33 + 0x1dc)) &&
                           (uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe), uVar15 != 0))
                        goto LAB_0c7060c0;
LAB_0c7063fc:
                        if (uVar18 != uVar21) goto LAB_0c706370;
                        bStack_3ec = 0xff;
                        iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                        iStack_44c = iStack_454 + 5;
                        iStack_450 = iStack_470 + -2;
                        iStack_448 = iStack_470 + 3;
                        func_0x0c597368(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                        if (uVar34 != 5) {
                          if (0 < *(int *)(iVar33 + 0x1e0)) goto LAB_0c706382;
                          goto LAB_0c706100;
                        }
                      }
                    }
                    else if (uVar34 != 6) {
                      if (0 < *(int *)(iVar33 + 0x1dc)) goto LAB_0c7060bc;
LAB_0c706370:
                      if (uVar34 != 5) {
                        if (*(int *)(iVar33 + 0x1e0) < 1) {
LAB_0c706108:
                          if (uVar34 != 4) {
                            if (0 < *(int *)(iVar33 + 0x1e4)) {
LAB_0c706118:
                              uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                              if (uVar15 != 0) goto LAB_0c70611e;
                              goto LAB_0c706130;
                            }
                            goto LAB_0c706138;
                          }
                          goto LAB_0c705a06;
                        }
LAB_0c706382:
                        uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                        if (uVar15 != 0) goto LAB_0c7060ee;
LAB_0c706100:
                        if (uVar18 != uVar21) goto LAB_0c706108;
                        bStack_3ec = 0xff;
                        iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                        iStack_44c = iStack_454 + 5;
                        iStack_450 = iStack_470 + -2;
                        iStack_448 = iStack_470 + 3;
                        func_0x0c597368(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                        if (uVar34 == 4) goto LAB_0c705a06;
                        if (0 < *(int *)(iVar33 + 0x1e4)) goto LAB_0c706118;
LAB_0c706130:
                        if (uVar18 != uVar21) {
LAB_0c706138:
                          if (uVar34 != 3) {
                            if (0 < *(int *)(iVar33 + 0x1e8)) goto LAB_0c706148;
                            goto LAB_0c706168;
                          }
                          goto LAB_0c705a06;
                        }
                        bStack_3ec = 0xff;
                        iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                        iStack_44c = iStack_454 + 5;
                        iStack_450 = iStack_470 + -2;
                        iStack_448 = iStack_470 + 3;
                        func_0x0c597368(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                        if (uVar34 == 3) goto LAB_0c705a06;
                        if (0 < *(int *)(iVar33 + 0x1e8)) {
LAB_0c706148:
                          uVar15 = (uint)*(ushort *)(iVar13 + 0x1fe);
                          if (uVar15 != 0) goto LAB_0c70614e;
                        }
LAB_0c706160:
                        if (uVar18 == uVar21) {
                          bStack_3ec = 0xff;
                          iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                          iStack_44c = iStack_454 + 5;
                          iStack_450 = iStack_470 + -2;
                          iStack_448 = iStack_470 + 3;
                          func_0x0c597368(aiStack_e4);
                          uStack_c4 = 0xffffffff;
                          uStack_c8 = 0x7fff;
                          func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                          if (uVar34 != 1) goto LAB_0c705a06;
                          if (0 < *(int *)(iVar33 + 0x1ec)) goto LAB_0c70617a;
                        }
                        else {
LAB_0c706168:
                          if ((uVar34 != 1) || (*(int *)(iVar33 + 0x1ec) < 1)) goto LAB_0c705a06;
LAB_0c70617a:
                          uVar34 = (uint)*(ushort *)(iVar13 + 0x1fe);
                          if (uVar34 != 0) goto LAB_0c706180;
                        }
LAB_0c706190:
                        if (uVar18 != uVar21) goto LAB_0c705a06;
                        bStack_3ec = 0xff;
LAB_0c705c82:
                        iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                        iStack_44c = iStack_454 + 5;
                        iStack_450 = iStack_470 + -2;
                        iStack_448 = iStack_470 + 3;
                        func_0x0c597368(aiStack_e4);
                        uStack_c4 = 0xffffffff;
                        uStack_c8 = 0x7fff;
                        func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                      }
                    }
                  }
                }
              }
            }
            else {
              cVar16 = *(char *)(iVar13 + 0x1fc);
              if (cVar16 != '\x01') goto LAB_0c705a00;
              iVar24 = (int)uStack_43c % 7;
              if ((iVar24 == 0) || (uStack_43c == ((int)uStack_43c / 7) * 7 + 6U)) {
                if (6 < (int)uStack_43c) {
                  iVar33 = func_0x0c5977e8(iVar6,uStack_43c,0x40);
                  if (iVar33 == 0) {
                    iVar33 = func_0x0c5977e8(iVar6,uVar18,0x4000);
                    if (iVar33 == 0) {
                      iVar33 = func_0x0c5977e8(iVar6,uVar18,0x1000);
                      if ((iVar33 == 0) &&
                         (iVar33 = func_0x0c5977e8(iVar6,uVar18,0x2000), iVar33 == 0)) {
                        bStack_3ec = 0x99;
                      }
                      else if (cRam20109d0e == '\0') goto LAB_0c7062e8;
                    }
                    else {
LAB_0c7062e8:
                      bStack_3ec = 0xff;
                    }
                  }
                  else {
                    bStack_3ec = 0;
                  }
                  uStack_4a0 = (uint)*(byte *)(iVar13 + 500);
                  uStack_49c = (int)*(char *)(iVar13 + 0x3f) + uStack_4a0 & 0xffff;
                  uVar34 = uStack_49c - 1 & 0xffff;
                  if ((int)uVar18 < (int)uVar34) goto LAB_0c705fbc;
                  goto LAB_0c705fb4;
                }
              }
              else {
                uStack_4a0 = (uint)*(byte *)(iVar13 + 500);
                uStack_49c = (int)*(char *)(iVar13 + 0x3f) + uStack_4a0 & 0xffff;
                uVar34 = uStack_49c - 1 & 0xffff;
                if ((int)uVar34 <= (int)uStack_43c) {
LAB_0c705fb4:
                  if ((int)(uVar34 + 6) < (int)uVar18) {
LAB_0c705fbc:
                    iVar13 = *(int *)(iVar6 + 4);
                    cVar16 = *(char *)(iVar13 + 0x1fc);
                    goto LAB_0c705a00;
                  }
                  iVar33 = FUN_0c9090bc(*(undefined2 *)(iVar13 + 0x3c),(int)*(char *)(iVar13 + 0x3e)
                                       );
                  uVar20 = FUN_0c909004(*(undefined2 *)(iVar13 + 0x3c),(int)*(char *)(iVar13 + 0x3e)
                                       );
                  *(undefined4 *)(iVar13 + 0x200) = uVar20;
                  iRam20109d08 = FUN_0c909004(*(undefined2 *)(iVar13 + 0x3c),
                                              (int)*(char *)(iVar13 + 0x3e),iVar33);
                  uVar21 = iVar33 + (uStack_4a0 - 1) & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 0;
LAB_0c706a6c:
                    *(ushort *)(iVar13 + 0x1fe) = uRam20109d0c;
                    iVar13 = *(int *)(iVar6 + 4);
                    cVar16 = *(char *)(iVar13 + 0x1fc);
                    goto LAB_0c705a00;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1d8)) && (uVar18 == uVar34)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  if (uVar21 < uStack_49c) {
                    uRam20109d0c = 1;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1dc)) && (uStack_49c == uVar18)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  uVar34 = uStack_49c + 1 & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 2;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1e0)) && (uVar34 == uVar18)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  uVar34 = uStack_49c + 2 & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 3;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1e4)) && (uVar18 == uVar34)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  uVar34 = uStack_49c + 3 & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 4;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1e8)) && (uVar18 == uVar34)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  uVar34 = uStack_49c + 4 & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 5;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1ec)) && (uVar18 == uVar34)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  uVar34 = uStack_49c + 5 & 0xffff;
                  if (uVar21 < uVar34) {
                    uRam20109d0c = 6;
                    goto LAB_0c706a6c;
                  }
                  if ((0 < *(int *)(iVar13 + 0x1f0)) && (uVar18 == uVar34)) {
                    if ((int)((0x1040U >> (iVar24 + 6U & 0xff)) << 0x1f) < 0) {
                      bStack_3ec = 0xff;
                    }
                    iStack_454 = iStack_474 + ((iStack_46c - iStack_474) + -5 >> 1);
                    iStack_44c = iStack_454 + 5;
                    iStack_450 = iStack_470 + -2;
                    iStack_448 = iStack_470 + 3;
                    func_0x0c597368(aiStack_e4);
                    uStack_c4 = 0xffffffff;
                    uStack_c8 = 0x7fff;
                    func_0x0c595d90(iVar7,aiStack_e4,&iStack_454);
                  }
                  *(undefined2 *)(iVar13 + 0x1fe) = 0;
                  iVar13 = *(int *)(iVar6 + 4);
                  uRam20109d0c = 0;
                  if (*(char *)(iVar13 + 0x1fc) != '\x02') goto LAB_0c705a06;
                  *(undefined2 *)(iVar13 + 0x1fe) = 0;
                  goto LAB_0c705ea8;
                }
              }
            }
LAB_0c705a06:
            func_0x0c595e10(iVar7,auStack_444,&iStack_474);
          }
        }
      }
      uVar23 = uVar23 + 1;
      pcStack_494 = pcStack_494 + 1;
    } while (uVar23 < *(uint *)(iVar6 + 0x40));
  }
  *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
  return;
}



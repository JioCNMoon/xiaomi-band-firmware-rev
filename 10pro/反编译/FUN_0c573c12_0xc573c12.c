// FUN_0c573c12 @ 0xc573c12  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c573c12(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  int iStack_60;
  int iStack_54;
  int iStack_34;
  undefined1 auStack_30 [12];
  
  bRam2011d288 = (byte)param_4;
  iRam2011d284 = param_4;
  iRam2011d28c = param_4;
  iRam2011d290 = param_4;
  bRam2011d294 = bRam2011d288;
  iRam2011d298 = param_4;
  iRam2011d29c = param_4;
  bRam2011d2a0 = bRam2011d288;
  iRam2011d2a4 = param_4;
  iRam2011d2a8 = param_4;
  bRam2011d2ac = bRam2011d288;
  iRam2011d2b0 = param_4;
  iRam2011d2b4 = param_4;
  bRam2011d2b8 = bRam2011d288;
  iRam2011d2bc = param_4;
  iRam2011d2c0 = param_4;
  bRam2011d2c4 = bRam2011d288;
  iRam2011d2c8 = param_4;
  iRam2011d2cc = param_4;
  bRam2011d2d0 = bRam2011d288;
  iRam2011d2d4 = param_4;
  iStack_34 = param_4;
  FUN_0c5fbcf8(&iStack_34);
  if (iRam2011d2ec != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d2ec = 0;
  iRam2011d2ec = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(iRam2011d2ec,0x2cbdc380);
  func_0x0c4c9188(iRam2011d2ec,9,0,0);
  if (iRam2011d2e8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d2e8 = 0;
  iRam2011d2e8 = func_0x0c4c94c0(iRam2011d2ec);
  if (iRam2011d2e4 != 0) {
    func_0x0c4c8de8(iRam2011d2e4);
  }
  iRam2011d2e4 = 0;
  iRam2011d2e4 = func_0x0c4c8d58(iRam2011d2ec,0);
  func_0x0c4c7fa0(iRam2011d2e4,0x2cbdc3a8);
  iVar12 = iStack_34;
  FUN_0c131664(auStack_30);
  iVar3 = FUN_0c134990(auStack_30);
  FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc210,0x2cd38298,*(undefined4 *)(iVar3 + 8));
  uVar11 = *(uint *)(iVar3 + 8);
  uVar16 = uVar11;
  if ((int)uVar11 < 6) {
    uVar16 = 6;
  }
  iVar18 = uVar11 + 1;
  uVar17 = uVar16 - 6;
  uVar13 = uVar11;
  uVar8 = uVar17;
  iVar3 = iVar18;
  FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc210,0x2cd38298,uVar11,uVar17,iVar18);
  if ((iVar12 == 0) || (iVar18 <= (int)uVar17)) {
    FUN_0c130d20(6,0x2cb91a9c,0x2cbdc210,0x2cd382b0,0,uVar8,iVar3);
  }
  else {
    iStack_54 = 0;
    if ((int)uVar17 < 0x18) {
      iVar18 = (uVar11 - (uVar16 - 7)) + uVar17 + -1;
      if (0x16 < iVar18) {
        iVar18 = 0x17;
      }
      iStack_60 = 0x2011d284;
      do {
        uVar20 = uVar17;
        uVar17 = 0;
        iVar24 = 0;
        iVar22 = 0;
        iVar23 = 0;
        iVar21 = uVar20 * 4;
        do {
          uVar13 = 0;
          iVar6 = iStack_54;
          do {
            while ((*(uint *)(iVar12 + (iVar21 + iVar23 + 10) * 4 + 4) & 1 << (uVar13 & 0xff)) == 0)
            {
              uVar13 = uVar13 + 1;
              iStack_54 = iVar6;
              if (uVar13 == 0x20) goto LAB_0c57465a;
            }
            uVar8 = uVar17 + uVar13 & 0xff;
            iVar22 = iVar22 + uVar8;
            uVar13 = uVar13 + 1;
            FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298,uVar20,uVar8,iVar3);
            iVar24 = iVar24 + 1;
            iVar6 = 1;
            iStack_54 = 1;
          } while (uVar13 != 0x20);
LAB_0c57465a:
          iVar23 = iVar23 + 1;
          uVar17 = uVar17 + 0x20 & 0xff;
        } while (iVar23 != 4);
        if (iVar24 == 0) {
          uVar7 = 0;
        }
        else {
          uVar7 = (undefined1)(iVar22 / iVar24);
        }
        *(undefined1 *)(iStack_60 + 4) = uVar7;
        iVar23 = iVar12 + uVar20 * 0x10;
        uVar17 = *(uint *)(iVar23 + 0x1b8);
        uVar13 = *(uint *)(iVar23 + 0x1b4);
        uVar14 = *(uint *)(iVar23 + 0x1b0);
        uVar19 = *(uint *)(iVar23 + 0x1ac);
        if (uVar17 < uVar13) {
          if (uVar13 < uVar14) {
LAB_0c5747d8:
            if (uVar14 < uVar19) goto LAB_0c5747f6;
            iVar22 = 1;
            uVar17 = uVar14;
          }
          else if (uVar13 < uVar19) {
LAB_0c5747f6:
            iVar22 = 0;
            uVar17 = uVar19;
          }
          else {
            iVar22 = 2;
            uVar17 = uVar13;
          }
LAB_0c5746b6:
          iVar24 = 0;
          do {
            if (iVar22 != iVar24) {
              while (*(uint *)(iVar12 + (iVar21 + iVar24 + 0x6a) * 4 + 4) == uVar17) {
                uVar13 = 0;
                cVar15 = '\0';
                iVar6 = 0;
                iVar25 = 0;
                do {
                  uVar14 = 0;
                  do {
                    if ((1 << (uVar14 & 0xff) & *(uint *)(iVar12 + (iVar21 + iVar25 + 10) * 4 + 4))
                        != 0) {
                      cVar15 = cVar15 + '\x01';
                      iVar6 = iVar6 + (uVar13 + uVar14 & 0xff);
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 != 0x20);
                  iVar25 = iVar25 + 1;
                  uVar13 = uVar13 + 0x20 & 0xff;
                } while (iVar25 != 4);
                uVar26 = FUN_0c67ddb8(iVar6);
                uVar27 = FUN_0c67ddd8(cVar15);
                uVar5 = _fusion_center_update_image
                                  ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                                   (int)((ulonglong)uVar27 >> 0x20));
                uVar26 = FUN_0c685550(uVar5);
                uVar13 = FUN_0c67e45c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                uVar13 = uVar13 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258,uVar13);
                if (0x18 < uVar13 - 1) {
                  if (uVar13 - 0x1a < 0x19) {
                    iVar22 = 1;
                  }
                  else if (uVar13 - 0x33 < 0x1e) {
                    iVar22 = 2;
                  }
                  else if (uVar13 - 0x51 < 0x14) {
                    iVar22 = 3;
                  }
                  break;
                }
                iVar24 = iVar24 + 1;
                iVar22 = 0;
                if (iVar24 == 4) goto LAB_0c574972;
              }
            }
            iVar24 = iVar24 + 1;
          } while (iVar24 != 4);
          if (iVar22 == 0) {
LAB_0c574972:
            uVar5 = 0x2cbdc2bc;
          }
          else if (iVar22 == 1) {
            uVar5 = 0x2cbdc338;
          }
          else {
            if (iVar22 != 2) goto LAB_0c5747f2;
            uVar5 = 0x2cbdc30c;
          }
        }
        else {
          if (uVar17 < uVar14) goto LAB_0c5747d8;
          if (uVar17 < uVar19) goto LAB_0c5747f6;
          if (uVar17 != 0) {
            iVar22 = 3;
            goto LAB_0c5746b6;
          }
LAB_0c5747f2:
          uVar5 = 0x2cbdc2e4;
        }
        *(undefined4 *)(iStack_60 + 8) = uVar5;
        uVar14 = *(uint *)(iVar23 + 0x1b4);
        iVar23 = iVar12 + uVar20 * 0x10;
        uVar17 = *(uint *)(iVar23 + 0x1b8);
        uVar19 = *(uint *)(iVar23 + 0x1ac);
        uVar13 = *(uint *)(iVar23 + 0x1b0);
        if (uVar17 < uVar14) {
          if (uVar14 < uVar13) {
LAB_0c5747fc:
            if (uVar13 < uVar19) goto LAB_0c57481a;
            uVar10 = 1;
            uVar17 = uVar13;
          }
          else if (uVar14 < uVar19) {
LAB_0c57481a:
            uVar10 = 0;
            uVar17 = uVar19;
          }
          else {
            uVar10 = 2;
            uVar17 = uVar14;
          }
LAB_0c574726:
          uVar13 = 0;
          do {
            if (uVar10 != uVar13) {
              while (*(uint *)(iVar12 + (iVar21 + uVar13 + 0x6a) * 4 + 4) == uVar17) {
                uVar14 = 0;
                cVar15 = '\0';
                iVar23 = 0;
                iVar22 = 0;
                do {
                  uVar19 = 0;
                  do {
                    if ((1 << (uVar19 & 0xff) & *(uint *)(iVar12 + (iVar21 + iVar22 + 10) * 4 + 4))
                        != 0) {
                      cVar15 = cVar15 + '\x01';
                      iVar23 = iVar23 + (uVar14 + uVar19 & 0xff);
                    }
                    uVar19 = uVar19 + 1;
                  } while (uVar19 != 0x20);
                  iVar22 = iVar22 + 1;
                  uVar14 = uVar14 + 0x20 & 0xff;
                } while (iVar22 != 4);
                uVar26 = FUN_0c67ddb8(iVar23);
                uVar27 = FUN_0c67ddd8(cVar15);
                uVar5 = _fusion_center_update_image
                                  ((int)uVar26,(int)((ulonglong)uVar26 >> 0x20),(int)uVar27,
                                   (int)((ulonglong)uVar27 >> 0x20));
                uVar26 = FUN_0c685550(uVar5);
                uVar14 = FUN_0c67e45c((int)uVar26,(int)((ulonglong)uVar26 >> 0x20));
                uVar14 = uVar14 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258,uVar14);
                if (0x18 < uVar14 - 1) {
                  if (uVar14 - 0x1a < 0x19) {
                    uVar10 = 1;
                  }
                  else if (uVar14 - 0x33 < 0x1e) {
                    uVar10 = 2;
                  }
                  else if (uVar14 - 0x51 < 0x14) {
                    uVar10 = 3;
                  }
                  break;
                }
                uVar13 = uVar13 + 1;
                uVar10 = 0;
                if (uVar13 == 4) {
                  uVar10 = 0;
                  goto LAB_0c574758;
                }
              }
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 != 4);
        }
        else {
          if (uVar17 < uVar13) goto LAB_0c5747fc;
          if (uVar17 < uVar19) goto LAB_0c57481a;
          uVar10 = 4;
          if (uVar17 != 0) {
            uVar10 = 3;
            goto LAB_0c574726;
          }
        }
LAB_0c574758:
        uVar13 = uVar10;
        FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd38244,uVar10);
        uVar17 = uVar20 + 1;
        *(char *)(iStack_60 + 5) = (char)uVar10;
        iStack_60 = iStack_60 + 0xc;
      } while ((int)uVar17 <= iVar18);
      if ((int)uVar20 < (int)uVar11) goto LAB_0c573d2a;
    }
    else {
LAB_0c573d2a:
      iVar3 = (uVar17 - uVar16) * 0xc + 0x2011d284;
      do {
        iVar23 = 0;
        iVar18 = 0;
        iVar21 = 0;
        uVar16 = 0;
        do {
          uVar20 = 0;
          iVar22 = iStack_54;
          do {
            while ((1 << (uVar20 & 0xff) & *(uint *)(iVar12 + (uVar17 * 4 + iVar23 + 10) * 4 + 4))
                   == 0) {
              uVar20 = uVar20 + 1;
              iStack_54 = iVar22;
              if (uVar20 == 0x20) goto LAB_0c573daa;
            }
            uVar8 = uVar16 + uVar20 & 0xff;
            iVar21 = iVar21 + uVar8;
            uVar20 = uVar20 + 1;
            uVar13 = uVar17;
            FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298,uVar17,uVar8);
            iVar18 = iVar18 + 1;
            iVar22 = 1;
            iStack_54 = 1;
          } while (uVar20 != 0x20);
LAB_0c573daa:
          iVar23 = iVar23 + 1;
          uVar16 = uVar16 + 0x20 & 0xff;
        } while (iVar23 != 4);
        if (iVar18 == 0) {
          *(undefined1 *)(iVar3 + 0x4c) = 0;
          FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c,uVar13,uVar8);
          *(undefined4 *)(iVar3 + 0x50) = 0;
        }
        else {
          *(char *)(iVar3 + 0x4c) = (char)(iVar21 / iVar18);
          FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c,uVar13,uVar8);
          *(undefined4 *)(iVar3 + 0x50) = 0;
        }
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd38244,uVar13,uVar8);
        *(undefined1 *)(iVar3 + 0x4d) = 4;
        iVar3 = iVar3 + 0xc;
        bVar1 = (int)uVar17 < (int)uVar11;
        uVar17 = uVar17 + 1;
      } while (bVar1);
    }
    FUN_0c130d20(6,0x2cb91a9c,0x2cbdc210,0x2cd382b0,iStack_54);
    uVar5 = iRam2011d2e8;
    if (iStack_54 != 0) {
      bVar2 = *(byte *)(iStack_34 + 0x10);
      uVar4 = Keyboard(0x2010d078);
      func_0x0c4c90d8(uVar5,uVar4,0xffffff,0x2cbbd668,bVar2);
      uVar5 = iRam2011d2e8;
      uVar4 = Keyboard(0x2010cee0);
      if (bVar2 < 0x1a) {
        uVar9 = 0x2cbdc360;
      }
      else if (bVar2 < 0x33) {
        uVar9 = 0x2cbdc368;
      }
      else {
        uVar9 = 0x2cbdc378;
        if (bVar2 < 0x51) {
          uVar9 = 0x2cbdc370;
        }
      }
      func_0x0c4c90d8(uVar5,uVar4,0xffffff,0x2cb417c4,uVar9);
      func_0x0c4c9188(iRam2011d2e8,1,4,0xfffffff6);
      func_0x0c4c8ef0(iRam2011d2e4,iRam2011d2e8,0x14,0,5);
      uVar5 = iRam2011d2ec;
      uVar11 = bRam2011d288 - 1;
      uVar16 = uVar11;
      if (uVar11 < 100) {
        uVar16 = 1;
      }
      if (99 < uVar11) {
        uVar16 = 0;
      }
      if (bRam2011d294 - 1 < 100) {
        uVar16 = uVar16 + 1;
      }
      if (bRam2011d2a0 - 1 < 100) {
        uVar16 = uVar16 + 1;
      }
      if (bRam2011d2a0 - 1 < 100) {
        uVar16 = uVar16 & 0xff;
      }
      if (bRam2011d2ac - 1 < 100) {
        uVar16 = uVar16 + 1;
      }
      if (bRam2011d2ac - 1 < 100) {
        uVar16 = uVar16 & 0xff;
      }
      if (bRam2011d2b8 - 1 < 100) {
        uVar16 = uVar16 + 1;
      }
      if (bRam2011d2b8 - 1 < 100) {
        uVar16 = uVar16 & 0xff;
      }
      if (bRam2011d2c4 - 1 < 100) {
        uVar16 = uVar16 + 1;
      }
      if (bRam2011d2c4 - 1 < 100) {
        uVar16 = uVar16 & 0xff;
      }
      if (bRam2011d2d0 - 1 < 100) {
        uVar16 = uVar16 + 1 & 0xff;
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230,uVar16);
        if (bRam2011d288 - 1 < 100) {
LAB_0c573f6e:
          if ((iRam2011d28c != 0) && (bRam2011d289 < 4)) {
            fRam2011d250 = (float)(longlong)((short)(ushort)bRam2011d289 * 0x15 + 0x3a);
            iVar12 = 1;
            uRam2011d24c = 0x41c00000;
            goto LAB_0c573f9c;
          }
          FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,0,bRam2011d289);
        }
        iVar12 = 0;
        if (bRam2011d294 - 1 < 100) {
LAB_0c573fac:
          if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,1,bRam2011d295);
          }
          else {
            iVar3 = iVar12 * 8;
            *(float *)(iVar3 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d295 * 0x15 + 0x3a);
            iVar12 = iVar12 + 1;
            *(undefined4 *)(iVar3 + 0x2011d24c) = 0x42900000;
          }
        }
LAB_0c573fde:
        if (bRam2011d2a0 - 1 < 100) {
          if ((int)uVar16 <= iVar12) goto LAB_0c5745a2;
          if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,2,bRam2011d2a1);
          }
          else {
            *(float *)(iVar12 * 8 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d2a1 * 0x15 + 0x3a);
            *(undefined4 *)(iVar12 * 8 + 0x2011d24c) = 0x42f00000;
            iVar12 = iVar12 + 1;
          }
        }
LAB_0c574024:
        if (99 < bRam2011d2ac - 1) goto LAB_0c57406a;
        if (iVar12 < (int)uVar16) {
          if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,3,bRam2011d2ad);
          }
          else {
            *(float *)(iVar12 * 8 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d2ad * 0x15 + 0x3a);
            *(undefined4 *)(iVar12 * 8 + 0x2011d24c) = 0x43280000;
            iVar12 = iVar12 + 1;
          }
          goto LAB_0c57406a;
        }
LAB_0c5745b0:
        if (bRam2011d2b8 - 1 < 100) goto LAB_0c5745be;
LAB_0c5740b0:
        if (99 < bRam2011d2c4 - 1) goto LAB_0c5740f2;
        if (iVar12 < (int)uVar16) {
          if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,5,bRam2011d2c5);
          }
          else {
            *(float *)(iVar12 * 8 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d2c5 * 0x15 + 0x3a);
            *(undefined4 *)(iVar12 * 8 + 0x2011d24c) = 0x43840000;
            iVar12 = iVar12 + 1;
          }
          goto LAB_0c5740f2;
        }
      }
      else {
        FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230,uVar16);
        if (99 < bRam2011d288 - 1) {
          iVar12 = 0;
LAB_0c573f9c:
          if (99 < bRam2011d294 - 1) goto LAB_0c573fde;
          if (iVar12 < (int)uVar16) goto LAB_0c573fac;
          if (bRam2011d2a0 - 1 < 100) goto LAB_0c5745a2;
          goto LAB_0c574024;
        }
        if (uVar16 != 0) goto LAB_0c573f6e;
        iVar12 = 0;
        if (99 < bRam2011d2a0 - 1) goto LAB_0c574024;
        iVar12 = 0;
LAB_0c5745a2:
        if (bRam2011d2ac - 1 < 100) goto LAB_0c5745b0;
LAB_0c57406a:
        if (99 < bRam2011d2b8 - 1) goto LAB_0c5740b0;
        if (iVar12 < (int)uVar16) {
          if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,4,bRam2011d2b9);
          }
          else {
            *(float *)(iVar12 * 8 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d2b9 * 0x15 + 0x3a);
            *(undefined4 *)(iVar12 * 8 + 0x2011d24c) = 0x43580000;
            iVar12 = iVar12 + 1;
          }
          goto LAB_0c5740b0;
        }
LAB_0c5745be:
        if (bRam2011d2c4 - 1 < 100) goto LAB_0c574132;
LAB_0c5740f2:
        uVar4 = _FUN_0c57419c;
        if ((bRam2011d2d0 - 1 < 100) && (iVar12 < (int)uVar16)) {
          if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
            FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230,6,bRam2011d2d1);
          }
          else {
            *(float *)(iVar12 * 8 + 0x2011d250) =
                 (float)(longlong)((short)(ushort)bRam2011d2d1 * 0x15 + 0x3a);
            *(undefined4 *)(iVar12 * 8 + 0x2011d24c) = uVar4;
          }
        }
      }
LAB_0c574132:
      uVar4 = func_0x0c4c7e80(uVar5);
      func_0x0c4c8238(uVar4,0x2011d24c,uVar16);
      func_0x0c4c8f10(uVar4,2,0);
      func_0x0c4c8ed0(uVar4,0x3c3c3c,0);
      if (bRam2011d2d0 - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,6,bRam2011d2d1);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x128,(uint)bRam2011d2d1 * 0x15 + 0x2a);
        }
      }
      if (bRam2011d2c4 - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,5,bRam2011d2c5);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0xf8,(uint)bRam2011d2c5 * 0x15 + 0x2a);
        }
      }
      if (bRam2011d2b8 - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,4,bRam2011d2b9);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,200,(uint)bRam2011d2b9 * 0x15 + 0x2a);
        }
      }
      if (bRam2011d2ac - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,3,bRam2011d2ad);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x98,(uint)bRam2011d2ad * 0x15 + 0x2a);
        }
      }
      if (bRam2011d2a0 - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,2,bRam2011d2a1);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x68,(uint)bRam2011d2a1 * 0x15 + 0x2a);
        }
      }
      if (bRam2011d294 - 1 < 100) {
        uVar4 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,1,bRam2011d295);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar4,1,0x38,(uint)bRam2011d295 * 0x15 + 0x2a);
        }
      }
      if (bRam2011d288 - 1 < 100) {
        uVar5 = func_0x0c4c8d58(uVar5,0);
        if ((iRam2011d28c == 0) || (3 < bRam2011d289)) {
          FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230,0,bRam2011d289);
        }
        else {
          func_0x0c4c7fa0();
          func_0x0c4c9188(uVar5,1,8,(uint)bRam2011d289 * 0x15 + 0x2a);
        }
      }
      goto LAB_0c5743ac;
    }
  }
  uVar5 = iRam2011d2e8;
  uVar4 = Keyboard(0x2010d024);
  func_0x0c4c90d8(uVar5,uVar4,0xffffff,0x2cb417c4,0x2cbdc46c);
  func_0x0c4c9188(iRam2011d2e8,1,4,6);
  func_0x0c4c8ef0(iRam2011d2e4,iRam2011d2e8,0x14,1,0);
  iStack_54 = 0;
LAB_0c5743ac:
  FUN_0c131664(auStack_30);
  iVar12 = FUN_0c134990(auStack_30);
  FUN_0c134990(auStack_30);
  if (iRam2011d2e0 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d2e0 = 0;
  iRam2011d2e0 = func_0x0c4c8f30(uRam2011d2d8);
  FUN_0c3ff898(iRam2011d2e0,0x2010d000,0xff,0);
  func_0x0c4c8a70(iRam2011d2e0,0x237e72,0);
  if (iStack_54 == 0) {
    func_0x0c4c9490(iRam2011d2e0,0x2cbd20fc);
    func_0x0c4c9188(iRam2011d2e0,6,0xfffffffc,0);
    if (iRam2011d2dc == 0) {
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
    }
    else {
      func_0x0c4c8de8();
      iRam2011d2dc = iStack_54;
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
    }
    FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,0);
    func_0x0c4c8a70(iRam2011d2dc,0x237e72,0);
    func_0x0c4c9490(iRam2011d2dc,0x2cbd20fc);
  }
  else {
    func_0x0c4c8d60(iRam2011d2e0,0x2cbd256c,*(undefined4 *)(iVar12 + 8));
    func_0x0c4c9188(iRam2011d2e0,6,0xfffffffc,0);
    if (iRam2011d2dc == 0) {
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
      FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,0);
      func_0x0c4c8a70(iRam2011d2dc,0x237e72,0);
    }
    else {
      func_0x0c4c8de8(iRam2011d2dc);
      iRam2011d2dc = 0;
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
      FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,0);
      func_0x0c4c8a70(iRam2011d2dc,0x237e72,0);
    }
    func_0x0c4c8d60(iRam2011d2dc,0x2cbd256c,*(int *)(iVar12 + 8) + -6);
    if (*(int *)(iVar12 + 8) < 6) {
      func_0x0c4c9490(iRam2011d2dc,0x2cb8c080);
      func_0x0c4c9490(iRam2011d2e0,0x2cbdafd4);
    }
  }
  func_0x0c4c9188(iRam2011d2dc,4,4,0);
  return;
}



// FUN_0c574978 @ 0xc574978  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c574978(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  int unaff_r5;
  uint uVar11;
  uint uVar12;
  int unaff_r7;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  do {
    uVar11 = 0;
    iVar15 = 0;
    iVar14 = 0;
    iVar13 = 0;
    *(int *)(unaff_r7 + 0x24) = unaff_r5 << 2;
    uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    do {
      iVar3 = *(int *)(unaff_r7 + 0x24);
      uVar8 = 0;
      iVar4 = *(int *)(unaff_r7 + 0x28);
      *(int *)(unaff_r7 + 0x2c) = iVar13;
      uVar1 = uVar7;
      do {
        while ((*(uint *)(iVar4 + (iVar3 + iVar13 + 10) * 4 + 4) & 1 << (uVar8 & 0xff)) == 0) {
          uVar8 = uVar8 + 1;
          uVar7 = uVar1;
          if (uVar8 == 0x20) goto LAB_0c57465a;
        }
        iVar14 = iVar14 + (uVar11 + uVar8 & 0xff);
        uVar8 = uVar8 + 1;
        FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298);
        iVar15 = iVar15 + 1;
        uVar1 = 1;
        uVar7 = 1;
      } while (uVar8 != 0x20);
LAB_0c57465a:
      iVar13 = *(int *)(unaff_r7 + 0x2c) + 1;
      uVar11 = uVar11 + 0x20 & 0xff;
    } while (iVar13 != 4);
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar7;
    if (iVar15 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (undefined1)(iVar14 / iVar15);
    }
    iVar13 = unaff_r5 * 0x10;
    *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 4) = uVar2;
    iVar14 = *(int *)(unaff_r7 + 0x28) + unaff_r5 * 0x10;
    uVar11 = *(uint *)(iVar14 + 0x1b8);
    uVar8 = *(uint *)(iVar14 + 0x1b4);
    uVar9 = *(uint *)(iVar14 + 0x1b0);
    uVar12 = *(uint *)(iVar14 + 0x1ac);
    if (uVar11 < uVar8) {
      if (uVar8 < uVar9) {
LAB_0c5747d8:
        if (uVar9 < uVar12) goto LAB_0c5747f6;
        iVar15 = 1;
        uVar11 = uVar9;
      }
      else if (uVar8 < uVar12) {
LAB_0c5747f6:
        iVar15 = 0;
        uVar11 = uVar12;
      }
      else {
        iVar15 = 2;
        uVar11 = uVar8;
      }
LAB_0c5746b6:
      iVar3 = 0;
      do {
        if (iVar15 != iVar3) {
          *(int *)(unaff_r7 + 0x1c) = unaff_r5;
          while (*(uint *)(*(int *)(unaff_r7 + 0x28) +
                           (*(int *)(unaff_r7 + 0x24) + iVar3 + 0x6a) * 4 + 4) == uVar11) {
            uVar8 = 0;
            cVar10 = '\0';
            iVar4 = 0;
            iVar5 = 0;
            *(int *)(unaff_r7 + 8) = iVar3;
            do {
              uVar9 = 0;
              do {
                if ((1 << (uVar9 & 0xff) &
                    *(uint *)(*(int *)(unaff_r7 + 0x28) +
                              (*(int *)(unaff_r7 + 0x24) + iVar5 + 10) * 4 + 4)) != 0) {
                  cVar10 = cVar10 + '\x01';
                  iVar4 = iVar4 + (uVar8 + uVar9 & 0xff);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 != 0x20);
              iVar5 = iVar5 + 1;
              uVar8 = uVar8 + 0x20 & 0xff;
            } while (iVar5 != 4);
            uVar16 = FUN_0c67ddb8(iVar4);
            iVar3 = *(int *)(unaff_r7 + 8);
            *(undefined8 *)(unaff_r7 + 8) = uVar16;
            uVar16 = FUN_0c67ddd8(cVar10);
            uVar7 = _fusion_center_update_image
                              (*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                               (int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar16 = FUN_0c685550(uVar7);
            uVar8 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar8 = uVar8 & 0xff;
            FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258);
            if (0x18 < uVar8 - 1) {
              unaff_r5 = *(int *)(unaff_r7 + 0x1c);
              if (uVar8 - 0x1a < 0x19) {
                iVar15 = 1;
              }
              else if (uVar8 - 0x33 < 0x1e) {
                iVar15 = 2;
              }
              else if (uVar8 - 0x51 < 0x14) {
                iVar15 = 3;
              }
              goto LAB_0c5746da;
            }
            iVar3 = iVar3 + 1;
            iVar15 = 0;
            if (iVar3 == 4) {
              unaff_r5 = *(int *)(unaff_r7 + 0x1c);
              goto LAB_0c574972;
            }
          }
          unaff_r5 = *(int *)(unaff_r7 + 0x1c);
        }
LAB_0c5746da:
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (iVar15 == 0) {
LAB_0c574972:
        uVar7 = 0x2cbdc2bc;
      }
      else if (iVar15 == 1) {
        uVar7 = 0x2cbdc338;
      }
      else {
        if (iVar15 != 2) goto LAB_0c5747f2;
        uVar7 = 0x2cbdc30c;
      }
    }
    else {
      if (uVar11 < uVar9) goto LAB_0c5747d8;
      if (uVar11 < uVar12) goto LAB_0c5747f6;
      if (uVar11 != 0) {
        iVar15 = 3;
        goto LAB_0c5746b6;
      }
LAB_0c5747f2:
      uVar7 = 0x2cbdc2e4;
    }
    *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 8) = uVar7;
    uVar9 = *(uint *)(iVar14 + 0x1b4);
    iVar13 = *(int *)(unaff_r7 + 0x28) + iVar13;
    uVar11 = *(uint *)(iVar13 + 0x1b8);
    uVar12 = *(uint *)(iVar13 + 0x1ac);
    uVar8 = *(uint *)(iVar13 + 0x1b0);
    if (uVar11 < uVar9) {
      if (uVar9 < uVar8) {
LAB_0c5747fc:
        if (uVar8 < uVar12) goto LAB_0c57481a;
        iVar13 = 1;
        uVar11 = uVar8;
      }
      else if (uVar9 < uVar12) {
LAB_0c57481a:
        iVar13 = 0;
        uVar11 = uVar12;
      }
      else {
        iVar13 = 2;
        uVar11 = uVar9;
      }
LAB_0c574726:
      iVar15 = 0;
      iVar14 = *(int *)(unaff_r7 + 0x24);
      do {
        if (iVar13 != iVar15) {
          while (*(uint *)(*(int *)(unaff_r7 + 0x28) + (iVar14 + iVar15 + 0x6a) * 4 + 4) == uVar11)
          {
            uVar8 = 0;
            cVar10 = '\0';
            iVar3 = 0;
            iVar4 = 0;
            do {
              uVar9 = 0;
              do {
                if ((1 << (uVar9 & 0xff) &
                    *(uint *)(*(int *)(unaff_r7 + 0x28) + (iVar14 + iVar4 + 10) * 4 + 4)) != 0) {
                  cVar10 = cVar10 + '\x01';
                  iVar3 = iVar3 + (uVar8 + uVar9 & 0xff);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 != 0x20);
              iVar4 = iVar4 + 1;
              uVar8 = uVar8 + 0x20 & 0xff;
            } while (iVar4 != 4);
            uVar16 = FUN_0c67ddb8(iVar3);
            uVar17 = FUN_0c67ddd8(cVar10);
            uVar7 = _fusion_center_update_image
                              ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                               (int)((ulonglong)uVar17 >> 0x20));
            uVar16 = FUN_0c685550(uVar7);
            uVar8 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
            uVar8 = uVar8 & 0xff;
            FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258);
            if (0x18 < uVar8 - 1) {
              if (uVar8 - 0x1a < 0x19) {
                iVar13 = 1;
              }
              else if (uVar8 - 0x33 < 0x1e) {
                iVar13 = 2;
              }
              else if (uVar8 - 0x51 < 0x14) {
                iVar13 = 3;
              }
              break;
            }
            iVar15 = iVar15 + 1;
            iVar13 = 0;
            if (iVar15 == 4) {
              iVar13 = 0;
              goto LAB_0c574756;
            }
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 != 4);
LAB_0c574756:
      uVar2 = (undefined1)iVar13;
    }
    else {
      if (uVar11 < uVar8) goto LAB_0c5747fc;
      if (uVar11 < uVar12) goto LAB_0c57481a;
      uVar2 = 4;
      if (uVar11 != 0) {
        iVar13 = 3;
        goto LAB_0c574726;
      }
    }
    FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd38244);
    iVar13 = *(int *)(unaff_r7 + 0x20);
    unaff_r5 = unaff_r5 + 1;
    *(undefined1 *)(iVar13 + 5) = uVar2;
    *(int *)(unaff_r7 + 0x20) = iVar13 + 0xc;
    if (*(int *)(unaff_r7 + 0x10) < unaff_r5) goto code_r0x0c574778;
    *(int *)(unaff_r7 + 0x14) = unaff_r5;
  } while( true );
LAB_0c573e54:
  *(int *)(unaff_r7 + 0x2c) = iVar13;
  goto LAB_0c573e5a;
code_r0x0c574778:
  if (*(int *)(unaff_r7 + 0x14) < *(int *)(unaff_r7 + 0x18)) {
    iVar14 = (unaff_r5 - *(int *)(unaff_r7 + 4)) * 0xc + 0x2011d284;
    iVar13 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x20) = unaff_r5;
    do {
      iVar4 = 0;
      iVar15 = 0;
      iVar3 = 0;
      uVar11 = 0;
      *(int *)(unaff_r7 + 0x24) = unaff_r5 << 2;
      *(int *)(unaff_r7 + 0x1c) = iVar14;
      do {
        iVar5 = *(int *)(unaff_r7 + 0x24);
        uVar8 = 0;
        iVar6 = *(int *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x2c) = iVar4;
        iVar14 = iVar13;
        do {
          while ((1 << (uVar8 & 0xff) & *(uint *)(iVar6 + (iVar5 + iVar4 + 10) * 4 + 4)) == 0) {
            uVar8 = uVar8 + 1;
            iVar13 = iVar14;
            if (uVar8 == 0x20) goto LAB_0c573daa;
          }
          iVar3 = iVar3 + (uVar11 + uVar8 & 0xff);
          uVar8 = uVar8 + 1;
          FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298);
          iVar15 = iVar15 + 1;
          iVar14 = 1;
          iVar13 = 1;
        } while (uVar8 != 0x20);
LAB_0c573daa:
        iVar4 = *(int *)(unaff_r7 + 0x2c) + 1;
        uVar11 = uVar11 + 0x20 & 0xff;
      } while (iVar4 != 4);
      iVar14 = *(int *)(unaff_r7 + 0x1c);
      if (iVar15 == 0) {
        *(undefined1 *)(iVar14 + 0x4c) = 0;
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c);
        *(undefined4 *)(iVar14 + 0x50) = 0;
      }
      else {
        *(char *)(iVar14 + 0x4c) = (char)(iVar3 / iVar15);
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c);
        *(undefined4 *)(iVar14 + 0x50) = 0;
      }
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd38244);
      *(undefined1 *)(iVar14 + 0x4d) = 4;
      iVar14 = iVar14 + 0xc;
      unaff_r5 = *(int *)(unaff_r7 + 0x20) + 1;
      if (*(int *)(unaff_r7 + 0x18) <= *(int *)(unaff_r7 + 0x20)) goto LAB_0c573e54;
      *(int *)(unaff_r7 + 0x20) = unaff_r5;
    } while( true );
  }
  iVar13 = *(int *)(unaff_r7 + 0x2c);
LAB_0c573e5a:
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc210,0x2cd382b0);
  uVar7 = uRam2011d2e8;
  if (iVar13 == 0) {
    uVar1 = Keyboard(0x2010d024);
    *(undefined2 *)(unaff_r7 + 0x3c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x3e) = 0xff;
    func_0x0c4c90d8(uVar7,uVar1,*(undefined4 *)(unaff_r7 + 0x3c),0x2cb417c4);
    func_0x0c4c9188(uRam2011d2e8,1,4,6);
    func_0x0c4c8ef0(uRam2011d2e4,uRam2011d2e8,0x14,1);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    goto LAB_0c5743ac;
  }
  uVar1 = Keyboard(0x2010d078);
  *(undefined2 *)(unaff_r7 + 0x38) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
  func_0x0c4c90d8(uVar7,uVar1,*(undefined4 *)(unaff_r7 + 0x38),0x2cbbd668);
  uVar7 = uRam2011d2e8;
  uVar1 = Keyboard(0x2010cee0);
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  func_0x0c4c90d8(uVar7,uVar1,*(undefined4 *)(unaff_r7 + 0x34),0x2cb417c4);
  func_0x0c4c9188(uRam2011d2e8,1,4,0xfffffff6);
  func_0x0c4c8ef0(uRam2011d2e4,uRam2011d2e8,0x14,0);
  uVar7 = uRam2011d2ec;
  uVar8 = bRam2011d288 - 1;
  uVar11 = uVar8;
  if (uVar8 < 100) {
    uVar11 = 1;
  }
  if (99 < uVar8) {
    uVar11 = 0;
  }
  if (bRam2011d294 - 1 < 100) {
    uVar11 = uVar11 + 1;
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar11 = uVar11 + 1;
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar11 = uVar11 & 0xff;
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar11 = uVar11 + 1;
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar11 = uVar11 & 0xff;
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar11 = uVar11 + 1;
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar11 = uVar11 & 0xff;
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar11 = uVar11 + 1;
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar11 = uVar11 & 0xff;
  }
  if (bRam2011d2d0 - 1 < 100) {
    uVar11 = uVar11 + 1 & 0xff;
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230);
    if (bRam2011d288 - 1 < 100) {
LAB_0c573f6e:
      if ((iRam2011d28c != 0) && (bRam2011d289 < 4)) {
        fRam2011d250 = (float)(longlong)((short)(ushort)bRam2011d289 * 0x15 + 0x3a);
        iVar13 = 1;
        uRam2011d24c = 0x41c00000;
        goto LAB_0c573f9c;
      }
      FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
    }
    iVar13 = 0;
    if (bRam2011d294 - 1 < 100) {
LAB_0c573fac:
      if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        iVar14 = iVar13 * 8;
        *(float *)(iVar14 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d295 * 0x15 + 0x3a);
        iVar13 = iVar13 + 1;
        *(undefined4 *)(iVar14 + 0x2011d24c) = 0x42900000;
      }
    }
LAB_0c573fde:
    if (bRam2011d2a0 - 1 < 100) {
      if ((int)uVar11 <= iVar13) goto LAB_0c5745a2;
      if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar13 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2a1 * 0x15 + 0x3a);
        *(undefined4 *)(iVar13 * 8 + 0x2011d24c) = 0x42f00000;
        iVar13 = iVar13 + 1;
      }
    }
LAB_0c574024:
    if (99 < bRam2011d2ac - 1) goto LAB_0c57406a;
    if (iVar13 < (int)uVar11) {
      if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar13 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2ad * 0x15 + 0x3a);
        *(undefined4 *)(iVar13 * 8 + 0x2011d24c) = 0x43280000;
        iVar13 = iVar13 + 1;
      }
      goto LAB_0c57406a;
    }
LAB_0c5745b0:
    if (bRam2011d2b8 - 1 < 100) goto LAB_0c5745be;
LAB_0c5740b0:
    if (99 < bRam2011d2c4 - 1) goto LAB_0c5740f2;
    if (iVar13 < (int)uVar11) {
      if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar13 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2c5 * 0x15 + 0x3a);
        *(undefined4 *)(iVar13 * 8 + 0x2011d24c) = 0x43840000;
        iVar13 = iVar13 + 1;
      }
      goto LAB_0c5740f2;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230);
    if (99 < bRam2011d288 - 1) {
      iVar13 = 0;
LAB_0c573f9c:
      if (99 < bRam2011d294 - 1) goto LAB_0c573fde;
      if (iVar13 < (int)uVar11) goto LAB_0c573fac;
      if (bRam2011d2a0 - 1 < 100) goto LAB_0c5745a2;
      goto LAB_0c574024;
    }
    if (uVar11 != 0) goto LAB_0c573f6e;
    iVar13 = 0;
    if (99 < bRam2011d2a0 - 1) goto LAB_0c574024;
    iVar13 = 0;
LAB_0c5745a2:
    if (bRam2011d2ac - 1 < 100) goto LAB_0c5745b0;
LAB_0c57406a:
    if (99 < bRam2011d2b8 - 1) goto LAB_0c5740b0;
    if (iVar13 < (int)uVar11) {
      if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar13 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2b9 * 0x15 + 0x3a);
        *(undefined4 *)(iVar13 * 8 + 0x2011d24c) = 0x43580000;
        iVar13 = iVar13 + 1;
      }
      goto LAB_0c5740b0;
    }
LAB_0c5745be:
    if (bRam2011d2c4 - 1 < 100) goto LAB_0c574132;
LAB_0c5740f2:
    uVar1 = _FUN_0c57419c;
    if ((bRam2011d2d0 - 1 < 100) && (iVar13 < (int)uVar11)) {
      if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar13 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2d1 * 0x15 + 0x3a);
        *(undefined4 *)(iVar13 * 8 + 0x2011d24c) = uVar1;
      }
    }
  }
LAB_0c574132:
  uVar1 = func_0x0c4c7e80(uVar7);
  func_0x0c4c8238(uVar1,0x2011d24c,uVar11);
  func_0x0c4c8f10(uVar1,2,0);
  *(undefined2 *)(unaff_r7 + 0x40) = 0x3c3c;
  *(undefined1 *)(unaff_r7 + 0x42) = 0x3c;
  func_0x0c4c8ed0(uVar1,*(undefined4 *)(unaff_r7 + 0x40),0);
  if (bRam2011d2d0 - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,0x128,(uint)bRam2011d2d1 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,0xf8,(uint)bRam2011d2c5 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,200,(uint)bRam2011d2b9 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,0x98,(uint)bRam2011d2ad * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,0x68,(uint)bRam2011d2a1 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d294 - 1 < 100) {
    uVar1 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar1,1,0x38,(uint)bRam2011d295 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d288 - 1 < 100) {
    uVar7 = func_0x0c4c8d58(uVar7,0);
    if ((iRam2011d28c == 0) || (3 < bRam2011d289)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar7,1,8,(uint)bRam2011d289 * 0x15 + 0x2a);
    }
  }
LAB_0c5743ac:
  FUN_0c131664(unaff_r7 + 0x50);
  iVar13 = FUN_0c134990(unaff_r7 + 0x50);
  FUN_0c134990(unaff_r7 + 0x50);
  if (iRam2011d2e0 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d2e0 = 0;
  iRam2011d2e0 = func_0x0c4c8f30(uRam2011d2d8);
  FUN_0c3ff898(iRam2011d2e0,0x2010d000,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x48) = 0x7e72;
  *(undefined1 *)(unaff_r7 + 0x4a) = 0x23;
  func_0x0c4c8a70(iRam2011d2e0,*(undefined4 *)(unaff_r7 + 0x48),0);
  if (*(int *)(unaff_r7 + 0x2c) == 0) {
    func_0x0c4c9490(iRam2011d2e0,0x2cbd20fc);
    func_0x0c4c9188(iRam2011d2e0,6,0xfffffffc,0);
    if (iRam2011d2dc == 0) {
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
    }
    else {
      func_0x0c4c8de8();
      uVar7 = *(undefined4 *)(unaff_r7 + 0x2c);
      iRam2011d2dc = uVar7;
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
    }
    FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,uVar7);
    *(undefined2 *)(unaff_r7 + 0x44) = 0x7e72;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x23;
    func_0x0c4c8a70(iRam2011d2dc,*(undefined4 *)(unaff_r7 + 0x44),uVar7);
    func_0x0c4c9490(iRam2011d2dc,0x2cbd20fc);
  }
  else {
    func_0x0c4c8d60(iRam2011d2e0,0x2cbd256c,*(undefined4 *)(iVar13 + 8));
    func_0x0c4c9188(iRam2011d2e0,6,0xfffffffc,0);
    uVar7 = uRam2011d2d8;
    if (iRam2011d2dc == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      iRam2011d2dc = func_0x0c4c8f30(uVar7);
      FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,*(undefined4 *)(unaff_r7 + 0x2c));
      *(undefined2 *)(unaff_r7 + 0x44) = 0x7e72;
      *(undefined1 *)(unaff_r7 + 0x46) = 0x23;
      func_0x0c4c8a70(iRam2011d2dc,*(undefined4 *)(unaff_r7 + 0x44),*(undefined4 *)(unaff_r7 + 0x2c)
                     );
    }
    else {
      func_0x0c4c8de8(iRam2011d2dc);
      iRam2011d2dc = 0;
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
      FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x44) = 0x7e72;
      *(undefined1 *)(unaff_r7 + 0x46) = 0x23;
      func_0x0c4c8a70(iRam2011d2dc,*(undefined4 *)(unaff_r7 + 0x44),0);
    }
    func_0x0c4c8d60(iRam2011d2dc,0x2cbd256c,*(int *)(iVar13 + 8) + -6);
    if (*(int *)(iVar13 + 8) < 6) {
      func_0x0c4c9490(iRam2011d2dc,0x2cb8c080);
      func_0x0c4c9490(iRam2011d2e0,0x2cbdafd4);
    }
  }
  func_0x0c4c9188(iRam2011d2dc,4,4,0);
  return;
}



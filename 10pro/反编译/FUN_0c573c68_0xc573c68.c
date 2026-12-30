// FUN_0c573c68 @ 0xc573c68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c573c68(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_r7;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uRam2011d2ec = func_0x0c4c8d58();
  func_0x0c4c7fa0(uRam2011d2ec,0x2cbdc380);
  func_0x0c4c9188(uRam2011d2ec,9);
  if (iRam2011d2e8 != 0) {
    func_0x0c4c8de8();
  }
  iRam2011d2e8 = 0;
  iRam2011d2e8 = func_0x0c4c94c0(uRam2011d2ec);
  if (iRam2011d2e4 != 0) {
    func_0x0c4c8de8(iRam2011d2e4);
  }
  iRam2011d2e4 = 0;
  iRam2011d2e4 = func_0x0c4c8d58(uRam2011d2ec,0);
  func_0x0c4c7fa0(iRam2011d2e4,0x2cbdc3a8);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r7 + 0x4c);
  FUN_0c131664(unaff_r7 + 0x50);
  iVar1 = FUN_0c134990(unaff_r7 + 0x50);
  FUN_0c130d20(6,0x2cbdc3cc,0x2cbdc210,0x2cd38298);
  iVar6 = *(int *)(iVar1 + 8);
  iVar1 = iVar6;
  if (iVar6 < 6) {
    iVar1 = 6;
  }
  iVar9 = iVar1 + -6;
  *(int *)(unaff_r7 + 0x18) = iVar6;
  FUN_0c130d20(6,0x2cbdc3e4,0x2cbdc210,0x2cd38298);
  if ((*(int *)(unaff_r7 + 0x28) != 0) && (iVar9 < iVar6 + 1)) {
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    if (iVar9 < 0x18) {
      iVar6 = (*(int *)(unaff_r7 + 0x18) - (iVar1 + -7)) + iVar9 + -1;
      if (0x16 < iVar6) {
        iVar6 = 0x17;
      }
      *(int *)(unaff_r7 + 0x10) = iVar6;
      *(int *)(unaff_r7 + 0x14) = iVar9;
      *(int *)(unaff_r7 + 4) = iVar1;
      *(undefined4 *)(unaff_r7 + 0x20) = 0x2011d284;
      do {
        uVar15 = 0;
        iVar10 = 0;
        iVar6 = 0;
        iVar1 = 0;
        *(int *)(unaff_r7 + 0x24) = iVar9 << 2;
        uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
        do {
          iVar13 = *(int *)(unaff_r7 + 0x24);
          uVar12 = 0;
          iVar14 = *(int *)(unaff_r7 + 0x28);
          *(int *)(unaff_r7 + 0x2c) = iVar1;
          uVar2 = uVar3;
          do {
            while ((*(uint *)(iVar14 + (iVar13 + iVar1 + 10) * 4 + 4) & 1 << (uVar12 & 0xff)) == 0)
            {
              uVar12 = uVar12 + 1;
              uVar3 = uVar2;
              if (uVar12 == 0x20) goto LAB_0c57465a;
            }
            iVar6 = iVar6 + (uVar15 + uVar12 & 0xff);
            uVar12 = uVar12 + 1;
            FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298);
            iVar10 = iVar10 + 1;
            uVar2 = 1;
            uVar3 = 1;
          } while (uVar12 != 0x20);
LAB_0c57465a:
          iVar1 = *(int *)(unaff_r7 + 0x2c) + 1;
          uVar15 = uVar15 + 0x20 & 0xff;
        } while (iVar1 != 4);
        *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
        if (iVar10 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (undefined1)(iVar6 / iVar10);
        }
        iVar1 = iVar9 * 0x10;
        *(undefined1 *)(*(int *)(unaff_r7 + 0x20) + 4) = uVar4;
        iVar6 = *(int *)(unaff_r7 + 0x28) + iVar9 * 0x10;
        uVar15 = *(uint *)(iVar6 + 0x1b8);
        uVar12 = *(uint *)(iVar6 + 0x1b4);
        uVar7 = *(uint *)(iVar6 + 0x1b0);
        uVar11 = *(uint *)(iVar6 + 0x1ac);
        if (uVar15 < uVar12) {
          if (uVar12 < uVar7) {
LAB_0c5747d8:
            if (uVar7 < uVar11) goto LAB_0c5747f6;
            iVar10 = 1;
            uVar15 = uVar7;
          }
          else if (uVar12 < uVar11) {
LAB_0c5747f6:
            iVar10 = 0;
            uVar15 = uVar11;
          }
          else {
            iVar10 = 2;
            uVar15 = uVar12;
          }
LAB_0c5746b6:
          iVar13 = 0;
          do {
            if (iVar10 != iVar13) {
              *(int *)(unaff_r7 + 0x1c) = iVar9;
              while (*(uint *)(*(int *)(unaff_r7 + 0x28) +
                               (*(int *)(unaff_r7 + 0x24) + iVar13 + 0x6a) * 4 + 4) == uVar15) {
                uVar12 = 0;
                cVar8 = '\0';
                iVar9 = 0;
                iVar14 = 0;
                *(int *)(unaff_r7 + 8) = iVar13;
                do {
                  uVar7 = 0;
                  do {
                    if ((1 << (uVar7 & 0xff) &
                        *(uint *)(*(int *)(unaff_r7 + 0x28) +
                                  (*(int *)(unaff_r7 + 0x24) + iVar14 + 10) * 4 + 4)) != 0) {
                      cVar8 = cVar8 + '\x01';
                      iVar9 = iVar9 + (uVar12 + uVar7 & 0xff);
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 != 0x20);
                  iVar14 = iVar14 + 1;
                  uVar12 = uVar12 + 0x20 & 0xff;
                } while (iVar14 != 4);
                uVar16 = FUN_0c67ddb8(iVar9);
                iVar13 = *(int *)(unaff_r7 + 8);
                *(undefined8 *)(unaff_r7 + 8) = uVar16;
                uVar16 = FUN_0c67ddd8(cVar8);
                uVar3 = _fusion_center_update_image
                                  (*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),
                                   (int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
                uVar16 = FUN_0c685550(uVar3);
                uVar12 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
                uVar12 = uVar12 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258);
                if (0x18 < uVar12 - 1) {
                  iVar9 = *(int *)(unaff_r7 + 0x1c);
                  if (uVar12 - 0x1a < 0x19) {
                    iVar10 = 1;
                  }
                  else if (uVar12 - 0x33 < 0x1e) {
                    iVar10 = 2;
                  }
                  else if (uVar12 - 0x51 < 0x14) {
                    iVar10 = 3;
                  }
                  goto LAB_0c5746da;
                }
                iVar13 = iVar13 + 1;
                iVar10 = 0;
                if (iVar13 == 4) {
                  iVar9 = *(int *)(unaff_r7 + 0x1c);
                  goto LAB_0c574972;
                }
              }
              iVar9 = *(int *)(unaff_r7 + 0x1c);
            }
LAB_0c5746da:
            iVar13 = iVar13 + 1;
          } while (iVar13 != 4);
          if (iVar10 == 0) {
LAB_0c574972:
            uVar3 = 0x2cbdc2bc;
          }
          else if (iVar10 == 1) {
            uVar3 = 0x2cbdc338;
          }
          else {
            if (iVar10 != 2) goto LAB_0c5747f2;
            uVar3 = 0x2cbdc30c;
          }
        }
        else {
          if (uVar15 < uVar7) goto LAB_0c5747d8;
          if (uVar15 < uVar11) goto LAB_0c5747f6;
          if (uVar15 != 0) {
            iVar10 = 3;
            goto LAB_0c5746b6;
          }
LAB_0c5747f2:
          uVar3 = 0x2cbdc2e4;
        }
        *(undefined4 *)(*(int *)(unaff_r7 + 0x20) + 8) = uVar3;
        uVar7 = *(uint *)(iVar6 + 0x1b4);
        iVar1 = *(int *)(unaff_r7 + 0x28) + iVar1;
        uVar15 = *(uint *)(iVar1 + 0x1b8);
        uVar11 = *(uint *)(iVar1 + 0x1ac);
        uVar12 = *(uint *)(iVar1 + 0x1b0);
        if (uVar15 < uVar7) {
          if (uVar7 < uVar12) {
LAB_0c5747fc:
            if (uVar12 < uVar11) goto LAB_0c57481a;
            iVar1 = 1;
            uVar15 = uVar12;
          }
          else if (uVar7 < uVar11) {
LAB_0c57481a:
            iVar1 = 0;
            uVar15 = uVar11;
          }
          else {
            iVar1 = 2;
            uVar15 = uVar7;
          }
LAB_0c574726:
          iVar10 = 0;
          iVar6 = *(int *)(unaff_r7 + 0x24);
          do {
            if (iVar1 != iVar10) {
              while (*(uint *)(*(int *)(unaff_r7 + 0x28) + (iVar6 + iVar10 + 0x6a) * 4 + 4) ==
                     uVar15) {
                uVar12 = 0;
                cVar8 = '\0';
                iVar13 = 0;
                iVar14 = 0;
                do {
                  uVar7 = 0;
                  do {
                    if ((1 << (uVar7 & 0xff) &
                        *(uint *)(*(int *)(unaff_r7 + 0x28) + (iVar6 + iVar14 + 10) * 4 + 4)) != 0)
                    {
                      cVar8 = cVar8 + '\x01';
                      iVar13 = iVar13 + (uVar12 + uVar7 & 0xff);
                    }
                    uVar7 = uVar7 + 1;
                  } while (uVar7 != 0x20);
                  iVar14 = iVar14 + 1;
                  uVar12 = uVar12 + 0x20 & 0xff;
                } while (iVar14 != 4);
                uVar16 = FUN_0c67ddb8(iVar13);
                uVar17 = FUN_0c67ddd8(cVar8);
                uVar3 = _fusion_center_update_image
                                  ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar17,
                                   (int)((ulonglong)uVar17 >> 0x20));
                uVar16 = FUN_0c685550(uVar3);
                uVar12 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
                uVar12 = uVar12 & 0xff;
                FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd38258);
                if (0x18 < uVar12 - 1) {
                  if (uVar12 - 0x1a < 0x19) {
                    iVar1 = 1;
                  }
                  else if (uVar12 - 0x33 < 0x1e) {
                    iVar1 = 2;
                  }
                  else if (uVar12 - 0x51 < 0x14) {
                    iVar1 = 3;
                  }
                  break;
                }
                iVar10 = iVar10 + 1;
                iVar1 = 0;
                if (iVar10 == 4) {
                  iVar1 = 0;
                  goto LAB_0c574756;
                }
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != 4);
LAB_0c574756:
          uVar4 = (undefined1)iVar1;
        }
        else {
          if (uVar15 < uVar12) goto LAB_0c5747fc;
          if (uVar15 < uVar11) goto LAB_0c57481a;
          uVar4 = 4;
          if (uVar15 != 0) {
            iVar1 = 3;
            goto LAB_0c574726;
          }
        }
        FUN_0c130d20(6,0x2cbdc440,0x2cbdc434,0x2cd38244);
        iVar1 = *(int *)(unaff_r7 + 0x20);
        iVar9 = iVar9 + 1;
        *(undefined1 *)(iVar1 + 5) = uVar4;
        *(int *)(unaff_r7 + 0x20) = iVar1 + 0xc;
        if (*(int *)(unaff_r7 + 0x10) < iVar9) goto code_r0x0c574778;
        *(int *)(unaff_r7 + 0x14) = iVar9;
      } while( true );
    }
    goto LAB_0c573d2a;
  }
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc210,0x2cd382b0);
  goto LAB_0c574368;
code_r0x0c574778:
  iVar1 = *(int *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 0x14) < *(int *)(unaff_r7 + 0x18)) {
LAB_0c573d2a:
    iVar6 = (iVar9 - iVar1) * 0xc + 0x2011d284;
    iVar1 = *(int *)(unaff_r7 + 0x2c);
    *(int *)(unaff_r7 + 0x20) = iVar9;
    do {
      iVar14 = 0;
      iVar10 = 0;
      iVar13 = 0;
      uVar15 = 0;
      *(int *)(unaff_r7 + 0x24) = iVar9 << 2;
      *(int *)(unaff_r7 + 0x1c) = iVar6;
      do {
        iVar9 = *(int *)(unaff_r7 + 0x24);
        uVar12 = 0;
        iVar5 = *(int *)(unaff_r7 + 0x28);
        *(int *)(unaff_r7 + 0x2c) = iVar14;
        iVar6 = iVar1;
        do {
          while ((1 << (uVar12 & 0xff) & *(uint *)(iVar5 + (iVar9 + iVar14 + 10) * 4 + 4)) == 0) {
            uVar12 = uVar12 + 1;
            iVar1 = iVar6;
            if (uVar12 == 0x20) goto LAB_0c573daa;
          }
          iVar13 = iVar13 + (uVar15 + uVar12 & 0xff);
          uVar12 = uVar12 + 1;
          FUN_0c130d20(6,0x2cbdc410,0x2cbdc210,0x2cd38298);
          iVar10 = iVar10 + 1;
          iVar6 = 1;
          iVar1 = 1;
        } while (uVar12 != 0x20);
LAB_0c573daa:
        iVar14 = *(int *)(unaff_r7 + 0x2c) + 1;
        uVar15 = uVar15 + 0x20 & 0xff;
      } while (iVar14 != 4);
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      if (iVar10 == 0) {
        *(undefined1 *)(iVar6 + 0x4c) = 0;
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c);
        *(undefined4 *)(iVar6 + 0x50) = 0;
      }
      else {
        *(char *)(iVar6 + 0x4c) = (char)(iVar13 / iVar10);
        FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd3827c);
        *(undefined4 *)(iVar6 + 0x50) = 0;
      }
      FUN_0c130d20(6,0x2cbdc454,0x2cbdc434,0x2cd38244);
      *(undefined1 *)(iVar6 + 0x4d) = 4;
      iVar6 = iVar6 + 0xc;
      iVar9 = *(int *)(unaff_r7 + 0x20) + 1;
      if (*(int *)(unaff_r7 + 0x18) <= *(int *)(unaff_r7 + 0x20)) goto LAB_0c573e54;
      *(int *)(unaff_r7 + 0x20) = iVar9;
    } while( true );
  }
  iVar1 = *(int *)(unaff_r7 + 0x2c);
  goto LAB_0c573e5a;
LAB_0c573e54:
  *(int *)(unaff_r7 + 0x2c) = iVar1;
LAB_0c573e5a:
  FUN_0c130d20(6,0x2cb91a9c,0x2cbdc210,0x2cd382b0);
  uVar3 = iRam2011d2e8;
  if (iVar1 == 0) {
LAB_0c574368:
    uVar3 = iRam2011d2e8;
    uVar2 = Keyboard(0x2010d024);
    *(undefined2 *)(unaff_r7 + 0x3c) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x3e) = 0xff;
    func_0x0c4c90d8(uVar3,uVar2,*(undefined4 *)(unaff_r7 + 0x3c),0x2cb417c4);
    func_0x0c4c9188(iRam2011d2e8,1,4,6);
    func_0x0c4c8ef0(iRam2011d2e4,iRam2011d2e8,0x14,1);
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    goto LAB_0c5743ac;
  }
  uVar2 = Keyboard(0x2010d078);
  *(undefined2 *)(unaff_r7 + 0x38) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x3a) = 0xff;
  func_0x0c4c90d8(uVar3,uVar2,*(undefined4 *)(unaff_r7 + 0x38),0x2cbbd668);
  uVar3 = iRam2011d2e8;
  uVar2 = Keyboard(0x2010cee0);
  *(undefined2 *)(unaff_r7 + 0x34) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x36) = 0xff;
  func_0x0c4c90d8(uVar3,uVar2,*(undefined4 *)(unaff_r7 + 0x34),0x2cb417c4);
  func_0x0c4c9188(iRam2011d2e8,1,4,0xfffffff6);
  func_0x0c4c8ef0(iRam2011d2e4,iRam2011d2e8,0x14,0);
  uVar3 = uRam2011d2ec;
  uVar12 = bRam2011d288 - 1;
  uVar15 = uVar12;
  if (uVar12 < 100) {
    uVar15 = 1;
  }
  if (99 < uVar12) {
    uVar15 = 0;
  }
  if (bRam2011d294 - 1 < 100) {
    uVar15 = uVar15 + 1;
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar15 = uVar15 + 1;
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar15 = uVar15 & 0xff;
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar15 = uVar15 + 1;
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar15 = uVar15 & 0xff;
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar15 = uVar15 + 1;
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar15 = uVar15 & 0xff;
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar15 = uVar15 + 1;
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar15 = uVar15 & 0xff;
  }
  if (bRam2011d2d0 - 1 < 100) {
    uVar15 = uVar15 + 1 & 0xff;
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230);
    if (bRam2011d288 - 1 < 100) {
LAB_0c573f6e:
      if ((iRam2011d28c != 0) && (bRam2011d289 < 4)) {
        fRam2011d250 = (float)(longlong)((short)(ushort)bRam2011d289 * 0x15 + 0x3a);
        iVar1 = 1;
        uRam2011d24c = 0x41c00000;
        goto LAB_0c573f9c;
      }
      FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
    }
    iVar1 = 0;
    if (bRam2011d294 - 1 < 100) {
LAB_0c573fac:
      if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        iVar6 = iVar1 * 8;
        *(float *)(iVar6 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d295 * 0x15 + 0x3a);
        iVar1 = iVar1 + 1;
        *(undefined4 *)(iVar6 + 0x2011d24c) = 0x42900000;
      }
    }
LAB_0c573fde:
    if (bRam2011d2a0 - 1 < 100) {
      if ((int)uVar15 <= iVar1) goto LAB_0c5745a2;
      if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar1 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2a1 * 0x15 + 0x3a);
        *(undefined4 *)(iVar1 * 8 + 0x2011d24c) = 0x42f00000;
        iVar1 = iVar1 + 1;
      }
    }
LAB_0c574024:
    if (99 < bRam2011d2ac - 1) goto LAB_0c57406a;
    if (iVar1 < (int)uVar15) {
      if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar1 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2ad * 0x15 + 0x3a);
        *(undefined4 *)(iVar1 * 8 + 0x2011d24c) = 0x43280000;
        iVar1 = iVar1 + 1;
      }
      goto LAB_0c57406a;
    }
LAB_0c5745b0:
    if (bRam2011d2b8 - 1 < 100) goto LAB_0c5745be;
LAB_0c5740b0:
    if (99 < bRam2011d2c4 - 1) goto LAB_0c5740f2;
    if (iVar1 < (int)uVar15) {
      if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar1 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2c5 * 0x15 + 0x3a);
        *(undefined4 *)(iVar1 * 8 + 0x2011d24c) = 0x43840000;
        iVar1 = iVar1 + 1;
      }
      goto LAB_0c5740f2;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbdc47c,0x2cbdc434,0x2cd38230);
    if (99 < bRam2011d288 - 1) {
      iVar1 = 0;
LAB_0c573f9c:
      if (99 < bRam2011d294 - 1) goto LAB_0c573fde;
      if (iVar1 < (int)uVar15) goto LAB_0c573fac;
      if (bRam2011d2a0 - 1 < 100) goto LAB_0c5745a2;
      goto LAB_0c574024;
    }
    if (uVar15 != 0) goto LAB_0c573f6e;
    iVar1 = 0;
    if (99 < bRam2011d2a0 - 1) goto LAB_0c574024;
    iVar1 = 0;
LAB_0c5745a2:
    if (bRam2011d2ac - 1 < 100) goto LAB_0c5745b0;
LAB_0c57406a:
    if (99 < bRam2011d2b8 - 1) goto LAB_0c5740b0;
    if (iVar1 < (int)uVar15) {
      if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar1 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2b9 * 0x15 + 0x3a);
        *(undefined4 *)(iVar1 * 8 + 0x2011d24c) = 0x43580000;
        iVar1 = iVar1 + 1;
      }
      goto LAB_0c5740b0;
    }
LAB_0c5745be:
    if (bRam2011d2c4 - 1 < 100) goto LAB_0c574132;
LAB_0c5740f2:
    uVar2 = _FUN_0c57419c;
    if ((bRam2011d2d0 - 1 < 100) && (iVar1 < (int)uVar15)) {
      if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
        FUN_0c130d20(6,0x2cbdc498,0x2cbdc434,0x2cd38230);
      }
      else {
        *(float *)(iVar1 * 8 + 0x2011d250) =
             (float)(longlong)((short)(ushort)bRam2011d2d1 * 0x15 + 0x3a);
        *(undefined4 *)(iVar1 * 8 + 0x2011d24c) = uVar2;
      }
    }
  }
LAB_0c574132:
  uVar2 = func_0x0c4c7e80(uVar3);
  func_0x0c4c8238(uVar2,0x2011d24c,uVar15);
  func_0x0c4c8f10(uVar2,2,0);
  *(undefined2 *)(unaff_r7 + 0x40) = 0x3c3c;
  *(undefined1 *)(unaff_r7 + 0x42) = 0x3c;
  func_0x0c4c8ed0(uVar2,*(undefined4 *)(unaff_r7 + 0x40),0);
  if (bRam2011d2d0 - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d2d4 == 0) || (3 < bRam2011d2d1)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,0x128,(uint)bRam2011d2d1 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2c4 - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d2c8 == 0) || (3 < bRam2011d2c5)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,0xf8,(uint)bRam2011d2c5 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2b8 - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d2bc == 0) || (3 < bRam2011d2b9)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,200,(uint)bRam2011d2b9 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2ac - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d2b0 == 0) || (3 < bRam2011d2ad)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,0x98,(uint)bRam2011d2ad * 0x15 + 0x2a);
    }
  }
  if (bRam2011d2a0 - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d2a4 == 0) || (3 < bRam2011d2a1)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,0x68,(uint)bRam2011d2a1 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d294 - 1 < 100) {
    uVar2 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d298 == 0) || (3 < bRam2011d295)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar2,1,0x38,(uint)bRam2011d295 * 0x15 + 0x2a);
    }
  }
  if (bRam2011d288 - 1 < 100) {
    uVar3 = func_0x0c4c8d58(uVar3,0);
    if ((iRam2011d28c == 0) || (3 < bRam2011d289)) {
      FUN_0c130d20(6,0x2cbdc4cc,0x2cbdc434,0x2cd38230);
    }
    else {
      func_0x0c4c7fa0();
      func_0x0c4c9188(uVar3,1,8,(uint)bRam2011d289 * 0x15 + 0x2a);
    }
  }
LAB_0c5743ac:
  FUN_0c131664(unaff_r7 + 0x50);
  iVar1 = FUN_0c134990(unaff_r7 + 0x50);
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
      uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
    }
    else {
      func_0x0c4c8de8();
      uVar3 = *(undefined4 *)(unaff_r7 + 0x2c);
      iRam2011d2dc = uVar3;
      iRam2011d2dc = func_0x0c4c8f30(uRam2011d2d8);
    }
    FUN_0c3ff898(iRam2011d2dc,0x2010d000,0xff,uVar3);
    *(undefined2 *)(unaff_r7 + 0x44) = 0x7e72;
    *(undefined1 *)(unaff_r7 + 0x46) = 0x23;
    func_0x0c4c8a70(iRam2011d2dc,*(undefined4 *)(unaff_r7 + 0x44),uVar3);
    func_0x0c4c9490(iRam2011d2dc,0x2cbd20fc);
  }
  else {
    func_0x0c4c8d60(iRam2011d2e0,0x2cbd256c,*(undefined4 *)(iVar1 + 8));
    func_0x0c4c9188(iRam2011d2e0,6,0xfffffffc,0);
    uVar3 = uRam2011d2d8;
    if (iRam2011d2dc == 0) {
      *(undefined4 *)(unaff_r7 + 0x2c) = 0;
      iRam2011d2dc = func_0x0c4c8f30(uVar3);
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
    func_0x0c4c8d60(iRam2011d2dc,0x2cbd256c,*(int *)(iVar1 + 8) + -6);
    if (*(int *)(iVar1 + 8) < 6) {
      func_0x0c4c9490(iRam2011d2dc,0x2cb8c080);
      func_0x0c4c9490(iRam2011d2e0,0x2cbdafd4);
    }
  }
  func_0x0c4c9188(iRam2011d2dc,4,4,0);
  return;
}



//  @ 0xc3d63d0  (thumb)

undefined4 FUN_0c3d63d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 unaff_100001b4;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r4;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined4 unaff_r11;
  undefined4 unaff_s16;
  undefined8 uVar13;
  
  iVar8 = unaff_r4 + 1;
  iVar11 = 0xe2;
  uVar3 = (uint)*(ushort *)(unaff_r4 + 0x37);
  if (param_3 != 0) goto LAB_0c3d6454;
  iRam000000ea = iRam000000b2;
  iRam000000e6 = func_0x0c07110c(uVar3,0x10);
  if (iRam000000e6 == 0) {
    uVar9 = 0x2c6c8cf8;
  }
  else {
    iVar11 = 0;
    unaff_r9 = 0x2c64bb12;
    do {
      iRam000000ae = iRam000000e6;
      iRam000000ba = iRam000000e6 + iVar11 * 0x10;
      unaff_r8 = func_0x0c083504(iRam000000b6,iVar11);
      if (unaff_r8 == 0) {
        uVar9 = 0x2c752751;
        goto LAB_0c3d61e4;
      }
      uVar13 = func_0x0c083584(unaff_r8,0x2c6b2cb2);
      iVar8 = (int)((ulonglong)uVar13 >> 0x20);
      unaff_r10 = (int)uVar13;
      uVar3 = *(uint *)(unaff_r10 + 0x10);
LAB_0c3d6454:
      iVar8 = func_0x0c434888(uVar3,iVar8);
      if (iVar8 != 0) {
        iRam000000aa = func_0x0c434888(*(undefined4 *)(unaff_r10 + 0x10));
        iRam000000aa = iRam000000aa + 1;
        iVar8 = func_0x0c07110c(1);
        if (iVar8 != 0) {
          func_0x0c068350(iVar8,iRam000000aa,unaff_r9,*(undefined4 *)(unaff_r10 + 0x10));
          goto LAB_0c3d6486;
        }
LAB_0c3d6474:
        uVar9 = 0x2c752781;
        goto LAB_0c3d61e4;
      }
      iVar8 = 0;
LAB_0c3d6486:
      *(int *)(iRam000000ae + iVar11 * 0x10) = iVar8;
      iVar8 = func_0x0c083584(unaff_r8,0x2c6a1ac5);
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iRam000000ae = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
        iRam000000ae = iRam000000ae + 1;
        iVar4 = func_0x0c07110c(1);
        if (iVar4 == 0) goto LAB_0c3d6474;
        func_0x0c068350(iVar4,iRam000000ae,unaff_r9,*(undefined4 *)(iVar8 + 0x10));
      }
      *(int *)(iRam000000ba + 4) = iVar4;
      iVar8 = func_0x0c083584(unaff_r8,0x2c751df2);
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iRam000000ae = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
        iRam000000ae = iRam000000ae + 1;
        iVar4 = func_0x0c07110c(1);
        if (iVar4 == 0) goto LAB_0c3d6474;
        func_0x0c068350(iVar4,iRam000000ae,unaff_r9,*(undefined4 *)(iVar8 + 0x10));
      }
      *(int *)(iRam000000ba + 8) = iVar4;
      uVar3 = func_0x0c083584(unaff_r8,0x2c751d91);
      if (uVar3 != 0) {
        bVar2 = func_0x0c065b16(*(undefined4 *)(uVar3 + 0x10));
        uVar3 = (uint)bVar2;
      }
      iVar11 = iVar11 + 1;
      *(char *)(iRam000000ba + 0xc) = (char)uVar3;
    } while (iRam000000b2 != iVar11);
    iVar8 = func_0x0c083584();
    if (iVar8 == 0) {
      uVar9 = 0x2c7527a6;
    }
    else {
      func_0x0c470908(iVar8,0xf2,0xee);
      iVar8 = func_0x0c083584();
      if (iVar8 == 0) {
        uVar9 = 0x2c7527c9;
      }
      else {
        func_0x0c470908(iVar8,0x10a,0x106);
        iVar8 = func_0x0c083584();
        if (iVar8 == 0) {
          uVar9 = 0x2c7527e9;
        }
        else {
          iVar11 = func_0x0c0834f0();
          if (0 < iVar11) {
            iRam0000011e = iVar11;
            iVar4 = func_0x0c07110c(iVar11,0x14);
            iRam00000122 = iVar4;
            if (iVar4 == 0) {
              uVar9 = 0x2c7524bb;
              goto LAB_0c3d61e4;
            }
            iVar5 = 0;
            do {
              iVar7 = func_0x0c083504(iVar8,iVar5);
              if (iVar7 == 0) {
                uVar9 = 0x2c752809;
                goto LAB_0c3d61e4;
              }
              iVar1 = iVar5 * 0x14;
              iVar5 = iVar5 + 1;
              func_0x0c470908(iVar7,iVar1 + iVar4,0);
            } while (iVar11 != iVar5);
          }
          iVar8 = func_0x0c083584();
          if (iVar8 != 0) {
            iVar11 = func_0x0c0834f0();
            if (0 < iVar11) {
              iRam00000126 = iVar11;
              iVar4 = func_0x0c07110c(iVar11,0x14);
              iRam0000012a = iVar4;
              if (iVar4 == 0) {
                uVar9 = 0x2c7524e5;
                goto LAB_0c3d61e4;
              }
              iVar5 = 0;
              do {
                iVar7 = func_0x0c083504(iVar8,iVar5);
                if (iVar7 == 0) {
                  uVar9 = 0x2c75284e;
                  goto LAB_0c3d61e4;
                }
                iVar1 = iVar5 * 0x14;
                iVar5 = iVar5 + 1;
                func_0x0c470908(iVar7,iVar1 + iVar4,0);
              } while (iVar11 != iVar5);
            }
            iRam000000b2 = func_0x0c083584();
            if (iRam000000b2 == 0) {
LAB_0c3d65dc:
              uRam0000012e = 0;
            }
            else {
              iVar8 = func_0x0c083584(iRam000000b2,0x2c751e99);
              if (iVar8 == 0) {
                func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3);
LAB_0c3d6664:
                piVar10 = (int *)0x0;
LAB_0c3d6666:
                func_0x0c3d1904(piVar10);
                if (piVar10 != (int *)0x0) {
                  func_0x0c070790(piVar10);
                }
                goto LAB_0c3d65dc;
              }
              iRam000000ba = func_0x0c0834f0();
              if (iRam000000ba < 1) {
                func_0x0c06b0e8(3,0x2c752873,0x2c69dc67,0x2c7541c3);
                goto LAB_0c3d6664;
              }
              piVar10 = (int *)func_0x0c07110c(1,iRam000000ba * 0x10 + 8);
              if (piVar10 == (int *)0x0) {
                uVar9 = 0x2c6c8a6a;
                unaff_100001b4 = unaff_s16;
LAB_0c3d66a8:
                func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c7541c3);
                unaff_s16 = unaff_100001b4;
                goto LAB_0c3d6666;
              }
              iVar11 = 0;
              piVar10[1] = iRam000000ba;
              piVar12 = piVar10;
              do {
                iVar4 = func_0x0c083504(iVar8,iVar11);
                if ((iVar4 == 0) || (iVar5 = func_0x0c083584(iVar4,0x2c62b06c), iVar5 == 0))
                goto LAB_0c3d6736;
                iVar5 = func_0x0c065b16(*(undefined4 *)(iVar5 + 0x10));
                piVar12[2] = iVar5;
                iVar5 = func_0x0c083584(iVar4,0x2c751ea7);
                if (iVar5 == 0) goto LAB_0c3d6736;
                iVar5 = func_0x0c065b16(*(undefined4 *)(iVar5 + 0x10));
                piVar12[3] = iVar5;
                uVar9 = func_0x0c083584(iVar4,0x2c751eb1);
                iVar4 = func_0x0c0834f0();
                iRam000000b6 = iVar4;
                if (iVar4 == 0) {
                  uVar9 = 0x2c75289b;
                  goto LAB_0c3d66a8;
                }
                piVar12[4] = iVar4;
                iVar4 = func_0x0c07110c(iVar4,4);
                piVar12[5] = iVar4;
                for (iVar4 = 0; unaff_s16 = unaff_100001b4, iRam000000b6 != iVar4; iVar4 = iVar4 + 1
                    ) {
                  iVar5 = func_0x0c083504(uVar9,iVar4);
                  if (iVar5 == 0) goto LAB_0c3d6736;
                  iRam000000a6 = iVar5;
                  iRam000000ae = func_0x0c434888(*(undefined4 *)(iVar5 + 0x10));
                  iRam000000aa = piVar12[5];
                  iRam000000ae = iRam000000ae + 1;
                  uVar6 = func_0x0c07110c(1);
                  iVar5 = iRam000000ae;
                  *(undefined4 *)(iRam000000aa + iVar4 * 4) = uVar6;
                  iVar7 = *(int *)(piVar12[5] + iVar4 * 4);
                  if (iVar7 == 0) goto LAB_0c3d6736;
                  func_0x0c068350(iVar7,iVar5,0x2c64bb12,*(undefined4 *)(iRam000000a6 + 0x10));
                }
                iVar11 = iVar11 + 1;
                piVar12 = piVar12 + 4;
              } while (iRam000000ba != iVar11);
              iVar8 = func_0x0c083584(iRam000000b2,0x2c751e8f);
              if (iVar8 == 0) goto LAB_0c3d6666;
              iVar11 = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
              if (iVar11 != 0) {
                iRam000000ba = func_0x0c434888(*(undefined4 *)(iVar8 + 0x10));
                iRam000000ba = iRam000000ba + 1;
                iVar11 = func_0x0c07110c(1);
                if (iVar11 == 0) {
LAB_0c3d6736:
                  func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3);
                  goto LAB_0c3d6666;
                }
                func_0x0c068350(iVar11,iRam000000ba,0x2c64bb12,*(undefined4 *)(iVar8 + 0x10));
              }
              *piVar10 = iVar11;
              uRam0000012e = 1;
              piRam00000132 = piVar10;
            }
            func_0x0c4349f0();
            func_0x0c0834a4();
            iVar8 = 0;
            goto LAB_0c3d65f6;
          }
          uVar9 = 0x2c75282e;
        }
      }
    }
  }
LAB_0c3d61e4:
  func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c7544bf);
  func_0x0c0834a4();
  for (uVar3 = 0; uVar3 < uRam000000e2; uVar3 = uVar3 + 1) {
    if (*(int *)(iRam000000de + uVar3 * 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(iRam000000de + uVar3 * 4) = 0;
    }
  }
  if (iRam000000de != 0) {
    func_0x0c070790();
    iRam000000de = 0;
  }
  if (iRam00000122 != 0) {
    func_0x0c070790();
    iRam00000122 = 0;
  }
  func_0x0c3d1904(piRam00000132);
  if (piRam00000132 != (int *)0x0) {
    func_0x0c070790();
  }
  iVar8 = -1;
LAB_0c3d65f6:
  func_0x0c070790(unaff_s16);
  if (iVar8 != 0) {
    func_0x0c3d2ba2();
    func_0x0c06b0e8(6,0x2c752599,0x2c69dc67,0x2c754126);
    unaff_r11 = 0;
  }
  return unaff_r11;
}



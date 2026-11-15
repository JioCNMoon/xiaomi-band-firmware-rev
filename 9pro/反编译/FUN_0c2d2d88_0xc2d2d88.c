//  @ 0xc2d2d88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d2d88(void)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte *unaff_r4;
  byte *pbVar7;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 unaff_d8;
  undefined8 uVar12;
  undefined8 uVar13;
  
  do {
    func_0x0c070790();
    unaff_r6[2] = 0;
    pbVar7 = unaff_r4;
    do {
      func_0x0c070790(unaff_r6);
      if (*pbVar7 == 1) {
        unaff_r6 = (int *)func_0x0c07110c(1,1000);
        func_0x0c0669c8(unaff_r6,*(undefined4 *)(pbVar7 + 4),0x32);
        *(byte *)((int)unaff_r6 + 0x32) = pbVar7[0x1d];
        unaff_r6[0xd] = *(int *)(pbVar7 + 0x20);
        unaff_r6[0xf] = *(int *)(pbVar7 + 0x30);
        unaff_r6[0xe] = *(int *)(pbVar7 + 0x28);
        sVar1 = *(short *)(pbVar7 + 0x3c);
        *(short *)(unaff_r6 + 0xbb) = sVar1;
        if (sVar1 != 0) {
          iVar9 = (int)unaff_r6 + 0x2ee;
          for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(pbVar7 + 0x3c); iVar8 = iVar8 + 1) {
            func_0x0c0669c8(iVar9,*(undefined4 *)(*(int *)(pbVar7 + 0x40) + iVar8 * 4),0x32);
            iVar9 = iVar9 + 0x32;
          }
        }
        sVar1 = *(short *)(pbVar7 + 0x34);
        *(short *)(unaff_r6 + 0x10) = sVar1;
        if (sVar1 != 0) {
          iVar8 = (int)unaff_r6 + 0xaa;
          *(undefined1 *)((int)unaff_r6 + 0x32) = 0;
          for (iVar9 = 0; iVar9 < (int)(uint)*(ushort *)(pbVar7 + 0x34); iVar9 = iVar9 + 1) {
            iVar10 = iVar9 * 0x2c;
            func_0x0c0669c8(iVar8 + -0x66,*(undefined4 *)(*(int *)(pbVar7 + 0x38) + iVar10),0x32);
            *(undefined4 *)(iVar8 + -0x32) = *(undefined4 *)(*(int *)(pbVar7 + 0x38) + iVar10 + 4);
            *(undefined2 *)(iVar8 + -0x24) = *(undefined2 *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0xc)
            ;
            iVar5 = iVar8 + -0x22;
            for (iVar11 = 0; iVar6 = *(int *)(pbVar7 + 0x38) + iVar10,
                iVar11 < (int)(uint)*(ushort *)(iVar6 + 0xc); iVar11 = iVar11 + 1) {
              uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x10) + iVar11 * 4);
              *(int *)(unaff_r7 + 0x10) = iVar5;
              func_0x0c0669c8(iVar5,uVar4,5);
              iVar5 = *(int *)(unaff_r7 + 0x10) + 5;
            }
            uVar3 = (uint)*(byte *)(iVar6 + 0x14);
            *(byte *)(iVar8 + -9) = *(byte *)(iVar6 + 0x14);
            if ((uVar3 != 0) &&
               (uVar3 = *(uint *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x18), uVar3 == 0xffffffff)) {
              uVar3 = 0;
            }
            *(uint *)(iVar8 + -6) = uVar3;
            sVar1 = *(short *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x1c);
            *(short *)(iVar8 + -2) = sVar1;
            if (sVar1 != 0) {
              iVar11 = iVar8;
              for (iVar5 = 0;
                  iVar5 < (int)(uint)*(ushort *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x1c);
                  iVar5 = iVar5 + 1) {
                uVar4 = *(undefined4 *)
                         (*(int *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x20) + iVar5 * 4);
                *(int *)(unaff_r7 + 0x10) = iVar11;
                func_0x0c0669c8(iVar11,uVar4,5);
                iVar11 = *(int *)(unaff_r7 + 0x10) + 5;
              }
            }
            bVar2 = *(byte *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x24);
            uVar3 = (uint)bVar2;
            *(byte *)(iVar8 + 0x1e) = bVar2;
            if ((uVar3 != 0) &&
               (uVar3 = *(uint *)(*(int *)(pbVar7 + 0x38) + iVar10 + 0x28), uVar3 == 0xffffffff)) {
              uVar3 = 0;
            }
            *(uint *)(iVar8 + 0x1a) = uVar3;
            iVar8 = iVar8 + 0x88;
          }
        }
        iVar8 = FUN_0c2c8a58(unaff_r6,unaff_r6);
        if (-1 < iVar8) {
          func_0x0c070790(unaff_r6);
          goto LAB_0c2d2a5c;
        }
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e160c);
LAB_0c2d2e10:
        func_0x0c070790(unaff_r6);
LAB_0c2d2988:
        if (*(int *)(unaff_r7 + 0x88) != 0) {
          func_0x0c070790();
          *(undefined4 *)(unaff_r7 + 0x88) = 0;
        }
        func_0x0c03cc94(0x200c90d0);
        func_0x0c11fa80(0);
        if (*(int *)(unaff_r7 + 0x14) == 0) {
          func_0x0c41d6f0(0x2c651b97);
        }
        else {
          func_0x0c06b0e8(6,0x2c6dfb18,_FUN_0c2d2b58,0x2c6e160c);
          uVar3 = func_0x0c41d95c(0x2c651b97,0);
          if (unaff_r5 == uVar3) {
            func_0x0c06b0e8(6,0x2c6dfb34,0x2c6526b4,0x2c6e160c);
          }
          else {
            uRam200d01a0 = 6;
            uRam200d01a4 = 0;
            *(char *)(unaff_r7 + 0x40) = (char)unaff_r5;
            func_0x0c4349f0(0x200d01a8,unaff_r7 + 0x40,1);
            func_0x0c11f9fc(0x200bd12c,0xd,0x200d01a0);
          }
        }
        if (cRam200d0209 != '\0') {
          cRam200d0209 = '\0';
          func_0x0c3b466c(0x2bffef,0);
        }
        func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e160c);
        return;
      }
LAB_0c2d2a5c:
      unaff_r4 = pbVar7 + 0x48;
      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + 1;
      if (*(int *)(unaff_r7 + 0x20) <= *(int *)(unaff_r7 + 0x18)) {
        iVar8 = func_0x0c2c5584(0x2c6db608);
        if (iVar8 == 0) {
          func_0x0c06b0e8(3,0x2c6db623,_FUN_0c2d2b58,0x2c6e0f7d);
        }
        else {
          iVar8 = func_0x0c064ea8(0x2c6db608,0x2c6db649);
          if (iVar8 == 0) {
            func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e0f7d);
          }
          else {
            func_0x0c06b6bc(iVar8,0,2);
            iVar9 = func_0x0c06b5f2(iVar8);
            func_0x0c06b6bc(iVar8,0);
            iVar5 = (*pcRam200980d4)(iVar9 + 1);
            if (iVar5 == 0) {
              func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e0f7d);
            }
            else {
              func_0x0c069f18(iVar5,iVar9,1,iVar8);
              *(undefined1 *)(iVar5 + iVar9) = 0;
              func_0x0c06b0e8(6,0x2c6dfac4,0x2c6526b4,0x2c6e0f7d);
              func_0x0c08372c(iVar5);
            }
            func_0x0c06a1e0(iVar8);
          }
        }
        if (*(int *)(unaff_r7 + 0x24) != 0) {
          if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c2d2988;
          func_0x0c06b0e8(3,0x2c6dfae2,_FUN_0c2d2b58,0x2c6e160c);
          func_0x0c2c5598();
          func_0x0c070790(*(undefined4 *)(unaff_r7 + 0x24));
          *(undefined4 *)(unaff_r7 + 0x88) = *(undefined4 *)(unaff_r7 + 0x1c);
        }
        if (*(int *)(unaff_r7 + 0x20) != 0) {
          func_0x0c06b0e8(6,0x2c6df719,_FUN_0c2d2b58,0x2c6e160c);
          uVar4 = FUN_0c2c942c(0);
          func_0x0c121988(uVar4,0);
        }
        goto LAB_0c2d2988;
      }
      if ((*(int *)(pbVar7 + 0x4c) != 0) &&
         (((iVar8 = func_0x0c434c78(*(int *)(pbVar7 + 0x4c),0x2c651b27), iVar8 == 0 ||
           (iVar8 = FUN_0c2ccefc(*(undefined4 *)(pbVar7 + 0x4c),0), iVar8 != 0)) ||
          (iVar8 = func_0x0c434c78(*(undefined4 *)(pbVar7 + 0x4c),0x2c651b42), iVar8 == 0)))) {
        *(undefined4 *)(unaff_r7 + 0x14) = 1;
      }
      iVar8 = func_0x0c46ec54(*unaff_r4,*(undefined4 *)(pbVar7 + 0x4c),
                              *(undefined4 *)(pbVar7 + 0x50),*(undefined4 *)(pbVar7 + 0x54));
      if (iVar8 < 0) {
        func_0x0c03cc94(0x200c90d0);
        return;
      }
      if (*(int *)(unaff_r7 + 0x24) != 0) {
        iVar8 = func_0x0c434c78(*(int *)(unaff_r7 + 0x24),*(undefined4 *)(pbVar7 + 0x4c));
        uVar4 = *(undefined4 *)(unaff_r7 + 0x1c);
        if (iVar8 == 0) {
          uVar4 = 1;
        }
        *(undefined4 *)(unaff_r7 + 0x1c) = uVar4;
      }
      unaff_r6 = (int *)func_0x0c07110c(1,0x28);
      iVar8 = func_0x0c06756c(*(undefined4 *)(pbVar7 + 0x4c));
      *unaff_r6 = iVar8;
      unaff_r6[1] = 0;
      iVar8 = func_0x0c06756c(*(undefined4 *)(pbVar7 + 0x50));
      *(undefined1 *)(unaff_r6 + 8) = 0;
      unaff_r6[2] = iVar8;
      uVar12 = unaff_d8;
      if (pbVar7[0x5c] != 0) {
        iVar8 = *(int *)(pbVar7 + 0x60);
        uVar12 = func_0x0c486004(iVar8 % 100);
        uVar12 = func_0x0c4860d8((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0x47ae147b,0x3f847ae1)
        ;
        uVar13 = func_0x0c486004(iVar8 / 100);
        uVar12 = func_0x0c485d6c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),(int)uVar13,
                                 (int)((ulonglong)uVar13 >> 0x20));
      }
      *(undefined8 *)(unaff_r6 + 4) = uVar12;
      uVar3 = (uint)*unaff_r4;
      if (uVar3 == 1) {
        FUN_0c2cdb20(unaff_r6);
      }
      else if ((uVar3 == 5) || (uVar3 - 7 < 2)) {
        func_0x0c2cd348(uVar3,unaff_r6,*(undefined4 *)(pbVar7 + 0x58));
        iVar8 = *(int *)(pbVar7 + 0x4c);
        if (iVar8 != 0) {
          iVar9 = func_0x0c434c78(iVar8,0x2c650441);
          if (iVar9 == 0) {
            unaff_r5 = unaff_r5 | 1;
          }
          else {
            iVar9 = func_0x0c434c78(iVar8,0x2c651b27);
            if (iVar9 == 0) {
              unaff_r5 = unaff_r5 | 0x10;
            }
            else {
              iVar9 = func_0x0c434c78(iVar8,0x2c650462);
              if (iVar9 == 0) {
                unaff_r5 = unaff_r5 | 4;
              }
              else {
                iVar9 = func_0x0c434c78(iVar8,0x2c650483);
                if (iVar9 == 0) {
                  unaff_r5 = unaff_r5 | 2;
                }
                else {
                  iVar9 = func_0x0c434c78(iVar8,0x2c650420);
                  if (iVar9 == 0) {
                    unaff_r5 = unaff_r5 | 8;
                  }
                  else {
                    iVar8 = func_0x0c434c78(iVar8,0x2c651b42);
                    if (iVar8 == 0) {
                      unaff_r5 = unaff_r5 | 0x20;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else if (uVar3 == 4) {
        func_0x0c06b0e8(6,0x2c6daba9,0x2c6526b4,0x2c6e160c);
      }
      else {
        FUN_0c2d00e8(unaff_r6,*(undefined4 *)(pbVar7 + 0x58));
      }
      func_0x0c06b0e8(6,0x2c6df6b2,0x2c6526b4,0x2c6e160c);
      *(int *)(unaff_r7 + 0x10) = *unaff_r6;
      iVar8 = func_0x0c2c5584(0x2c6dadad);
      if (iVar8 != 0) {
        iVar8 = func_0x0c3b73dc(0x2c6dadad,*(undefined4 *)(unaff_r7 + 0x10));
        if (iVar8 == 0) {
          func_0x0c3b75b8(0x2c6dadad,*(undefined4 *)(unaff_r7 + 0x10));
        }
      }
      iVar8 = FUN_0c2ca954(unaff_r6);
      if (iVar8 < 0) {
        func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e160c);
        if (*unaff_r6 != 0) {
          func_0x0c070790();
          *unaff_r6 = 0;
        }
        if (unaff_r6[1] != 0) {
          func_0x0c070790();
          unaff_r6[1] = 0;
        }
        if (unaff_r6[2] != 0) {
          func_0x0c070790();
          unaff_r6[2] = 0;
        }
        goto LAB_0c2d2e10;
      }
      if (*unaff_r6 != 0) {
        func_0x0c070790();
        *unaff_r6 = 0;
      }
      if (unaff_r6[1] != 0) {
        func_0x0c070790();
        unaff_r6[1] = 0;
      }
      pbVar7 = unaff_r4;
    } while (unaff_r6[2] == 0);
  } while( true );
}



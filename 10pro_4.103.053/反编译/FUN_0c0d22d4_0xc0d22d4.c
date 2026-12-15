// FUN_0c0d22d4 @ 0xc0d22d4  (thumb)

undefined4
FUN_0c0d22d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  ushort uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar5;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  cVar1 = *(char *)(param_1 + 0xde1);
  *(char *)(*(int *)(param_1 + 0xe88) + 0x22) = cVar1;
  if (cVar1 == '\x01') {
    iVar8 = *(int *)(param_1 + 0xe88);
    iVar15 = *(int *)(*(int *)(param_1 + 0xebc) + 0x80c);
    lVar21 = (ulonglong)*(uint *)(*(int *)(param_1 + 0xebc) + 0x808) * 1000;
    *(int *)(iVar8 + 0xf38) = (int)lVar21;
    *(int *)(iVar8 + 0xf3c) = iVar15 * 1000 + (int)((ulonglong)lVar21 >> 0x20);
  }
  iVar16 = (int)cRam2ce47c6c;
  func_0x0c0eeacc(4,0x200a4ac2,0x200a6705,iVar16,0x200a4ac2,
                  *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788),param_1);
  iVar15 = FUN_0c0d98bc(*(undefined4 *)(param_1 + 0xebc),extraout_r1,param_3,param_4,param_5);
  iVar8 = param_1;
  func_0x0c0eeacc(4,0x200a4ac2,0x200a6733,iVar16,0x200a4ac2,
                  *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788),param_1);
  func_0x0c0eeab4(0x393ba4b7,0x200a5616,iVar15);
  if (iVar15 == 1) {
    iVar8 = *(int *)(param_1 + 0xe88);
    *(undefined4 *)(iVar8 + 0xf38) = 0;
    *(undefined4 *)(iVar8 + 0xf3c) = 0;
    *(undefined1 *)(param_5 + 8) = 3;
    return 1;
  }
  iVar18 = iVar15;
  func_0x0c0eeacc(4,0x200a4ac2,0x200a6763,iVar16,0x200a4ac2,iVar15,iVar8);
  if (iVar15 == 3) {
    if (*(code **)(param_1 + 0x30) != (code *)0x0) {
      (**(code **)(param_1 + 0x30))
                (*(undefined4 *)(*(int *)(param_1 + 0xebc) + 0xf44),
                 *(undefined4 *)(*(int *)(param_1 + 0xebc) + 0xf48));
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
    *(undefined1 *)(param_1 + 0x12) = 0;
    FUN_0c0d62a4(**(undefined4 **)(param_1 + 0xe88));
    uVar6 = 0x200a678e;
    **(undefined4 **)(param_1 + 0xe88) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0xe88) + 0x23) = 0;
    uVar23 = CONCAT44(iVar18,0x200a4ac2);
  }
  else {
    if (iVar15 == 4) {
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 1;
      lVar21 = func_0x0c0eec04(param_3,param_4,1000000000,0);
      iVar8 = (int)lVar21;
      iVar15 = *(int *)(param_1 + 0xebc);
      uVar9 = (uint)*(ushort *)(iVar15 + 0x82c);
      uVar10 = *(uint *)(iVar15 + 0x7f8);
      uVar11 = *(uint *)(iVar15 + 0x808);
      uVar23 = CONCAT44(*(undefined4 *)(iVar15 + 0x800),0x200a4ac2);
      func_0x0c0eeacc(4,0x200a4ac2,0x200a67a4,iVar16,0x200a4ac2,*(undefined4 *)(iVar15 + 0x800),
                      uVar11,uVar10,iVar8,uVar9);
      *(undefined2 *)(*(int *)(param_1 + 0xe88) + 0x77a) =
           *(undefined2 *)(*(int *)(param_1 + 0xebc) + 0x82c);
      uVar4 = 0;
      while( true ) {
        iVar15 = *(int *)(param_1 + 0xebc);
        uVar17 = (uint)*(ushort *)(iVar15 + 0x82c);
        if (uVar17 <= uVar4) break;
        *(undefined1 *)(*(int *)(param_1 + 0xe88) + (uint)uVar4 + 0x70) =
             *(undefined1 *)(iVar15 + (uint)uVar4 + 0x83a);
        uVar4 = uVar4 + 1;
      }
      if (*(int *)(iVar15 + 0x808) != 0 || *(int *)(iVar15 + 0x80c) != 0) {
        lVar21 = lVar21 - *(longlong *)(iVar15 + 0x808);
        uVar4 = func_0x0c0eec04((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),0x1e,0);
        uVar5 = (uint)uVar4;
        if (uVar17 + uVar4 < 0x708) {
          while( true ) {
            uVar7 = *(ushort *)(*(int *)(param_1 + 0xebc) + 0x82c) + uVar5;
            if (uVar7 <= uVar17) break;
            *(undefined1 *)(*(int *)(param_1 + 0xe88) + uVar17 + 0x70) = 2;
            uVar17 = uVar17 + 1 & 0xffff;
          }
          *(short *)(*(int *)(param_1 + 0xe88) + 0x77a) = (short)uVar7;
        }
        else {
          uVar23 = CONCAT44(uVar5,0x200a4ac2);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a5010,iVar16,0x200a4ac2,uVar5,uVar17,uVar10,iVar8,uVar9)
          ;
          uVar11 = uVar17;
        }
      }
      iVar15 = 0;
      while( true ) {
        pbVar12 = *(byte **)(*(int *)(param_1 + 0xebc) + 0xf44);
        if ((int)(uint)*pbVar12 <= iVar15) break;
        iVar8 = (int)(char)pbVar12[iVar15 * 0xc + 5];
        uVar10 = (uint)pbVar12[iVar15 * 0xc + 4];
        uVar11 = *(uint *)(pbVar12 + iVar15 * 0xc + 0xc);
        uVar23 = CONCAT44(*(undefined4 *)(pbVar12 + iVar15 * 0xc + 8),0x200a4ac2);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a67e4,iVar16,0x200a4ac2,
                        *(undefined4 *)(pbVar12 + iVar15 * 0xc + 8),uVar11,uVar10,iVar8,uVar9);
        iVar15 = iVar15 + 1;
      }
      if (*pbVar12 == 0) {
        uVar6 = (undefined4)((ulonglong)uVar23 >> 0x20);
        uVar23 = CONCAT44(uVar6,0x200a4ac2);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6894,iVar16,0x200a4ac2,uVar6,uVar11,uVar10,iVar8,uVar9);
        iVar15 = *(int *)(*(int *)(param_1 + 0xebc) + 0xf48);
        iVar18 = *(int *)(iVar15 + 0x1c);
        lVar21 = (ulonglong)*(uint *)(iVar15 + 0x18) * 1000;
        iVar8 = *(int *)(iVar15 + 0x24);
        lVar2 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000000000;
        lVar3 = (ulonglong)*(uint *)(iVar15 + 0x20) * 1000;
        *(int *)(param_1 + 0x990) = (int)lVar2;
        *(int *)(param_1 + 0x994) = iVar8 * 1000000000 + (int)((ulonglong)lVar2 >> 0x20);
        iVar15 = func_0x0c0eec04((int)lVar3,iVar8 * 1000 + (int)((ulonglong)lVar3 >> 0x20),1000,0);
        uVar6 = func_0x0c0eec04((int)lVar21,iVar18 * 1000 + (int)((ulonglong)lVar21 >> 0x20),1000,0,
                                uVar23,iVar15);
        uVar23 = CONCAT44(uVar6,0x200a4ac2);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a6841,iVar16,0x200a4ac2,uVar6);
        *(undefined4 *)(param_1 + 0xea0) = 3;
        *(undefined4 *)(param_1 + 0xea4) = 0;
        iVar8 = *(int *)(*(int *)(param_1 + 0xebc) + 0xf48);
        lVar21 = func_0x0c0eec04(*(undefined4 *)(iVar8 + 0x18),*(undefined4 *)(iVar8 + 0x1c),0x3c,0)
        ;
        uVar11 = (uint)(lVar21 * 60000000000);
        *(uint *)(param_1 + 0xe98) = uVar11 + 0x1729f800;
        *(uint *)(param_1 + 0xe9c) =
             ((int)((ulonglong)(lVar21 * 60000000000) >> 0x20) + -0x29) -
             (uint)(uVar11 < 0xe8d60800);
      }
      else {
        uVar11 = *(uint *)(pbVar12 + 8);
        if (uVar11 == 0) {
          iVar18 = *(int *)(*(int *)(param_1 + 0xebc) + 0xf48);
          lVar21 = (ulonglong)*(uint *)(iVar18 + 0x18) * 1000;
          uVar11 = (uint)lVar21;
          iVar19 = *(int *)(iVar18 + 0x1c) * 1000 + (int)((ulonglong)lVar21 >> 0x20);
          iVar15 = *(int *)(iVar18 + 0x24);
          lVar21 = (ulonglong)*(uint *)(iVar18 + 0x20) * 1000;
          uVar20 = (undefined4)lVar21;
          iVar14 = iVar15 * 1000 + (int)((ulonglong)lVar21 >> 0x20);
          lVar21 = (ulonglong)*(uint *)(iVar18 + 0x20) * 1000000000;
          *(int *)(param_1 + 0x990) = (int)lVar21;
          *(int *)(param_1 + 0x994) = iVar15 * 1000000000 + (int)((ulonglong)lVar21 >> 0x20);
          uVar6 = func_0x0c0eec04(uVar20,iVar14,1000,0);
          uVar13 = func_0x0c0eec04(uVar11,iVar19,1000,0,uVar23,uVar6);
          func_0x0c0eeacc(4,0x200a4ac2,0x200a6841,iVar16,0x200a4ac2,uVar13,uVar6,uVar10,iVar8);
          iVar15 = uVar11 - 180000;
          FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),extraout_r1_02,uVar11,iVar19,uVar20,iVar14,
                       iVar15,iVar19 - (uint)(uVar11 < 180000),3);
          FUN_0c0c8450(param_1);
          uVar6 = 0x200a6869;
          uVar13 = *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788);
        }
        else {
          uVar9 = 0;
          lVar21 = (ulonglong)uVar11 * 1000;
          *(ulonglong *)(param_1 + 0x988) = (ulonglong)uVar11 * 1000000000;
          *(ulonglong *)(param_1 + 0xe98) = (ulonglong)uVar11 * 1000000000 + 0x1729f800;
          while( true ) {
            iVar18 = (int)((ulonglong)lVar21 >> 0x20);
            uVar17 = (uint)lVar21;
            pbVar12 = *(byte **)(*(int *)(param_1 + 0xebc) + 0xf44);
            uVar6 = func_0x0c0eec04(uVar17,iVar18,1000,0);
            iVar15 = uVar17 - 180000;
            uVar11 = iVar18 - (uint)(uVar17 < 180000);
            if ((uint)*pbVar12 <= (uVar9 & 0xffff)) break;
            iVar14 = uVar9 * 0xc;
            if (pbVar12[iVar14 + 4] == 0) {
              uVar5 = *(uint *)(pbVar12 + iVar14 + 8);
              func_0x0c0eeacc(4,0x200a4ac2,0x200a506a,iVar16,0x200a4ac2,uVar6,uVar5,uVar10,iVar8);
              iVar8 = 3;
              FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),1000,uVar17,iVar18,
                           (ulonglong)uVar5 * 1000,iVar15);
              lVar21 = (ulonglong)
                       *(uint *)(*(int *)(*(int *)(param_1 + 0xebc) + 0xf44) + iVar14 + 0xc) * 1000;
              uVar10 = uVar11;
            }
            uVar9 = uVar9 + 1;
          }
          uVar9 = *(uint *)(pbVar12 + (uVar9 - 1) * 0xc + 0xc);
          *(ulonglong *)(param_1 + 0x990) = (ulonglong)uVar9 * 1000000000;
          func_0x0c0eeacc(4,0x200a4ac2,0x200a506a,iVar16,0x200a4ac2,uVar6,uVar9,uVar10,iVar8);
          FUN_0c0d616c(*(undefined4 *)(param_1 + 0xe88),extraout_r1_01,uVar17,iVar18,
                       (ulonglong)uVar9 * 1000,iVar15,uVar11,3);
          FUN_0c0c8450(param_1);
          uVar6 = 0x200a6816;
          uVar13 = *(undefined4 *)(*(int *)(param_1 + 0xe88) + 0x788);
        }
        uVar23 = CONCAT44(uVar13,0x200a4ac2);
        func_0x0c0eeacc(4,0x200a4ac2,uVar6,iVar16,uVar23);
        FUN_0c0c1bf4(*(int *)(param_1 + 0xe88) + 0x78c,
                     *(undefined4 *)(*(int *)(param_1 + 0xebc) + 0xf44),0x5a4);
      }
      iVar8 = *(int *)(param_1 + 0xebc);
      if (*(int *)(iVar8 + 0x7d8) != 0 || *(int *)(iVar8 + 0x7dc) != 0) {
        iVar18 = *(int *)(iVar8 + 0x7f8);
        iVar16 = *(int *)(iVar8 + 0x7fc);
        if (iVar18 != 0 || iVar16 != 0) {
          uVar23 = func_0x0c0eec04(*(int *)(iVar8 + 0x7d8),*(int *)(iVar8 + 0x7dc),0x3c,0,uVar23,
                                   iVar15);
          uVar22 = func_0x0c0eec04(iVar18,iVar16,0x3c,0);
          FUN_0c0c88ac(param_1,(int)((ulonglong)uVar22 >> 0x20),(int)uVar23,
                       (int)((ulonglong)uVar23 >> 0x20),uVar22);
        }
      }
LAB_0c0d25fa:
      *(undefined1 *)(param_1 + 0x10) = 0;
      goto LAB_0c0d25fe;
    }
    if (iVar15 == 5) {
      FUN_0c0c8c34(param_1,extraout_r1_00,param_3,param_4,param_5);
      *(undefined1 *)(param_5 + 8) = 1;
      *(undefined1 *)(param_1 + 0x10) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
      *(undefined1 *)(param_1 + 0x12) = 0;
      FUN_0c0d62a4(**(undefined4 **)(param_1 + 0xe88));
      uVar6 = 0x200a68b7;
      **(undefined4 **)(param_1 + 0xe88) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0xe88) + 0x23) = 0;
      uVar23 = CONCAT44(iVar18,0x200a4ac2);
    }
    else {
      if (iVar15 == 6) {
        FUN_0c0c8c34(param_1,extraout_r1_00,param_3,param_4,param_5);
        *(undefined1 *)(param_5 + 8) = 2;
        goto LAB_0c0d25fa;
      }
      if (iVar15 == 9) {
        *(undefined1 *)(param_1 + 0x10) = 1;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 0;
        *(undefined1 *)(param_1 + 0x12) = 0;
        FUN_0c0d62a4(**(undefined4 **)(param_1 + 0xe88));
        uVar6 = 0x200a68cb;
        **(undefined4 **)(param_1 + 0xe88) = 0;
        *(undefined1 *)(*(int *)(param_1 + 0xe88) + 0x23) = 0;
        uVar23 = CONCAT44(iVar18,0x200a4ac2);
      }
      else {
        if (iVar15 != 10) goto LAB_0c0d25fe;
        *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x4f0) = 1;
        uVar6 = 0x200a68e3;
        *(undefined1 *)(param_1 + 0x10) = 0;
        uVar23 = CONCAT44(iVar18,0x200a4ac2);
      }
    }
  }
  func_0x0c0eeacc(4,0x200a4ac2,uVar6,iVar16,uVar23);
LAB_0c0d25fe:
  if (*(char *)(param_5 + 8) == '\x02') {
    iVar8 = *(int *)(*(int *)(param_1 + 0xebc) + 0x7f0);
    iVar15 = *(int *)(*(int *)(param_1 + 0xebc) + 0x7f4);
    if (iVar8 != 0 || iVar15 != 0) {
      uVar23 = func_0x0c0eec04(iVar8,iVar15,0x3c,0);
      FUN_0c0c7950(param_1,0x10,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x10);
    }
  }
  iVar8 = *(int *)(param_1 + 0xe88);
  *(undefined4 *)(iVar8 + 0xf38) = 0;
  *(undefined4 *)(iVar8 + 0xf3c) = 0;
  FUN_0c0c6d90(param_1);
  return 2;
}



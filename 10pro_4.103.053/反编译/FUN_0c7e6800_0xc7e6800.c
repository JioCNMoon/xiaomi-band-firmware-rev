// FUN_0c7e6800 @ 0xc7e6800  (thumb)

void FUN_0c7e6800(undefined4 param_1,int *param_2,int param_3)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  bool bVar17;
  char cStack_31;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  
  iVar13 = *param_2;
  uVar4 = func_0x0c597210(param_1,0);
  uVar4 = FUN_0c77e064(param_1,uVar4);
  iVar5 = func_0x0c597210(uVar4,0);
  if (iVar5 == 0) {
    uRam200e7550 = *(undefined4 *)(iRam201122c8 + 0x28);
    iVar5 = FUN_0c77dffc(uVar4);
    func_0x0c596568(iVar5,0x38,0);
    FUN_0c8899d8(iVar5);
    if (iVar13 != 0x4f) goto LAB_0c7e6834;
LAB_0c7e69ea:
    func_0x0c596248(uVar4,0x150,0x200007d1);
    func_0x0c595d88(iVar5,0x6c,0);
    iVar8 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20));
    if (iVar8 != 0) {
      func_0x0c596568(iVar5,0x72,0);
    }
LAB_0c7e683e:
    iStack_30 = FUN_0c7a0e3c(0,iVar13,9);
    iVar8 = iStack_30;
    if (iStack_30 == 0) {
      iVar8 = 0x2ccef414;
    }
LAB_0c7e6854:
    iVar6 = FUN_0c889fc8(iVar5);
    if (iVar6 != 0) goto LAB_0c7e6860;
LAB_0c7e688c:
    iVar6 = FUN_0c889fb8(iVar5,iVar8,1,iVar6,iVar6);
  }
  else {
    if (iVar13 == 0x4f) goto LAB_0c7e69ea;
LAB_0c7e6834:
    if (iVar13 == 0x50) {
      iVar8 = FUN_0ca41974(0x2cc9ed04);
      goto LAB_0c7e6854;
    }
    if (iVar13 != 0x31) goto LAB_0c7e683e;
    iVar8 = FUN_0ca41974(0x2cc8efe8);
    iVar6 = FUN_0c889fc8(iVar5);
    if (iVar6 == 0) goto LAB_0c7e688c;
LAB_0c7e6860:
    FUN_0c5f97ec();
  }
  if (iVar13 == 0x4f) {
    iVar13 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20));
    if (iVar13 != 0) {
      func_0x0c596670(iVar6,0x6a);
      if (*(int *)(iVar6 + 0x34) != 0) {
        func_0x0c597290(*(int *)(iVar6 + 0x34),1,0x10,7);
      }
      if (*(int *)(iVar6 + 0x38) != 0) {
        func_0x0c597290(*(int *)(iVar6 + 0x38),1,0x35,7);
      }
      if (*(int *)(iVar6 + 0x40) != 0) {
        func_0x0c597290(*(int *)(iVar6 + 0x40),3,0xfffffff0,7);
      }
      func_0x0c5974f0(iVar6);
    }
    FUN_0c88a7c0(iVar5);
    if ((*(int *)(iRam201122c8 + 0x10) == 0) ||
       (iVar13 = func_0x0c597068(), iVar5 = iRam201122c8, iVar13 == 0)) {
      iVar13 = iRam201122c8;
      uVar4 = func_0x0c595bb0(uVar4);
      iVar5 = iRam201122c8;
      *(undefined4 *)(iVar13 + 0x10) = uVar4;
      FUN_0c909258(*(undefined4 *)(iVar5 + 0x10));
      func_0x0c597388(*(undefined4 *)(iRam201122c8 + 0x10));
      func_0x0c596248(*(undefined4 *)(iRam201122c8 + 0x10),0x150,0x70);
      func_0x0c5964b8(*(undefined4 *)(iRam201122c8 + 0x10),0x10);
      uVar4 = func_0x0c5965a8(*(undefined4 *)(iRam201122c8 + 0x10));
      func_0x0c5963e8(uVar4,0x2cca4858);
      func_0x0c596248(uVar4,0x150,0x70);
      func_0x0c5964b8(uVar4,2);
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c597290(*(undefined4 *)(iRam201122c8 + 0x10),5,0);
      iVar5 = iRam201122c8;
      *(undefined4 *)(iVar13 + 0x10) = *(undefined4 *)(iRam201122c8 + 0x10);
    }
    func_0x0c597290(*(undefined4 *)(iVar5 + 0x10),5,0);
    func_0x0c5964b8(*(undefined4 *)(iRam201122c8 + 0x10),0x10);
    if ((*(int *)(iRam201122c8 + 0xc) == 0) || (iVar5 = func_0x0c597068(), iVar5 == 0)) {
      iVar5 = iRam201122c8;
      iVar8 = *(int *)(iRam201122c8 + 0x28);
      uVar4 = func_0x0c5965a8(*(undefined4 *)(iRam201122c8 + 0x10));
      iVar13 = iRam201122c8;
      *(undefined4 *)(iVar5 + 0xc) = uVar4;
      func_0x0c596248(*(undefined4 *)(iVar13 + 0xc),0xa0,0x58);
      iVar5 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20));
      if (iVar5 == 0) {
        func_0x0c5963e8(*(undefined4 *)(iRam201122c8 + 0xc),0x2cca47a0);
      }
      else {
        FUN_0c7e5a04();
        (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x2c))
                  (*(int *)(iRam201122c8 + 0x24),0xc7e5a99,*(undefined4 *)(iRam201122c8 + 0xc),0);
      }
      func_0x0c597290(*(undefined4 *)(iRam201122c8 + 0xc),9,0);
      func_0x0c596cf0(*(undefined4 *)(iRam201122c8 + 0xc),2);
      func_0x0c595e50(*(undefined4 *)(iRam201122c8 + 0xc),0xc7e5905,7,*(undefined4 *)(iVar8 + 4));
      FUN_0c90cda8(*(undefined4 *)(iRam201122c8 + 0xc));
    }
    func_0x0c597290(*(undefined4 *)(iRam201122c8 + 0xc),5,0,0xfffffffc);
    func_0x0c5964b8(*(undefined4 *)(iRam201122c8 + 0xc),0x10);
    if (((param_3 == 0) || (iVar5 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20)), iVar5 == 0))
       || (iVar5 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20)), iVar5 == 0))
    goto LAB_0c7e6988;
    iVar5 = iRam201122c8;
    if (*(int *)(iRam201122c8 + 4) != 0) {
      func_0x0c597748();
      iVar5 = iRam201122c8;
      *(undefined4 *)(iRam201122c8 + 4) = 0;
    }
    if (*(int *)(iVar5 + 8) == 0) {
LAB_0c7e6bde:
      uVar4 = FUN_0c7bc458(iVar6);
      iVar13 = iRam201122c8;
      *(undefined4 *)(iVar5 + 4) = uVar4;
      func_0x0c5964c0(*(undefined4 *)(iVar13 + 4),0x2b);
      func_0x0c596670(*(undefined4 *)(iRam201122c8 + 4),0x23);
      uVar4 = func_0x0c597170(iVar6);
      uVar7 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar4,uVar7,0);
      func_0x0c595c20(uVar4,0x2cc39264);
      func_0x0c597290(uVar4,1,0x10,0x43);
      func_0x0c597290(*(undefined4 *)(iRam201122c8 + 4),1,0x65,0x41);
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x3c))
                (*(int *)(iRam201122c8 + 0x24),*(undefined4 *)(iRam201122c8 + 0x20));
      iVar5 = iRam201122c8;
      if (*(int *)(iRam201122c8 + 8) != 0) goto LAB_0c7e6988;
    }
    else {
      func_0x0c597748();
      iVar5 = iRam201122c8;
      piVar1 = (int *)(iRam201122c8 + 4);
      *(undefined4 *)(iRam201122c8 + 8) = 0;
      if (*piVar1 == 0) goto LAB_0c7e6bde;
    }
    uVar4 = func_0x0c595bb0(iVar6);
    FUN_0c909258();
    func_0x0c5964c0(uVar4,100);
    func_0x0c596670(uVar4,0x2a);
    uVar7 = func_0x0c5965a8(uVar4);
    func_0x0c5963e8(uVar7,0x2cca4884);
    func_0x0c597290(uVar7,8,0);
    iVar13 = iRam201122c8;
    uVar7 = func_0x0c597170(uVar4);
    iVar8 = iRam201122c8;
    *(undefined4 *)(iVar13 + 0x18) = uVar7;
    func_0x0c595c20(*(undefined4 *)(iVar8 + 0x18),0x2cbd9654);
    uVar15 = *(undefined4 *)(iRam201122c8 + 0x18);
    uVar7 = FUN_0c909348(0x20119d28);
    func_0x0c595d58(uVar15,uVar7,0);
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x24))
              (*(int *)(iRam201122c8 + 0x24),0xc7e5b65,*(undefined4 *)(iRam201122c8 + 0x18),0);
    func_0x0c597290(*(undefined4 *)(iRam201122c8 + 0x18),8,0xffffffdc,0xfffffffb);
    func_0x0c597290(uVar4,3,0xfffffff0,0x40);
    *(undefined4 *)(iVar5 + 8) = uVar4;
LAB_0c7e6988:
    FUN_0c7e5a04();
    cStack_31 = '\0';
    uVar4 = *(undefined4 *)(iRam201122c8 + 0x20);
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0xfc))
              (*(int *)(iRam201122c8 + 0x24),0x2a,&cStack_31);
    if (cStack_31 == '\0') {
      iStack_2c = 0x2a;
      uStack_28 = 1;
      iStack_24 = uVar4;
      (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x160))(*(int *)(iRam201122c8 + 0x24),&iStack_2c)
      ;
    }
    return;
  }
  if (*(char *)(iVar5 + 0xd8) == '\0') {
    iVar13 = (**(code **)(iVar5 + 0x90))();
    iVar8 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar13;
    if ((iVar13 == 0) || (iVar8 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar5);
      goto LAB_0c88a9e6;
    }
    uVar14 = *(uint *)(iVar5 + 0xb4);
    uVar9 = *(uint *)(iVar5 + 0xb8);
    if (iVar13 < iVar8) {
      iVar8 = iVar8 - iVar13;
      uVar3 = *(ushort *)(iVar5 + 0xe0);
      iVar6 = 0;
      while( true ) {
        if (iVar13 < (int)(uint)uVar3) goto LAB_0c88ab1c;
        if ((int)uVar14 < 1) break;
        uVar14 = uVar14 - 1;
        uVar9 = uVar9 - 1;
        *(uint *)(iVar5 + 0xb4) = uVar14;
        *(uint *)(iVar5 + 0xb8) = uVar9;
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar8) goto LAB_0c88aade;
          if ((int)(uint)uVar3 <= iVar13) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar14;
            *(uint *)(iVar5 + 0xb8) = uVar9;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar9 < iVar13);
        iStack_2c = iVar13;
        FUN_0c887a04(iVar5,1);
        uVar14 = *(uint *)(iVar5 + 0xb4);
        uVar9 = *(int *)(iVar5 + 0xb8) - 1;
        *(uint *)(iVar5 + 0xb8) = uVar9;
        iVar13 = iStack_2c;
LAB_0c88ab2a:
        iVar6 = iVar6 + 1;
        if (iVar8 == iVar6) goto LAB_0c88aade;
        uVar3 = *(ushort *)(iVar5 + 0xe0);
      }
      iVar6 = iVar6 + 1;
      if (iVar8 != iVar6) {
LAB_0c88aaca:
        do {
          iVar6 = iVar6 + 1;
          if (0 < (int)uVar14) {
            uVar14 = uVar14 - 1;
            uVar9 = uVar9 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar14;
            *(uint *)(iVar5 + 0xb8) = uVar9;
          }
        } while (iVar6 < iVar8);
      }
LAB_0c88aade:
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar9) {
LAB_0c88aae6:
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar9)) && ((int)uVar14 <= (int)uVar9)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar10) break;
              bVar17 = uVar16 - uVar14 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  uVar10 = uVar16 + 1;
                  FUN_0c887134(iVar5,uVar16);
                  uVar14 = *(uint *)(iVar5 + 0xb4);
                  uVar9 = *(uint *)(iVar5 + 0xb8);
                  uVar16 = uVar10;
                  if ((int)uVar9 < (int)uVar10) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar10 + uVar14) <= (int)uVar9);
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar9);
      }
    }
    else {
      uVar16 = uVar14;
      if ((int)uVar14 <= (int)uVar9) {
        do {
          if (((uVar14 <= uVar16) && (uVar16 <= uVar9)) && ((int)uVar14 <= (int)uVar9)) {
            uVar10 = 0;
            while (*(ushort *)(iVar5 + 0xe0) != uVar10) {
              bVar17 = uVar16 - uVar14 == uVar10;
              uVar10 = uVar10 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar14) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar5,uVar16);
                  uVar14 = *(uint *)(iVar5 + 0xb4);
                  uVar9 = *(uint *)(iVar5 + 0xb8);
                }
                break;
              }
              if ((int)uVar9 < (int)(uVar10 + uVar14)) break;
            }
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar9);
      }
    }
LAB_0c88a83c:
    iVar13 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    if (iVar13 < 1) {
      iVar13 = 0;
    }
    else if (*(code **)(iVar5 + 0xa0) == (code *)0x0) {
      iVar13 = 0;
      if (0 < (int)uVar14) {
        iVar13 = 0;
        uVar9 = 0;
        do {
          iVar8 = FUN_0c887240(iVar5,uVar9);
          uVar9 = uVar9 + 1;
          iVar13 = iVar13 + iVar8;
        } while (uVar9 != uVar14);
      }
    }
    else {
      iVar13 = (**(code **)(iVar5 + 0xa0))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    }
    *(int *)(iVar5 + 0x54c) = iVar13;
    func_0x0c5974f0(iVar5);
    func_0x0c596558(iVar5,0);
    while( true ) {
      if (*(short *)(iVar5 + 0xe0) != 0) {
        iVar8 = *(int *)(*(int *)(iVar5 + 0xdc) + 0xc);
        iVar13 = func_0x0c597298(iVar8);
        if (((iVar13 != 0) && (*(int *)(iVar13 + 0x20) <= *(int *)(iVar8 + 0x28))) &&
           (*(int *)(iVar8 + 0x20) <= *(int *)(iVar13 + 0x28))) {
          uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
          if (uVar9 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar5 + 0xb4) < 1) break;
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + -1;
      FUN_0c886ebc(iVar5);
      func_0x0c5974f0(iVar5);
    }
LAB_0c88a8da:
    uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
    if (uVar9 == 0) {
LAB_0c88a8bc:
      iVar13 = *(int *)(iVar5 + 0xbc);
      if (iVar13 + -1 <= *(int *)(iVar5 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + 1;
      FUN_0c886db4(iVar5);
      func_0x0c5974f0(iVar5);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar8 = *(int *)(*(int *)(iVar5 + 0xdc) + uVar9 * 0x18 + -0xc);
    iVar13 = func_0x0c597298(iVar8);
    if (((iVar13 == 0) || (*(int *)(iVar8 + 0x28) < *(int *)(iVar13 + 0x20))) ||
       (*(int *)(iVar13 + 0x28) < *(int *)(iVar8 + 0x20))) goto LAB_0c88a8bc;
    iVar13 = *(int *)(iVar5 + 0xbc);
LAB_0c88a910:
    if (iVar13 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar5);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar13 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    iVar8 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar13;
    if ((iVar13 == 0) || (iVar8 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
      uVar9 = (uint)*(byte *)(iVar5 + 0x13d);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
      if ((int)(uVar9 << 0x1d) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b401);
        uVar9 = (uint)*(byte *)(iVar5 + 0x13d);
      }
      if ((int)(uVar9 << 0x1e) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b37d);
      }
      *(byte *)(iVar5 + 0x13d) = *(byte *)(iVar5 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar5 + 0x134) = 0;
      *(undefined4 *)(iVar5 + 0x138) = 0;
      *(undefined1 *)(iVar5 + 0x122) = 0;
      *(undefined4 *)(iVar5 + 0xd0) = 0;
      func_0x0c5964b8(iVar5,0x300);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) & 0xfe;
    }
    uVar9 = *(uint *)(iVar5 + 0xb4);
    uVar14 = *(uint *)(iVar5 + 0xb8);
    if (iVar13 < iVar8) {
      iVar6 = 0;
      do {
        while (iVar13 <= (int)(uVar14 - uVar9)) {
          if (0 < (int)uVar9) goto LAB_0c88aa44;
          if (iVar13 <= (int)uVar14) {
            *(uint *)(iVar5 + 0xb8) = uVar14 - 1;
            FUN_0c887cd8(iVar5,1);
            uVar9 = *(uint *)(iVar5 + 0xb4);
            uVar14 = *(uint *)(iVar5 + 0xb8);
          }
LAB_0c88aa4c:
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar8 - iVar13) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar9) {
LAB_0c88aa44:
          uVar9 = uVar9 - 1;
          uVar14 = uVar14 - 1;
          *(uint *)(iVar5 + 0xb4) = uVar9;
          *(uint *)(iVar5 + 0xb8) = uVar14;
          goto LAB_0c88aa4c;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar8 - iVar13);
LAB_0c88aa66:
      uVar16 = uVar9;
      if ((int)uVar9 <= (int)uVar14) {
        do {
          if (((uVar9 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar9 <= (int)uVar14)) {
            uVar10 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar10) break;
              if (uVar10 == uVar16 - uVar9) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + uVar10 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar16);
                  uVar14 = *(uint *)(iVar5 + 0xb8);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while ((int)(uVar10 + uVar9) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88aaa0:
          uVar9 = *(uint *)(iVar5 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar5,0);
      iVar13 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
      uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
      if (uVar9 == 0) {
        uVar16 = *(uint *)(iVar5 + 0x108);
        uVar14 = 0;
        if (0 < (int)uVar16) {
          uVar10 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar16 == 0) goto LAB_0c88ae3e;
        uVar9 = (uint)*(byte *)(iVar5 + 0xd9);
        uVar11 = uVar9 & 0x10;
        if ((*(byte *)(iVar5 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar9 << 0x1b)) {
          do {
            if (*(ushort *)(iVar5 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar5,1);
            uVar16 = uVar16 + 1;
            if (*(int *)(iVar5 + 0xb8) != 0) {
              *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
            }
          } while (uVar14 != uVar16);
        }
      }
      else {
        uVar10 = 0;
        iVar8 = *(int *)(iVar5 + 0xdc);
        do {
          pbVar2 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + 0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar10 = uVar10 + 1;
        } while (uVar10 != uVar9);
        uVar14 = 0;
        iVar8 = *(int *)(iVar5 + 0xdc) + (uVar9 - 1) * 0x18;
        do {
          pbVar2 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + -0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar14 = uVar14 + 1;
        } while (uVar14 != uVar9);
        uVar16 = *(uint *)(iVar5 + 0x108);
        if ((int)uVar10 < (int)uVar16) {
LAB_0c88ae26:
          do {
            uVar11 = uVar14;
            if (*(int *)(iVar5 + 0xb4) == 0) break;
            iVar8 = *(int *)(iVar5 + 0xb4) + -1;
            *(int *)(iVar5 + 0xb4) = iVar8;
            FUN_0c888490(iVar5,iVar8,0);
            uVar16 = *(uint *)(iVar5 + 0x108);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < (int)uVar16);
        }
        else {
          uVar11 = uVar14;
          if (((int)uVar16 < (int)uVar10) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
            while (1 < uVar9) {
              *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
              uVar16 = uVar16 + 1;
              FUN_0c887cd8(iVar5,0);
              if (uVar16 == uVar10) {
                uVar16 = *(uint *)(iVar5 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
            }
            uVar16 = *(uint *)(iVar5 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar11 < (int)uVar16) {
          do {
            if (iVar13 + -1 <= *(int *)(iVar5 + 0xb8)) break;
            iVar8 = *(int *)(iVar5 + 0xb8) + 1;
            *(int *)(iVar5 + 0xb8) = iVar8;
            FUN_0c888490(iVar5,iVar8,1);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < *(int *)(iVar5 + 0x108));
        }
        else if ((int)uVar16 < (int)uVar11) {
          uVar9 = (uint)*(byte *)(iVar5 + 0xd9);
          uVar14 = uVar11;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar5,0);
    }
    else {
      uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
      uVar16 = uVar9;
      if ((int)uVar9 <= (int)uVar14) {
        do {
          if (((uVar9 <= uVar16) && (uVar16 <= uVar14)) && ((int)uVar9 <= (int)uVar14)) {
            uVar11 = 0;
            do {
              if (uVar11 == uVar10) break;
              bVar17 = uVar16 - uVar9 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar9) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar16);
                  uVar14 = *(uint *)(iVar5 + 0xb8);
                  uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
                  if ((int)(uVar16 + 1) <= (int)uVar14) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar11 + uVar9) <= (int)uVar14);
          }
          if ((int)uVar14 < (int)(uVar16 + 1)) break;
LAB_0c88a9da:
          uVar9 = *(uint *)(iVar5 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar10 != 0) {
        iVar13 = 0;
        iVar8 = 0;
        do {
          iVar6 = *(int *)(iVar5 + 0xdc) + iVar13;
          iVar13 = iVar13 + 0x18;
          bVar12 = *(byte *)(iVar6 + 0x14) & 1;
          if ((*(byte *)(iVar6 + 0x14) & 1) == 0) {
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar6 + 0xc));
            iVar13 = func_0x0c596100(uVar4,bVar12,0x10);
            iStack_24 = iVar13;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar6 + 0xc),bVar12,9);
            iVar13 = iVar13 + iStack_24;
            if (2 < *(ushort *)(iVar6 + 0x10)) {
              iVar6 = *(int *)(iVar6 + 8) * (uint)*(ushort *)(iVar6 + 0x10);
              iVar13 = iVar13 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
            }
            *(int *)(iVar5 + 0x134) = iVar13 - (*(int *)(iVar5 + 0x128) - *(int *)(iVar5 + 0x138));
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(char *)(iVar5 + 0x122) = (char)iVar8;
            FUN_0c889490(iVar5,0);
            iVar13 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
            uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
            if (uVar9 != 0) {
              uVar14 = 0;
              iVar8 = *(int *)(iVar5 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar10 = *(uint *)(iVar5 + 0x108);
            uVar16 = 0;
            if (0 < (int)uVar10) {
              uVar14 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar10 == 0) goto LAB_0c88ae3e;
            uVar9 = (uint)*(byte *)(iVar5 + 0xd9);
            uVar11 = uVar9 & 0x10;
            if ((*(byte *)(iVar5 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)uVar10);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar5 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar5 + 0x540) == 0) {
    FUN_0c887524(iVar5);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar5 + 0x3c) == '\x01') {
    return;
  }
  uVar9 = func_0x0c596fa0(iVar5);
  uVar14 = *(uint *)(iVar5 + 0xbc);
  if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar5 + 0x540), uVar14 == 0)) {
    uVar14 = FUN_0c887524(iVar5);
  }
  if (uVar14 <= uVar9) {
    *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar5 + 0x50) = uVar9;
  *(uint *)(iVar5 + 0x54) = uVar14;
  *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
  if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
    uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5);
    *(undefined4 *)(iVar5 + 0x44) = uVar4;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar5);
  return;
  while (uVar14 = uVar14 + 1, uVar9 != uVar14) {
LAB_0c88ac60:
    pbVar2 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + 0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
  }
  uVar16 = 0;
  iVar8 = *(int *)(iVar5 + 0xdc) + (uVar9 - 1) * 0x18;
  do {
    pbVar2 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + -0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
    uVar16 = uVar16 + 1;
  } while (uVar9 != uVar16);
  uVar10 = *(uint *)(iVar5 + 0x108);
  if ((int)uVar14 < (int)uVar10) {
LAB_0c88ad1a:
    do {
      uVar11 = uVar16;
      if (*(int *)(iVar5 + 0xb4) == 0) break;
      iVar8 = *(int *)(iVar5 + 0xb4) + -1;
      *(int *)(iVar5 + 0xb4) = iVar8;
      FUN_0c888490(iVar5,iVar8,0);
      uVar10 = *(uint *)(iVar5 + 0x108);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < (int)uVar10);
  }
  else {
    uVar11 = uVar16;
    if (((int)uVar10 < (int)uVar14) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
      while (1 < uVar9) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
        uVar10 = uVar10 + 1;
        FUN_0c887cd8(iVar5,0);
        if (uVar10 == uVar14) {
          uVar10 = *(uint *)(iVar5 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar9 = (uint)*(ushort *)(iVar5 + 0xe0);
      }
      uVar10 = *(uint *)(iVar5 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar11 < (int)uVar10) {
    do {
      if (iVar13 + -1 <= *(int *)(iVar5 + 0xb8)) break;
      iVar8 = *(int *)(iVar5 + 0xb8) + 1;
      *(int *)(iVar5 + 0xb8) = iVar8;
      FUN_0c888490(iVar5,iVar8,1);
      uVar11 = uVar11 + 1;
    } while ((int)uVar11 < *(int *)(iVar5 + 0x108));
  }
  else if ((int)uVar10 < (int)uVar11) {
    uVar9 = (uint)*(byte *)(iVar5 + 0xd9);
    uVar16 = uVar11;
LAB_0c88aee0:
    if (-1 < (int)(uVar9 << 0x1b)) {
      do {
        if (*(ushort *)(iVar5 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar5,1);
        uVar10 = uVar10 + 1;
        if (*(int *)(iVar5 + 0xb8) != 0) {
          *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
        }
      } while (uVar16 != uVar10);
    }
  }
  goto LAB_0c88ae3e;
}



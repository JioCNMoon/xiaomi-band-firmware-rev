// FUN_0c7e6c64 @ 0xc7e6c64  (thumb)

void FUN_0c7e6c64(void)

{
  int *piVar1;
  byte *pbVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  bool bVar20;
  char cStack_31;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  
  uVar9 = *puRam201122c8;
  iVar16 = *(int *)puRam201122c8[10];
  uVar6 = func_0x0c597210(uVar9,0);
  uVar6 = FUN_0c77e064(uVar9,uVar6);
  iVar7 = func_0x0c597210(uVar6,0);
  if (iVar7 == 0) {
    uRam200e7550 = puRam201122c8[10];
    iVar7 = FUN_0c77dffc(uVar6);
    func_0x0c596568(iVar7,0x38,0);
    FUN_0c8899d8(iVar7);
    if (iVar16 != 0x4f) goto LAB_0c7e6834;
LAB_0c7e69ea:
    func_0x0c596248(uVar6,0x150,0x200007d1);
    func_0x0c595d88(iVar7,0x6c,0);
    iVar10 = FUN_0c778554(puRam201122c8[8]);
    if (iVar10 != 0) {
      func_0x0c596568(iVar7,0x72,0);
    }
LAB_0c7e683e:
    iStack_30 = FUN_0c7a0e3c(0,iVar16,9);
    iVar10 = iStack_30;
    if (iStack_30 == 0) {
      iVar10 = 0x2ccef414;
    }
LAB_0c7e6854:
    iVar8 = FUN_0c889fc8(iVar7);
    if (iVar8 != 0) goto LAB_0c7e6860;
LAB_0c7e688c:
    iVar8 = FUN_0c889fb8(iVar7,iVar10,1,iVar8,iVar8);
  }
  else {
    if (iVar16 == 0x4f) goto LAB_0c7e69ea;
LAB_0c7e6834:
    if (iVar16 == 0x50) {
      iVar10 = FUN_0ca41974(0x2cc9ed04);
      goto LAB_0c7e6854;
    }
    if (iVar16 != 0x31) goto LAB_0c7e683e;
    iVar10 = FUN_0ca41974(0x2cc8efe8);
    iVar8 = FUN_0c889fc8(iVar7);
    if (iVar8 == 0) goto LAB_0c7e688c;
LAB_0c7e6860:
    FUN_0c5f97ec();
  }
  if (iVar16 == 0x4f) {
    iVar16 = FUN_0c778554(puRam201122c8[8]);
    if (iVar16 != 0) {
      func_0x0c596670(iVar8,0x6a);
      if (*(int *)(iVar8 + 0x34) != 0) {
        func_0x0c597290(*(int *)(iVar8 + 0x34),1,0x10,7);
      }
      if (*(int *)(iVar8 + 0x38) != 0) {
        func_0x0c597290(*(int *)(iVar8 + 0x38),1,0x35,7);
      }
      if (*(int *)(iVar8 + 0x40) != 0) {
        func_0x0c597290(*(int *)(iVar8 + 0x40),3,0xfffffff0,7);
      }
      func_0x0c5974f0(iVar8);
    }
    FUN_0c88a7c0(iVar7);
    if ((puRam201122c8[4] == 0) || (iVar7 = func_0x0c597068(), puVar11 = puRam201122c8, iVar7 == 0))
    {
      puVar4 = puRam201122c8;
      uVar6 = func_0x0c595bb0(uVar6);
      puVar11 = puRam201122c8;
      puVar4[4] = uVar6;
      FUN_0c909258(puVar11[4]);
      func_0x0c597388(puRam201122c8[4]);
      func_0x0c596248(puRam201122c8[4],0x150,0x70);
      func_0x0c5964b8(puRam201122c8[4],0x10);
      uVar6 = func_0x0c5965a8(puRam201122c8[4]);
      func_0x0c5963e8(uVar6,0x2cca4858);
      func_0x0c596248(uVar6,0x150,0x70);
      func_0x0c5964b8(uVar6,2);
      func_0x0c5964b8(uVar6,0x10);
      func_0x0c597290(puRam201122c8[4],5,0);
      puVar11 = puRam201122c8;
      puVar4[4] = puRam201122c8[4];
    }
    func_0x0c597290(puVar11[4],5,0);
    func_0x0c5964b8(puRam201122c8[4],0x10);
    if ((puRam201122c8[3] == 0) || (iVar7 = func_0x0c597068(), iVar7 == 0)) {
      puVar11 = puRam201122c8;
      iVar16 = puRam201122c8[10];
      uVar6 = func_0x0c5965a8(puRam201122c8[4]);
      puVar4 = puRam201122c8;
      puVar11[3] = uVar6;
      func_0x0c596248(puVar4[3],0xa0,0x58);
      iVar7 = FUN_0c778554(puRam201122c8[8]);
      if (iVar7 == 0) {
        func_0x0c5963e8(puRam201122c8[3],0x2cca47a0);
      }
      else {
        FUN_0c7e5a04();
        (**(code **)(puRam201122c8[9] + 0x2c))(puRam201122c8[9],0xc7e5a99,puRam201122c8[3],0);
      }
      func_0x0c597290(puRam201122c8[3],9,0);
      func_0x0c596cf0(puRam201122c8[3],2);
      func_0x0c595e50(puRam201122c8[3],0xc7e5905,7,*(undefined4 *)(iVar16 + 4));
      FUN_0c90cda8(puRam201122c8[3]);
    }
    func_0x0c597290(puRam201122c8[3],5,0,0xfffffffc);
    func_0x0c5964b8(puRam201122c8[3],0x10);
    iVar7 = FUN_0c778554(puRam201122c8[8]);
    if ((iVar7 == 0) || (iVar7 = FUN_0c778554(puRam201122c8[8]), iVar7 == 0)) goto LAB_0c7e6988;
    puVar11 = puRam201122c8;
    if (puRam201122c8[1] != 0) {
      func_0x0c597748();
      puVar11 = puRam201122c8;
      puRam201122c8[1] = 0;
    }
    if (puVar11[2] == 0) {
LAB_0c7e6bde:
      uVar6 = FUN_0c7bc458(iVar8);
      puVar4 = puRam201122c8;
      puVar11[1] = uVar6;
      func_0x0c5964c0(puVar4[1],0x2b);
      func_0x0c596670(puRam201122c8[1],0x23);
      uVar6 = func_0x0c597170(iVar8);
      uVar9 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar6,uVar9,0);
      func_0x0c595c20(uVar6,0x2cc39264);
      func_0x0c597290(uVar6,1,0x10,0x43);
      func_0x0c597290(puRam201122c8[1],1,0x65,0x41);
      (**(code **)(puRam201122c8[9] + 0x3c))(puRam201122c8[9],puRam201122c8[8]);
      puVar11 = puRam201122c8;
      if (puRam201122c8[2] != 0) goto LAB_0c7e6988;
    }
    else {
      func_0x0c597748();
      puVar11 = puRam201122c8;
      piVar1 = puRam201122c8 + 1;
      puRam201122c8[2] = 0;
      if (*piVar1 == 0) goto LAB_0c7e6bde;
    }
    uVar6 = func_0x0c595bb0(iVar8);
    FUN_0c909258();
    func_0x0c5964c0(uVar6,100);
    func_0x0c596670(uVar6,0x2a);
    uVar9 = func_0x0c5965a8(uVar6);
    func_0x0c5963e8(uVar9,0x2cca4884);
    func_0x0c597290(uVar9,8,0);
    puVar4 = puRam201122c8;
    uVar9 = func_0x0c597170(uVar6);
    puVar5 = puRam201122c8;
    puVar4[6] = uVar9;
    func_0x0c595c20(puVar5[6],0x2cbd9654);
    uVar18 = puRam201122c8[6];
    uVar9 = FUN_0c909348(0x20119d28);
    func_0x0c595d58(uVar18,uVar9,0);
    (**(code **)(puRam201122c8[9] + 0x24))(puRam201122c8[9],0xc7e5b65,puRam201122c8[6],0);
    func_0x0c597290(puRam201122c8[6],8,0xffffffdc,0xfffffffb);
    func_0x0c597290(uVar6,3,0xfffffff0,0x40);
    puVar11[2] = uVar6;
LAB_0c7e6988:
    FUN_0c7e5a04();
    cStack_31 = '\0';
    uVar6 = puRam201122c8[8];
    (**(code **)(puRam201122c8[9] + 0xfc))(puRam201122c8[9],0x2a,&cStack_31);
    if (cStack_31 == '\0') {
      iStack_2c = 0x2a;
      uStack_28 = 1;
      iStack_24 = uVar6;
      (**(code **)(puRam201122c8[9] + 0x160))(puRam201122c8[9],&iStack_2c);
    }
    return;
  }
  if (*(char *)(iVar7 + 0xd8) == '\0') {
    iVar16 = (**(code **)(iVar7 + 0x90))();
    iVar10 = *(int *)(iVar7 + 0xbc);
    *(undefined4 *)(iVar7 + 0x540) = 0;
    *(int *)(iVar7 + 0xbc) = iVar16;
    if ((iVar16 == 0) || (iVar10 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar7);
      goto LAB_0c88a9e6;
    }
    uVar17 = *(uint *)(iVar7 + 0xb4);
    uVar12 = *(uint *)(iVar7 + 0xb8);
    if (iVar16 < iVar10) {
      iVar10 = iVar10 - iVar16;
      uVar3 = *(ushort *)(iVar7 + 0xe0);
      iVar8 = 0;
      while( true ) {
        if (iVar16 < (int)(uint)uVar3) goto LAB_0c88ab1c;
        if ((int)uVar17 < 1) break;
        uVar17 = uVar17 - 1;
        uVar12 = uVar12 - 1;
        *(uint *)(iVar7 + 0xb4) = uVar17;
        *(uint *)(iVar7 + 0xb8) = uVar12;
        do {
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar10) goto LAB_0c88aade;
          if ((int)(uint)uVar3 <= iVar16) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar17) {
            uVar17 = uVar17 - 1;
            uVar12 = uVar12 - 1;
            *(uint *)(iVar7 + 0xb4) = uVar17;
            *(uint *)(iVar7 + 0xb8) = uVar12;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar12 < iVar16);
        iStack_2c = iVar16;
        FUN_0c887a04(iVar7,1);
        uVar17 = *(uint *)(iVar7 + 0xb4);
        uVar12 = *(int *)(iVar7 + 0xb8) - 1;
        *(uint *)(iVar7 + 0xb8) = uVar12;
        iVar16 = iStack_2c;
LAB_0c88ab2a:
        iVar8 = iVar8 + 1;
        if (iVar10 == iVar8) goto LAB_0c88aade;
        uVar3 = *(ushort *)(iVar7 + 0xe0);
      }
      iVar8 = iVar8 + 1;
      if (iVar10 != iVar8) {
LAB_0c88aaca:
        do {
          iVar8 = iVar8 + 1;
          if (0 < (int)uVar17) {
            uVar17 = uVar17 - 1;
            uVar12 = uVar12 - 1;
            *(uint *)(iVar7 + 0xb4) = uVar17;
            *(uint *)(iVar7 + 0xb8) = uVar12;
          }
        } while (iVar8 < iVar10);
      }
LAB_0c88aade:
      uVar19 = uVar17;
      if ((int)uVar17 <= (int)uVar12) {
LAB_0c88aae6:
        do {
          if (((uVar17 <= uVar19) && (uVar19 <= uVar12)) && ((int)uVar17 <= (int)uVar12)) {
            uVar13 = 0;
            do {
              if (*(ushort *)(iVar7 + 0xe0) == uVar13) break;
              bVar20 = uVar19 - uVar17 == uVar13;
              uVar13 = uVar13 + 1;
              if (bVar20) {
                if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar19 - uVar17) * 0x18 + 0xc) != 0) {
                  uVar13 = uVar19 + 1;
                  FUN_0c887134(iVar7,uVar19);
                  uVar17 = *(uint *)(iVar7 + 0xb4);
                  uVar12 = *(uint *)(iVar7 + 0xb8);
                  uVar19 = uVar13;
                  if ((int)uVar12 < (int)uVar13) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar13 + uVar17) <= (int)uVar12);
          }
          uVar19 = uVar19 + 1;
        } while ((int)uVar19 <= (int)uVar12);
      }
    }
    else {
      uVar19 = uVar17;
      if ((int)uVar17 <= (int)uVar12) {
        do {
          if (((uVar17 <= uVar19) && (uVar19 <= uVar12)) && ((int)uVar17 <= (int)uVar12)) {
            uVar13 = 0;
            while (*(ushort *)(iVar7 + 0xe0) != uVar13) {
              bVar20 = uVar19 - uVar17 == uVar13;
              uVar13 = uVar13 + 1;
              if (bVar20) {
                if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar19 - uVar17) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar7,uVar19);
                  uVar17 = *(uint *)(iVar7 + 0xb4);
                  uVar12 = *(uint *)(iVar7 + 0xb8);
                }
                break;
              }
              if ((int)uVar12 < (int)(uVar13 + uVar17)) break;
            }
          }
          uVar19 = uVar19 + 1;
        } while ((int)uVar19 <= (int)uVar12);
      }
    }
LAB_0c88a83c:
    iVar16 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    if (iVar16 < 1) {
      iVar16 = 0;
    }
    else if (*(code **)(iVar7 + 0xa0) == (code *)0x0) {
      iVar16 = 0;
      if (0 < (int)uVar17) {
        iVar16 = 0;
        uVar12 = 0;
        do {
          iVar10 = FUN_0c887240(iVar7,uVar12);
          uVar12 = uVar12 + 1;
          iVar16 = iVar16 + iVar10;
        } while (uVar12 != uVar17);
      }
    }
    else {
      iVar16 = (**(code **)(iVar7 + 0xa0))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    }
    *(int *)(iVar7 + 0x54c) = iVar16;
    func_0x0c5974f0(iVar7);
    func_0x0c596558(iVar7,0);
    while( true ) {
      if (*(short *)(iVar7 + 0xe0) != 0) {
        iVar10 = *(int *)(*(int *)(iVar7 + 0xdc) + 0xc);
        iVar16 = func_0x0c597298(iVar10);
        if (((iVar16 != 0) && (*(int *)(iVar16 + 0x20) <= *(int *)(iVar10 + 0x28))) &&
           (*(int *)(iVar10 + 0x20) <= *(int *)(iVar16 + 0x28))) {
          uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
          if (uVar12 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar7 + 0xb4) < 1) break;
      *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + -1;
      FUN_0c886ebc(iVar7);
      func_0x0c5974f0(iVar7);
    }
LAB_0c88a8da:
    uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
    if (uVar12 == 0) {
LAB_0c88a8bc:
      iVar16 = *(int *)(iVar7 + 0xbc);
      if (iVar16 + -1 <= *(int *)(iVar7 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + 1;
      FUN_0c886db4(iVar7);
      func_0x0c5974f0(iVar7);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar10 = *(int *)(*(int *)(iVar7 + 0xdc) + uVar12 * 0x18 + -0xc);
    iVar16 = func_0x0c597298(iVar10);
    if (((iVar16 == 0) || (*(int *)(iVar10 + 0x28) < *(int *)(iVar16 + 0x20))) ||
       (*(int *)(iVar16 + 0x28) < *(int *)(iVar10 + 0x20))) goto LAB_0c88a8bc;
    iVar16 = *(int *)(iVar7 + 0xbc);
LAB_0c88a910:
    if (iVar16 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar7);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar16 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
    iVar10 = *(int *)(iVar7 + 0xbc);
    *(undefined4 *)(iVar7 + 0x540) = 0;
    *(int *)(iVar7 + 0xbc) = iVar16;
    if ((iVar16 == 0) || (iVar10 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar7 + 0x550) << 0x1f)) {
      uVar12 = (uint)*(byte *)(iVar7 + 0x13d);
      *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) | 1;
      if ((int)(uVar12 << 0x1d) < 0) {
        func_0x0c5966b0(iVar7,&UNK_0c88b401);
        uVar12 = (uint)*(byte *)(iVar7 + 0x13d);
      }
      if ((int)(uVar12 << 0x1e) < 0) {
        func_0x0c5966b0(iVar7,&UNK_0c88b37d);
      }
      *(byte *)(iVar7 + 0x13d) = *(byte *)(iVar7 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar7 + 0x134) = 0;
      *(undefined4 *)(iVar7 + 0x138) = 0;
      *(undefined1 *)(iVar7 + 0x122) = 0;
      *(undefined4 *)(iVar7 + 0xd0) = 0;
      func_0x0c5964b8(iVar7,0x300);
      *(byte *)(iVar7 + 0x550) = *(byte *)(iVar7 + 0x550) & 0xfe;
    }
    uVar12 = *(uint *)(iVar7 + 0xb4);
    uVar17 = *(uint *)(iVar7 + 0xb8);
    if (iVar16 < iVar10) {
      iVar8 = 0;
      do {
        while (iVar16 <= (int)(uVar17 - uVar12)) {
          if (0 < (int)uVar12) goto LAB_0c88aa44;
          if (iVar16 <= (int)uVar17) {
            *(uint *)(iVar7 + 0xb8) = uVar17 - 1;
            FUN_0c887cd8(iVar7,1);
            uVar12 = *(uint *)(iVar7 + 0xb4);
            uVar17 = *(uint *)(iVar7 + 0xb8);
          }
LAB_0c88aa4c:
          iVar8 = iVar8 + 1;
          if (iVar8 == iVar10 - iVar16) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar12) {
LAB_0c88aa44:
          uVar12 = uVar12 - 1;
          uVar17 = uVar17 - 1;
          *(uint *)(iVar7 + 0xb4) = uVar12;
          *(uint *)(iVar7 + 0xb8) = uVar17;
          goto LAB_0c88aa4c;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 != iVar10 - iVar16);
LAB_0c88aa66:
      uVar19 = uVar12;
      if ((int)uVar12 <= (int)uVar17) {
        do {
          if (((uVar12 <= uVar19) && (uVar19 <= uVar17)) && ((int)uVar12 <= (int)uVar17)) {
            uVar13 = 0;
            do {
              if (*(ushort *)(iVar7 + 0xe0) == uVar13) break;
              if (uVar13 == uVar19 - uVar12) {
                if (*(int *)(*(int *)(iVar7 + 0xdc) + uVar13 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar7,uVar19);
                  uVar17 = *(uint *)(iVar7 + 0xb8);
                  if ((int)(uVar19 + 1) <= (int)uVar17) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar13 = uVar13 + 1;
            } while ((int)(uVar13 + uVar12) <= (int)uVar17);
          }
          if ((int)uVar17 < (int)(uVar19 + 1)) break;
LAB_0c88aaa0:
          uVar12 = *(uint *)(iVar7 + 0xb4);
          uVar19 = uVar19 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar7,0);
      iVar16 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
      uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
      if (uVar12 == 0) {
        uVar19 = *(uint *)(iVar7 + 0x108);
        uVar17 = 0;
        if (0 < (int)uVar19) {
          uVar13 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar19 == 0) goto LAB_0c88ae3e;
        uVar12 = (uint)*(byte *)(iVar7 + 0xd9);
        uVar14 = uVar12 & 0x10;
        if ((*(byte *)(iVar7 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar12 << 0x1b)) {
          do {
            if (*(ushort *)(iVar7 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar7,1);
            uVar19 = uVar19 + 1;
            if (*(int *)(iVar7 + 0xb8) != 0) {
              *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + -1;
            }
          } while (uVar17 != uVar19);
        }
      }
      else {
        uVar13 = 0;
        iVar10 = *(int *)(iVar7 + 0xdc);
        do {
          pbVar2 = (byte *)(iVar10 + 0x14);
          iVar10 = iVar10 + 0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar13 = uVar13 + 1;
        } while (uVar13 != uVar12);
        uVar17 = 0;
        iVar10 = *(int *)(iVar7 + 0xdc) + (uVar12 - 1) * 0x18;
        do {
          pbVar2 = (byte *)(iVar10 + 0x14);
          iVar10 = iVar10 + -0x18;
          if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar12);
        uVar19 = *(uint *)(iVar7 + 0x108);
        if ((int)uVar13 < (int)uVar19) {
LAB_0c88ae26:
          do {
            uVar14 = uVar17;
            if (*(int *)(iVar7 + 0xb4) == 0) break;
            iVar10 = *(int *)(iVar7 + 0xb4) + -1;
            *(int *)(iVar7 + 0xb4) = iVar10;
            FUN_0c888490(iVar7,iVar10,0);
            uVar19 = *(uint *)(iVar7 + 0x108);
            uVar13 = uVar13 + 1;
          } while ((int)uVar13 < (int)uVar19);
        }
        else {
          uVar14 = uVar17;
          if (((int)uVar19 < (int)uVar13) && (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1b))) {
            while (1 < uVar12) {
              *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
              uVar19 = uVar19 + 1;
              FUN_0c887cd8(iVar7,0);
              if (uVar19 == uVar13) {
                uVar19 = *(uint *)(iVar7 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
            }
            uVar19 = *(uint *)(iVar7 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar14 < (int)uVar19) {
          do {
            if (iVar16 + -1 <= *(int *)(iVar7 + 0xb8)) break;
            iVar10 = *(int *)(iVar7 + 0xb8) + 1;
            *(int *)(iVar7 + 0xb8) = iVar10;
            FUN_0c888490(iVar7,iVar10,1);
            uVar14 = uVar14 + 1;
          } while ((int)uVar14 < *(int *)(iVar7 + 0x108));
        }
        else if ((int)uVar19 < (int)uVar14) {
          uVar12 = (uint)*(byte *)(iVar7 + 0xd9);
          uVar17 = uVar14;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar7,0);
    }
    else {
      uVar13 = (uint)*(ushort *)(iVar7 + 0xe0);
      uVar19 = uVar12;
      if ((int)uVar12 <= (int)uVar17) {
        do {
          if (((uVar12 <= uVar19) && (uVar19 <= uVar17)) && ((int)uVar12 <= (int)uVar17)) {
            uVar14 = 0;
            do {
              if (uVar14 == uVar13) break;
              bVar20 = uVar19 - uVar12 == uVar14;
              uVar14 = uVar14 + 1;
              if (bVar20) {
                if (*(int *)(*(int *)(iVar7 + 0xdc) + (uVar19 - uVar12) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar7,uVar19);
                  uVar17 = *(uint *)(iVar7 + 0xb8);
                  uVar13 = (uint)*(ushort *)(iVar7 + 0xe0);
                  if ((int)(uVar19 + 1) <= (int)uVar17) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar14 + uVar12) <= (int)uVar17);
          }
          if ((int)uVar17 < (int)(uVar19 + 1)) break;
LAB_0c88a9da:
          uVar12 = *(uint *)(iVar7 + 0xb4);
          uVar19 = uVar19 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar13 != 0) {
        iVar16 = 0;
        iVar10 = 0;
        do {
          iVar8 = *(int *)(iVar7 + 0xdc) + iVar16;
          iVar16 = iVar16 + 0x18;
          bVar15 = *(byte *)(iVar8 + 0x14) & 1;
          if ((*(byte *)(iVar8 + 0x14) & 1) == 0) {
            uVar6 = func_0x0c597298(*(undefined4 *)(iVar8 + 0xc));
            iVar16 = func_0x0c596100(uVar6,bVar15,0x10);
            iStack_24 = iVar16;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar8 + 0xc),bVar15,9);
            iVar16 = iVar16 + iStack_24;
            if (2 < *(ushort *)(iVar8 + 0x10)) {
              iVar8 = *(int *)(iVar8 + 8) * (uint)*(ushort *)(iVar8 + 0x10);
              iVar16 = iVar16 + ((iVar8 >> 8) - (iVar8 >> 0x1f) >> 1);
            }
            *(int *)(iVar7 + 0x134) = iVar16 - (*(int *)(iVar7 + 0x128) - *(int *)(iVar7 + 0x138));
            *(undefined4 *)(iVar7 + 0x124) = 0x80;
            *(char *)(iVar7 + 0x122) = (char)iVar10;
            FUN_0c889490(iVar7,0);
            iVar16 = (**(code **)(iVar7 + 0x90))(iVar7,*(undefined4 *)(iVar7 + 0x7c));
            uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
            if (uVar12 != 0) {
              uVar17 = 0;
              iVar10 = *(int *)(iVar7 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar13 = *(uint *)(iVar7 + 0x108);
            uVar19 = 0;
            if (0 < (int)uVar13) {
              uVar17 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar13 == 0) goto LAB_0c88ae3e;
            uVar12 = (uint)*(byte *)(iVar7 + 0xd9);
            uVar14 = uVar12 & 0x10;
            if ((*(byte *)(iVar7 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)uVar13);
      }
    }
LAB_0c88a9e6:
    if (*(int *)(iVar7 + 0xbc) == 0) goto LAB_0c88a9f8;
  }
  if (*(int *)(iVar7 + 0x540) == 0) {
    FUN_0c887524(iVar7);
  }
LAB_0c88a9f8:
  if (*(char *)(iVar7 + 0x3c) == '\x01') {
    return;
  }
  uVar12 = func_0x0c596fa0(iVar7);
  uVar17 = *(uint *)(iVar7 + 0xbc);
  if ((uVar17 != 0) && (uVar17 = *(uint *)(iVar7 + 0x540), uVar17 == 0)) {
    uVar17 = FUN_0c887524(iVar7);
  }
  if (uVar17 <= uVar12) {
    *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar7 + 0x50) = uVar12;
  *(uint *)(iVar7 + 0x54) = uVar17;
  *(byte *)(iVar7 + 0x58) = *(byte *)(iVar7 + 0x58) | 1;
  if ((*(char *)(iVar7 + 0x3c) == '\x02') && (*(int *)(iVar7 + 0x44) == 0)) {
    uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar7);
    *(undefined4 *)(iVar7 + 0x44) = uVar6;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar7);
  return;
  while (uVar17 = uVar17 + 1, uVar12 != uVar17) {
LAB_0c88ac60:
    pbVar2 = (byte *)(iVar10 + 0x14);
    iVar10 = iVar10 + 0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
  }
  uVar19 = 0;
  iVar10 = *(int *)(iVar7 + 0xdc) + (uVar12 - 1) * 0x18;
  do {
    pbVar2 = (byte *)(iVar10 + 0x14);
    iVar10 = iVar10 + -0x18;
    if (-1 < (int)((uint)*pbVar2 << 0x1f)) break;
    uVar19 = uVar19 + 1;
  } while (uVar12 != uVar19);
  uVar13 = *(uint *)(iVar7 + 0x108);
  if ((int)uVar17 < (int)uVar13) {
LAB_0c88ad1a:
    do {
      uVar14 = uVar19;
      if (*(int *)(iVar7 + 0xb4) == 0) break;
      iVar10 = *(int *)(iVar7 + 0xb4) + -1;
      *(int *)(iVar7 + 0xb4) = iVar10;
      FUN_0c888490(iVar7,iVar10,0);
      uVar13 = *(uint *)(iVar7 + 0x108);
      uVar17 = uVar17 + 1;
    } while ((int)uVar17 < (int)uVar13);
  }
  else {
    uVar14 = uVar19;
    if (((int)uVar13 < (int)uVar17) && (-1 < (int)((uint)*(byte *)(iVar7 + 0xd9) << 0x1b))) {
      while (1 < uVar12) {
        *(int *)(iVar7 + 0xb4) = *(int *)(iVar7 + 0xb4) + 1;
        uVar13 = uVar13 + 1;
        FUN_0c887cd8(iVar7,0);
        if (uVar13 == uVar17) {
          uVar13 = *(uint *)(iVar7 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar12 = (uint)*(ushort *)(iVar7 + 0xe0);
      }
      uVar13 = *(uint *)(iVar7 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar14 < (int)uVar13) {
    do {
      if (iVar16 + -1 <= *(int *)(iVar7 + 0xb8)) break;
      iVar10 = *(int *)(iVar7 + 0xb8) + 1;
      *(int *)(iVar7 + 0xb8) = iVar10;
      FUN_0c888490(iVar7,iVar10,1);
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < *(int *)(iVar7 + 0x108));
  }
  else if ((int)uVar13 < (int)uVar14) {
    uVar12 = (uint)*(byte *)(iVar7 + 0xd9);
    uVar19 = uVar14;
LAB_0c88aee0:
    if (-1 < (int)(uVar12 << 0x1b)) {
      do {
        if (*(ushort *)(iVar7 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar7,1);
        uVar13 = uVar13 + 1;
        if (*(int *)(iVar7 + 0xb8) != 0) {
          *(int *)(iVar7 + 0xb8) = *(int *)(iVar7 + 0xb8) + -1;
        }
      } while (uVar19 != uVar13);
    }
  }
  goto LAB_0c88ae3e;
}



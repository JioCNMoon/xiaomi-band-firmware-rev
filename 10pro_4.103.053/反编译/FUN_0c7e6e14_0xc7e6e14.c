// FUN_0c7e6e14 @ 0xc7e6e14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e6b04) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b12) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b20) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b26) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b30) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b36) */
/* WARNING: Removing unreachable block (ram,0x0c7e6bde) */
/* WARNING: Removing unreachable block (ram,0x0c7e6c48) */
/* WARNING: Removing unreachable block (ram,0x0c7e6b46) */

void FUN_0c7e6e14(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  char cStack_31;
  int iStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  
  if (param_2 != 0x12) {
    return;
  }
  if (puRam201122c8 == (undefined4 *)0x0) {
    return;
  }
  (**(code **)(puRam201122c8[9] + 0x118))();
  uVar7 = *puRam201122c8;
  iVar14 = *(int *)puRam201122c8[10];
  uVar4 = func_0x0c597210(uVar7,0);
  uVar4 = FUN_0c77e064(uVar7,uVar4);
  iVar5 = func_0x0c597210(uVar4,0);
  if (iVar5 == 0) {
    uRam200e7550 = puRam201122c8[10];
    iVar5 = FUN_0c77dffc(uVar4);
    func_0x0c596568(iVar5,0x38,0);
    FUN_0c8899d8(iVar5);
    if (iVar14 != 0x4f) goto LAB_0c7e6834;
LAB_0c7e69ea:
    func_0x0c596248(uVar4,0x150,0x200007d1);
    func_0x0c595d88(iVar5,0x6c,0);
    iVar8 = FUN_0c778554(puRam201122c8[8]);
    if (iVar8 != 0) {
      func_0x0c596568(iVar5,0x72,0);
    }
LAB_0c7e683e:
    iStack_30 = FUN_0c7a0e3c(0,iVar14,9);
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
    if (iVar14 == 0x4f) goto LAB_0c7e69ea;
LAB_0c7e6834:
    if (iVar14 == 0x50) {
      iVar8 = FUN_0ca41974(0x2cc9ed04);
      goto LAB_0c7e6854;
    }
    if (iVar14 != 0x31) goto LAB_0c7e683e;
    iVar8 = FUN_0ca41974(0x2cc8efe8);
    iVar6 = FUN_0c889fc8(iVar5);
    if (iVar6 == 0) goto LAB_0c7e688c;
LAB_0c7e6860:
    FUN_0c5f97ec();
  }
  if (iVar14 == 0x4f) {
    iVar14 = FUN_0c778554(puRam201122c8[8]);
    if (iVar14 != 0) {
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
    if ((puRam201122c8[4] == 0) || (iVar5 = func_0x0c597068(), puVar9 = puRam201122c8, iVar5 == 0))
    {
      puVar3 = puRam201122c8;
      uVar4 = func_0x0c595bb0(uVar4);
      puVar9 = puRam201122c8;
      puVar3[4] = uVar4;
      FUN_0c909258(puVar9[4]);
      func_0x0c597388(puRam201122c8[4]);
      func_0x0c596248(puRam201122c8[4],0x150,0x70);
      func_0x0c5964b8(puRam201122c8[4],0x10);
      uVar4 = func_0x0c5965a8(puRam201122c8[4]);
      func_0x0c5963e8(uVar4,0x2cca4858);
      func_0x0c596248(uVar4,0x150,0x70);
      func_0x0c5964b8(uVar4,2);
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c597290(puRam201122c8[4],5,0);
      puVar9 = puRam201122c8;
      puVar3[4] = puRam201122c8[4];
    }
    func_0x0c597290(puVar9[4],5,0);
    func_0x0c5964b8(puRam201122c8[4],0x10);
    if ((puRam201122c8[3] == 0) || (iVar5 = func_0x0c597068(), iVar5 == 0)) {
      puVar9 = puRam201122c8;
      iVar14 = puRam201122c8[10];
      uVar4 = func_0x0c5965a8(puRam201122c8[4]);
      puVar3 = puRam201122c8;
      puVar9[3] = uVar4;
      func_0x0c596248(puVar3[3],0xa0,0x58);
      iVar5 = FUN_0c778554(puRam201122c8[8]);
      if (iVar5 == 0) {
        func_0x0c5963e8(puRam201122c8[3],0x2cca47a0);
      }
      else {
        FUN_0c7e5a04();
        (**(code **)(puRam201122c8[9] + 0x2c))(puRam201122c8[9],0xc7e5a99,puRam201122c8[3],0);
      }
      func_0x0c597290(puRam201122c8[3],9,0);
      func_0x0c596cf0(puRam201122c8[3],2);
      func_0x0c595e50(puRam201122c8[3],0xc7e5905,7,*(undefined4 *)(iVar14 + 4));
      FUN_0c90cda8(puRam201122c8[3]);
    }
    func_0x0c597290(puRam201122c8[3],5,0,0xfffffffc);
    func_0x0c5964b8(puRam201122c8[3],0x10);
    FUN_0c7e5a04();
    cStack_31 = '\0';
    uVar4 = puRam201122c8[8];
    (**(code **)(puRam201122c8[9] + 0xfc))(puRam201122c8[9],0x2a,&cStack_31);
    if (cStack_31 == '\0') {
      iStack_2c = 0x2a;
      uStack_28 = 1;
      iStack_24 = uVar4;
      (**(code **)(puRam201122c8[9] + 0x160))(puRam201122c8[9],&iStack_2c);
    }
    return;
  }
  if (*(char *)(iVar5 + 0xd8) == '\0') {
    iVar14 = (**(code **)(iVar5 + 0x90))();
    iVar8 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar14;
    if ((iVar14 == 0) || (iVar8 == 0)) {
LAB_0c88a9e0:
      FUN_0c8899d8(iVar5);
      goto LAB_0c88a9e6;
    }
    uVar15 = *(uint *)(iVar5 + 0xb4);
    uVar10 = *(uint *)(iVar5 + 0xb8);
    if (iVar14 < iVar8) {
      iVar8 = iVar8 - iVar14;
      uVar2 = *(ushort *)(iVar5 + 0xe0);
      iVar6 = 0;
      while( true ) {
        if (iVar14 < (int)(uint)uVar2) goto LAB_0c88ab1c;
        if ((int)uVar15 < 1) break;
        uVar15 = uVar15 - 1;
        uVar10 = uVar10 - 1;
        *(uint *)(iVar5 + 0xb4) = uVar15;
        *(uint *)(iVar5 + 0xb8) = uVar10;
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar8) goto LAB_0c88aade;
          if ((int)(uint)uVar2 <= iVar14) goto LAB_0c88aaca;
LAB_0c88ab1c:
          if (0 < (int)uVar15) {
            uVar15 = uVar15 - 1;
            uVar10 = uVar10 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar15;
            *(uint *)(iVar5 + 0xb8) = uVar10;
            goto LAB_0c88ab2a;
          }
        } while ((int)uVar10 < iVar14);
        iStack_2c = iVar14;
        FUN_0c887a04(iVar5,1);
        uVar15 = *(uint *)(iVar5 + 0xb4);
        uVar10 = *(int *)(iVar5 + 0xb8) - 1;
        *(uint *)(iVar5 + 0xb8) = uVar10;
        iVar14 = iStack_2c;
LAB_0c88ab2a:
        iVar6 = iVar6 + 1;
        if (iVar8 == iVar6) goto LAB_0c88aade;
        uVar2 = *(ushort *)(iVar5 + 0xe0);
      }
      iVar6 = iVar6 + 1;
      if (iVar8 != iVar6) {
LAB_0c88aaca:
        do {
          iVar6 = iVar6 + 1;
          if (0 < (int)uVar15) {
            uVar15 = uVar15 - 1;
            uVar10 = uVar10 - 1;
            *(uint *)(iVar5 + 0xb4) = uVar15;
            *(uint *)(iVar5 + 0xb8) = uVar10;
          }
        } while (iVar6 < iVar8);
      }
LAB_0c88aade:
      uVar16 = uVar15;
      if ((int)uVar15 <= (int)uVar10) {
LAB_0c88aae6:
        do {
          if (((uVar15 <= uVar16) && (uVar16 <= uVar10)) && ((int)uVar15 <= (int)uVar10)) {
            uVar11 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar11) break;
              bVar17 = uVar16 - uVar15 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar15) * 0x18 + 0xc) != 0) {
                  uVar11 = uVar16 + 1;
                  FUN_0c887134(iVar5,uVar16);
                  uVar15 = *(uint *)(iVar5 + 0xb4);
                  uVar10 = *(uint *)(iVar5 + 0xb8);
                  uVar16 = uVar11;
                  if ((int)uVar10 < (int)uVar11) goto LAB_0c88a83c;
                  goto LAB_0c88aae6;
                }
                break;
              }
            } while ((int)(uVar11 + uVar15) <= (int)uVar10);
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar10);
      }
    }
    else {
      uVar16 = uVar15;
      if ((int)uVar15 <= (int)uVar10) {
        do {
          if (((uVar15 <= uVar16) && (uVar16 <= uVar10)) && ((int)uVar15 <= (int)uVar10)) {
            uVar11 = 0;
            while (*(ushort *)(iVar5 + 0xe0) != uVar11) {
              bVar17 = uVar16 - uVar15 == uVar11;
              uVar11 = uVar11 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar15) * 0x18 + 0xc) != 0) {
                  FUN_0c887134(iVar5,uVar16);
                  uVar15 = *(uint *)(iVar5 + 0xb4);
                  uVar10 = *(uint *)(iVar5 + 0xb8);
                }
                break;
              }
              if ((int)uVar10 < (int)(uVar11 + uVar15)) break;
            }
          }
          uVar16 = uVar16 + 1;
        } while ((int)uVar16 <= (int)uVar10);
      }
    }
LAB_0c88a83c:
    iVar14 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    if (iVar14 < 1) {
      iVar14 = 0;
    }
    else if (*(code **)(iVar5 + 0xa0) == (code *)0x0) {
      iVar14 = 0;
      if (0 < (int)uVar15) {
        iVar14 = 0;
        uVar10 = 0;
        do {
          iVar8 = FUN_0c887240(iVar5,uVar10);
          uVar10 = uVar10 + 1;
          iVar14 = iVar14 + iVar8;
        } while (uVar10 != uVar15);
      }
    }
    else {
      iVar14 = (**(code **)(iVar5 + 0xa0))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    }
    *(int *)(iVar5 + 0x54c) = iVar14;
    func_0x0c5974f0(iVar5);
    func_0x0c596558(iVar5,0);
    while( true ) {
      if (*(short *)(iVar5 + 0xe0) != 0) {
        iVar8 = *(int *)(*(int *)(iVar5 + 0xdc) + 0xc);
        iVar14 = func_0x0c597298(iVar8);
        if (((iVar14 != 0) && (*(int *)(iVar14 + 0x20) <= *(int *)(iVar8 + 0x28))) &&
           (*(int *)(iVar8 + 0x20) <= *(int *)(iVar14 + 0x28))) {
          uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
          if (uVar10 != 0) goto LAB_0c88a8e2;
          goto LAB_0c88a8bc;
        }
      }
      if (*(int *)(iVar5 + 0xb4) < 1) break;
      *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + -1;
      FUN_0c886ebc(iVar5);
      func_0x0c5974f0(iVar5);
    }
LAB_0c88a8da:
    uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
    if (uVar10 == 0) {
LAB_0c88a8bc:
      iVar14 = *(int *)(iVar5 + 0xbc);
      if (iVar14 + -1 <= *(int *)(iVar5 + 0xb8)) goto LAB_0c88a910;
      *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + 1;
      FUN_0c886db4(iVar5);
      func_0x0c5974f0(iVar5);
      goto LAB_0c88a8da;
    }
LAB_0c88a8e2:
    iVar8 = *(int *)(*(int *)(iVar5 + 0xdc) + uVar10 * 0x18 + -0xc);
    iVar14 = func_0x0c597298(iVar8);
    if (((iVar14 == 0) || (*(int *)(iVar8 + 0x28) < *(int *)(iVar14 + 0x20))) ||
       (*(int *)(iVar14 + 0x28) < *(int *)(iVar8 + 0x20))) goto LAB_0c88a8bc;
    iVar14 = *(int *)(iVar5 + 0xbc);
LAB_0c88a910:
    if (iVar14 == 0) goto LAB_0c88a9f8;
    if (((int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1d))) {
      FUN_0c887b58(iVar5);
      goto LAB_0c88a9e6;
    }
  }
  else {
    iVar14 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
    iVar8 = *(int *)(iVar5 + 0xbc);
    *(undefined4 *)(iVar5 + 0x540) = 0;
    *(int *)(iVar5 + 0xbc) = iVar14;
    if ((iVar14 == 0) || (iVar8 == 0)) goto LAB_0c88a9e0;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x550) << 0x1f)) {
      uVar10 = (uint)*(byte *)(iVar5 + 0x13d);
      *(byte *)(iVar5 + 0x550) = *(byte *)(iVar5 + 0x550) | 1;
      if ((int)(uVar10 << 0x1d) < 0) {
        func_0x0c5966b0(iVar5,&UNK_0c88b401);
        uVar10 = (uint)*(byte *)(iVar5 + 0x13d);
      }
      if ((int)(uVar10 << 0x1e) < 0) {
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
    uVar10 = *(uint *)(iVar5 + 0xb4);
    uVar15 = *(uint *)(iVar5 + 0xb8);
    if (iVar14 < iVar8) {
      iVar6 = 0;
      do {
        while (iVar14 <= (int)(uVar15 - uVar10)) {
          if (0 < (int)uVar10) goto LAB_0c88aa44;
          if (iVar14 <= (int)uVar15) {
            *(uint *)(iVar5 + 0xb8) = uVar15 - 1;
            FUN_0c887cd8(iVar5,1);
            uVar10 = *(uint *)(iVar5 + 0xb4);
            uVar15 = *(uint *)(iVar5 + 0xb8);
          }
LAB_0c88aa4c:
          iVar6 = iVar6 + 1;
          if (iVar6 == iVar8 - iVar14) goto LAB_0c88aa66;
        }
        if (0 < (int)uVar10) {
LAB_0c88aa44:
          uVar10 = uVar10 - 1;
          uVar15 = uVar15 - 1;
          *(uint *)(iVar5 + 0xb4) = uVar10;
          *(uint *)(iVar5 + 0xb8) = uVar15;
          goto LAB_0c88aa4c;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != iVar8 - iVar14);
LAB_0c88aa66:
      uVar16 = uVar10;
      if ((int)uVar10 <= (int)uVar15) {
        do {
          if (((uVar10 <= uVar16) && (uVar16 <= uVar15)) && ((int)uVar10 <= (int)uVar15)) {
            uVar11 = 0;
            do {
              if (*(ushort *)(iVar5 + 0xe0) == uVar11) break;
              if (uVar11 == uVar16 - uVar10) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + uVar11 * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar16);
                  uVar15 = *(uint *)(iVar5 + 0xb8);
                  if ((int)(uVar16 + 1) <= (int)uVar15) goto LAB_0c88aaa0;
                  goto LAB_0c88ad78;
                }
                break;
              }
              uVar11 = uVar11 + 1;
            } while ((int)(uVar11 + uVar10) <= (int)uVar15);
          }
          if ((int)uVar15 < (int)(uVar16 + 1)) break;
LAB_0c88aaa0:
          uVar10 = *(uint *)(iVar5 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88ad78:
      FUN_0c889490(iVar5,0);
      iVar14 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
      uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
      if (uVar10 == 0) {
        uVar16 = *(uint *)(iVar5 + 0x108);
        uVar15 = 0;
        if (0 < (int)uVar16) {
          uVar11 = 0;
          goto LAB_0c88ae26;
        }
        if (uVar16 == 0) goto LAB_0c88ae3e;
        uVar10 = (uint)*(byte *)(iVar5 + 0xd9);
        uVar12 = uVar10 & 0x10;
        if ((*(byte *)(iVar5 + 0xd9) & 0x10) == 0) goto LAB_0c88ae2e;
LAB_0c88ae78:
        if (-1 < (int)(uVar10 << 0x1b)) {
          do {
            if (*(ushort *)(iVar5 + 0xe0) < 2) break;
            FUN_0c887cd8(iVar5,1);
            uVar16 = uVar16 + 1;
            if (*(int *)(iVar5 + 0xb8) != 0) {
              *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
            }
          } while (uVar15 != uVar16);
        }
      }
      else {
        uVar11 = 0;
        iVar8 = *(int *)(iVar5 + 0xdc);
        do {
          pbVar1 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + 0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 != uVar10);
        uVar15 = 0;
        iVar8 = *(int *)(iVar5 + 0xdc) + (uVar10 - 1) * 0x18;
        do {
          pbVar1 = (byte *)(iVar8 + 0x14);
          iVar8 = iVar8 + -0x18;
          if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
          uVar15 = uVar15 + 1;
        } while (uVar15 != uVar10);
        uVar16 = *(uint *)(iVar5 + 0x108);
        if ((int)uVar11 < (int)uVar16) {
LAB_0c88ae26:
          do {
            uVar12 = uVar15;
            if (*(int *)(iVar5 + 0xb4) == 0) break;
            iVar8 = *(int *)(iVar5 + 0xb4) + -1;
            *(int *)(iVar5 + 0xb4) = iVar8;
            FUN_0c888490(iVar5,iVar8,0);
            uVar16 = *(uint *)(iVar5 + 0x108);
            uVar11 = uVar11 + 1;
          } while ((int)uVar11 < (int)uVar16);
        }
        else {
          uVar12 = uVar15;
          if (((int)uVar16 < (int)uVar11) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
            while (1 < uVar10) {
              *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
              uVar16 = uVar16 + 1;
              FUN_0c887cd8(iVar5,0);
              if (uVar16 == uVar11) {
                uVar16 = *(uint *)(iVar5 + 0x108);
                goto LAB_0c88ae2e;
              }
              uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
            }
            uVar16 = *(uint *)(iVar5 + 0x108);
          }
        }
LAB_0c88ae2e:
        if ((int)uVar12 < (int)uVar16) {
          do {
            if (iVar14 + -1 <= *(int *)(iVar5 + 0xb8)) break;
            iVar8 = *(int *)(iVar5 + 0xb8) + 1;
            *(int *)(iVar5 + 0xb8) = iVar8;
            FUN_0c888490(iVar5,iVar8,1);
            uVar12 = uVar12 + 1;
          } while ((int)uVar12 < *(int *)(iVar5 + 0x108));
        }
        else if ((int)uVar16 < (int)uVar12) {
          uVar10 = (uint)*(byte *)(iVar5 + 0xd9);
          uVar15 = uVar12;
          goto LAB_0c88ae78;
        }
      }
LAB_0c88ae3e:
      FUN_0c88a1f0(iVar5,0);
    }
    else {
      uVar11 = (uint)*(ushort *)(iVar5 + 0xe0);
      uVar16 = uVar10;
      if ((int)uVar10 <= (int)uVar15) {
        do {
          if (((uVar10 <= uVar16) && (uVar16 <= uVar15)) && ((int)uVar10 <= (int)uVar15)) {
            uVar12 = 0;
            do {
              if (uVar12 == uVar11) break;
              bVar17 = uVar16 - uVar10 == uVar12;
              uVar12 = uVar12 + 1;
              if (bVar17) {
                if (*(int *)(*(int *)(iVar5 + 0xdc) + (uVar16 - uVar10) * 0x18 + 0xc) != 0) {
                  FUN_0c88778c(iVar5,uVar16);
                  uVar15 = *(uint *)(iVar5 + 0xb8);
                  uVar11 = (uint)*(ushort *)(iVar5 + 0xe0);
                  if ((int)(uVar16 + 1) <= (int)uVar15) goto LAB_0c88a9da;
                  goto LAB_0c88abac;
                }
                break;
              }
            } while ((int)(uVar12 + uVar10) <= (int)uVar15);
          }
          if ((int)uVar15 < (int)(uVar16 + 1)) break;
LAB_0c88a9da:
          uVar10 = *(uint *)(iVar5 + 0xb4);
          uVar16 = uVar16 + 1;
        } while( true );
      }
LAB_0c88abac:
      if (uVar11 != 0) {
        iVar14 = 0;
        iVar8 = 0;
        do {
          iVar6 = *(int *)(iVar5 + 0xdc) + iVar14;
          iVar14 = iVar14 + 0x18;
          bVar13 = *(byte *)(iVar6 + 0x14) & 1;
          if ((*(byte *)(iVar6 + 0x14) & 1) == 0) {
            uVar4 = func_0x0c597298(*(undefined4 *)(iVar6 + 0xc));
            iVar14 = func_0x0c596100(uVar4,bVar13,0x10);
            iStack_24 = iVar14;
            iStack_24 = func_0x0c596100(*(undefined4 *)(iVar6 + 0xc),bVar13,9);
            iVar14 = iVar14 + iStack_24;
            if (2 < *(ushort *)(iVar6 + 0x10)) {
              iVar6 = *(int *)(iVar6 + 8) * (uint)*(ushort *)(iVar6 + 0x10);
              iVar14 = iVar14 + ((iVar6 >> 8) - (iVar6 >> 0x1f) >> 1);
            }
            *(int *)(iVar5 + 0x134) = iVar14 - (*(int *)(iVar5 + 0x128) - *(int *)(iVar5 + 0x138));
            *(undefined4 *)(iVar5 + 0x124) = 0x80;
            *(char *)(iVar5 + 0x122) = (char)iVar8;
            FUN_0c889490(iVar5,0);
            iVar14 = (**(code **)(iVar5 + 0x90))(iVar5,*(undefined4 *)(iVar5 + 0x7c));
            uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
            if (uVar10 != 0) {
              uVar15 = 0;
              iVar8 = *(int *)(iVar5 + 0xdc);
              goto LAB_0c88ac60;
            }
            uVar11 = *(uint *)(iVar5 + 0x108);
            uVar16 = 0;
            if (0 < (int)uVar11) {
              uVar15 = 0;
              goto LAB_0c88ad1a;
            }
            if (uVar11 == 0) goto LAB_0c88ae3e;
            uVar10 = (uint)*(byte *)(iVar5 + 0xd9);
            uVar12 = uVar10 & 0x10;
            if ((*(byte *)(iVar5 + 0xd9) & 0x10) != 0) goto LAB_0c88aee0;
            goto LAB_0c88ad22;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)uVar11);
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
  uVar10 = func_0x0c596fa0(iVar5);
  uVar15 = *(uint *)(iVar5 + 0xbc);
  if ((uVar15 != 0) && (uVar15 = *(uint *)(iVar5 + 0x540), uVar15 == 0)) {
    uVar15 = FUN_0c887524(iVar5);
  }
  if (uVar15 <= uVar10) {
    *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar5 + 0x50) = uVar10;
  *(uint *)(iVar5 + 0x54) = uVar15;
  *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) | 1;
  if ((*(char *)(iVar5 + 0x3c) == '\x02') && (*(int *)(iVar5 + 0x44) == 0)) {
    uVar4 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar5);
    *(undefined4 *)(iVar5 + 0x44) = uVar4;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar5);
  return;
  while (uVar15 = uVar15 + 1, uVar10 != uVar15) {
LAB_0c88ac60:
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + 0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
  }
  uVar16 = 0;
  iVar8 = *(int *)(iVar5 + 0xdc) + (uVar10 - 1) * 0x18;
  do {
    pbVar1 = (byte *)(iVar8 + 0x14);
    iVar8 = iVar8 + -0x18;
    if (-1 < (int)((uint)*pbVar1 << 0x1f)) break;
    uVar16 = uVar16 + 1;
  } while (uVar10 != uVar16);
  uVar11 = *(uint *)(iVar5 + 0x108);
  if ((int)uVar15 < (int)uVar11) {
LAB_0c88ad1a:
    do {
      uVar12 = uVar16;
      if (*(int *)(iVar5 + 0xb4) == 0) break;
      iVar8 = *(int *)(iVar5 + 0xb4) + -1;
      *(int *)(iVar5 + 0xb4) = iVar8;
      FUN_0c888490(iVar5,iVar8,0);
      uVar11 = *(uint *)(iVar5 + 0x108);
      uVar15 = uVar15 + 1;
    } while ((int)uVar15 < (int)uVar11);
  }
  else {
    uVar12 = uVar16;
    if (((int)uVar11 < (int)uVar15) && (-1 < (int)((uint)*(byte *)(iVar5 + 0xd9) << 0x1b))) {
      while (1 < uVar10) {
        *(int *)(iVar5 + 0xb4) = *(int *)(iVar5 + 0xb4) + 1;
        uVar11 = uVar11 + 1;
        FUN_0c887cd8(iVar5,0);
        if (uVar11 == uVar15) {
          uVar11 = *(uint *)(iVar5 + 0x108);
          goto LAB_0c88ad22;
        }
        uVar10 = (uint)*(ushort *)(iVar5 + 0xe0);
      }
      uVar11 = *(uint *)(iVar5 + 0x108);
    }
  }
LAB_0c88ad22:
  if ((int)uVar12 < (int)uVar11) {
    do {
      if (iVar14 + -1 <= *(int *)(iVar5 + 0xb8)) break;
      iVar8 = *(int *)(iVar5 + 0xb8) + 1;
      *(int *)(iVar5 + 0xb8) = iVar8;
      FUN_0c888490(iVar5,iVar8,1);
      uVar12 = uVar12 + 1;
    } while ((int)uVar12 < *(int *)(iVar5 + 0x108));
  }
  else if ((int)uVar11 < (int)uVar12) {
    uVar10 = (uint)*(byte *)(iVar5 + 0xd9);
    uVar16 = uVar12;
LAB_0c88aee0:
    if (-1 < (int)(uVar10 << 0x1b)) {
      do {
        if (*(ushort *)(iVar5 + 0xe0) < 2) break;
        FUN_0c887cd8(iVar5,1);
        uVar11 = uVar11 + 1;
        if (*(int *)(iVar5 + 0xb8) != 0) {
          *(int *)(iVar5 + 0xb8) = *(int *)(iVar5 + 0xb8) + -1;
        }
      } while (uVar16 != uVar11);
    }
  }
  goto LAB_0c88ae3e;
}



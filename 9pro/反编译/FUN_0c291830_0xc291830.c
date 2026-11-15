//  @ 0xc291830  (thumb)

void FUN_0c291830(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  undefined4 uVar16;
  
  func_0x0c06b0e8(6,0x2c6c5785,0x2c6c4dc9,0x2c6c61b4);
  if (param_2 == 0) {
    uVar16 = 0x2c77eb99;
    uVar11 = 0x2c6c61b4;
    goto LAB_0c291850;
  }
  func_0x0c1c1c88(0);
  (*(code *)*puRam200a1d40)(param_1,0);
  uRam200ce980 = 0;
  uRam200cea4c = func_0x0c3be6a0(param_2);
  iVar3 = FUN_0c28f494();
  uVar16 = uRam200cea4c;
  if (iVar3 == 0) {
    return;
  }
  cRam200ce8dd = cRam200ce8c4;
  func_0x0c4349c0(0x200cea20,0,0x1c);
  puRam200cea38 = (undefined4 *)func_0x0c3d5d80(0x200ce884);
  if (puRam200cea38 == (undefined4 *)0x0) {
    uVar16 = 0x2c6c4f07;
  }
  else {
    iRam200cea34 = func_0x0c3d393c(0x200ce884);
    if (iRam200cea34 == 0) {
      uVar16 = 0x2c6c5020;
    }
    else {
      uVar11 = func_0x0c1bf09c(uVar16);
      func_0x0c2f3a00();
      func_0x0c1bbaba(uVar11,0x10);
      func_0x0c1bba44(uVar11,0x4000);
      func_0x0c1f0074(uVar11,0,0);
      func_0x0c1c2faa(uVar11,0,0);
      func_0x0c1baf42(uVar11,0,0);
      func_0x0c1baf58(uVar11,0x150,0x1e0);
      iRam200cea20 = func_0x0c3c8688(uVar11);
      if (iRam200cea20 == 0) {
        uVar16 = 0x2c6c5186;
      }
      else {
        func_0x0c3cf58c(iRam200cea20,0x150,0x1e0);
        func_0x0c1def2c(iRam200cea20,0xaf);
        func_0x0c1bafe2(iRam200cea20,2,0xffffffff,0xfffffff5);
        iVar3 = func_0x0c3c86d4(iRam200cea20);
        if (iVar3 != 0) {
          func_0x0c2f3a00();
          uVar11 = func_0x0c1bf09c(iVar3);
          func_0x0c2f3a00();
          func_0x0c1bbaba(uVar11,0x10);
          func_0x0c1baf58(uVar11,0x150,0x1e0);
          iVar14 = *(int *)(iRam200cea20 + 0x50);
          iVar4 = func_0x0c1c1348(uVar11);
          if ((iVar4 != 0) && (iVar14 != 0)) {
            iVar5 = func_0x0c2ebdf0(iVar14);
            *(int *)(iVar5 + 4) = iVar4;
            func_0x0c1b9c90(iVar14,iVar5);
          }
          if (cRam200ce8dd == '\0') {
            iRam200cea24 = iRam200ce98c;
            if (iRam200ce98c == 0) {
              uRam200ce980 = 0;
            }
            else {
              uRam200ce980 = *(undefined4 *)(iRam200ce98c + 4);
            }
            func_0x0c1c2840(iRam200ce98c,uVar11);
            func_0x0c1bbaba(uVar16,0x10);
            func_0x0c3d3b90(0x200ce884);
            FUN_0c28b8bc(1);
            iRam200cea30 = iRam200cea3c;
            func_0x0c3d42f0();
            func_0x0c3d802c(iRam200cea30);
            func_0x0c3d42f0(iRam200cea30);
            func_0x0c3d437c(iRam200cea30);
            uRam200ce984 = FUN_0c28b2d8(uVar16);
            uRam200cea28 = func_0x0c28b348();
          }
          else {
            iVar3 = func_0x0c1bf09c(iVar3);
            func_0x0c2f3a00();
            func_0x0c1bbaba(iVar3,0x10);
            func_0x0c1baf58(iVar3,0x150,0x1e0);
            iRam200cea24 = iVar3;
            iRam200cea30 = func_0x0c3da218(iVar3,0x200ce884);
            if (iRam200cea30 == 0) {
              uVar16 = 0x2c6c4db2;
              goto LAB_0c2918ba;
            }
            func_0x0c3d42f0();
            func_0x0c3d802c(iRam200cea30);
            func_0x0c3d42f0(iRam200cea30);
            func_0x0c3d437c(iRam200cea30);
            uRam200ce984 = FUN_0c28b2d8(uVar16);
            uRam200cea28 = func_0x0c28b348();
            uVar11 = func_0x0c1bf09c(iRam200cea24);
            func_0x0c2f3a00();
            func_0x0c1baf58(uVar11,0xec);
            func_0x0c1c2f4a(uVar11,0);
            func_0x0c44f0f4(uVar11,0);
            func_0x0c1bba44(uVar11,0x4000);
            func_0x0c1efff6(uVar11);
          }
          func_0x0c3d9b40(0x200ce884);
          uVar16 = func_0x0c3bda64(uVar16);
          func_0x0c1baf58(uVar16,0x92,0x46);
          func_0x0c1bafe2(uVar16,5,0,0xfffffffc);
          uVar11 = func_0x0c1c13ec();
          func_0x0c1c2f3a(uVar16,uVar11,0);
          func_0x0c1c2f4a(uVar16,0x33,0);
          func_0x0c3bda96(uVar16,0x2c6c57b6);
          func_0x0c1bba44(uVar16,2);
          func_0x0c1c1158(uVar16,&UNK_0c30f0cd,7,0);
          uVar16 = uRam200cea28;
          iVar3 = func_0x0c07110c(1,0x180);
          puVar2 = puRam200cea38;
          iRam200ce858 = iVar3;
          if (iVar3 == 0) {
            uVar16 = 0x2c6c4fd4;
            uVar11 = 0x2c6c625a;
            goto LAB_0c291850;
          }
          uVar11 = *puRam200cea38;
          if (*(char *)(puRam200cea38 + 0xc) != '\0') {
            FUN_0c28f14c(iVar3 + 0x20,uVar11,puRam200cea38 + 0xd);
          }
          if (*(char *)(puVar2 + 0x12) != '\0') {
            FUN_0c28f14c(iVar3 + 0x78,uVar11,puVar2 + 0x13);
          }
          piVar6 = (int *)func_0x0c07110c(1,8);
          if (piVar6 == (int *)0x0) {
            uVar16 = 0x2c6c57dd;
          }
          else {
            piVar6[1] = (int)piVar6;
            piVar7 = piVar6;
            for (uVar12 = 0; *piVar6 = (int)piVar7, uVar12 < (uint)puVar2[0x18]; uVar12 = uVar12 + 1
                ) {
              piVar7 = (int *)func_0x0c07110c(1,0x50);
              if (piVar7 == (int *)0x0) goto LAB_0c291bf6;
              FUN_0c28f14c(piVar7,uVar11,uVar12 * 0x14 + puVar2[0x19]);
              *piVar7 = *piVar6;
              piVar7[1] = (int)piVar6;
              *(int **)(*piVar6 + 4) = piVar7;
            }
            *(int **)(iVar3 + 0xd0) = piVar6;
            piVar6 = (int *)func_0x0c07110c(1,8);
            if (piVar6 != (int *)0x0) {
              piVar6[1] = (int)piVar6;
              piVar7 = piVar6;
              for (uVar12 = 0; *piVar6 = (int)piVar7, uVar12 < (uint)puVar2[0x1a];
                  uVar12 = uVar12 + 1) {
                piVar7 = (int *)func_0x0c07110c(1,0x50);
                if (piVar7 == (int *)0x0) goto LAB_0c291bf6;
                FUN_0c28f14c(piVar7,uVar11,uVar12 * 0x14 + puVar2[0x1b]);
                *piVar7 = *piVar6;
                piVar7[1] = (int)piVar6;
                *(int **)(*piVar6 + 4) = piVar7;
              }
              *(int **)(iVar3 + 0x128) = piVar6;
              iVar3 = iRam200ce858;
              *(undefined1 *)(iRam200ce858 + 0xc) = 8;
              uVar11 = *(undefined4 *)(iVar3 + 0xd0);
              *(undefined2 *)(iVar3 + 0xe) = 0;
              *(undefined4 *)(iVar3 + 0x10) = 0;
              *(undefined2 *)(iVar3 + 0x14) = 0;
              iVar4 = FUN_0c28a6bc(uVar11);
              *(char *)(iVar3 + 0x15) = (char)iVar4;
              if (iVar4 != 0) {
                *(undefined1 *)(iVar3 + 0xc) = 7;
              }
              FUN_0c28a722(iVar3,uVar11);
              iVar14 = *(int *)(iRam200cea34 + 0xa0);
              iVar4 = iVar14;
              if (0 < iVar14) {
                iVar4 = 1;
              }
              uVar10 = (undefined1)iVar4;
              if (0 < iVar14) {
                *(undefined1 *)(iVar3 + 0x14) = uVar10;
                uVar10 = 6;
              }
              if (0 < iVar14) {
                *(undefined1 *)(iVar3 + 0xc) = uVar10;
              }
              iVar4 = FUN_0c28a6de(*(undefined4 *)(iVar3 + 0x128));
              *(char *)(iVar3 + 0x13) = (char)iVar4;
              if (iVar4 != 0) {
                *(undefined1 *)(iVar3 + 0xc) = 5;
              }
              uVar11 = FUN_0c28a722(iVar3);
              if (*(int *)(iVar3 + 0xa0) != 0) {
                *(undefined1 *)(iVar3 + 0x12) = 1;
                *(undefined1 *)(iVar3 + 0xc) = 4;
                FUN_0c28a704(uVar11,iVar3 + 0x78);
              }
              if (*(int *)(iVar3 + 0x48) != 0) {
                *(undefined1 *)(iVar3 + 0x10) = 1;
                *(undefined1 *)(iVar3 + 0xc) = 2;
                FUN_0c28a704(iVar3,iVar3 + 0x20);
              }
              FUN_0c28a694();
              if (*(char *)(iVar3 + 0x11) != '\0') {
                *(undefined1 *)(iVar3 + 0xc) = 3;
              }
              if (iRam200cea30 == 0) {
                uVar11 = 0x2c6c60ac;
LAB_0c291cce:
                uVar8 = 0x2c6c56db;
LAB_0c291cd2:
                iVar4 = 0;
                func_0x0c06b0e8(3,uVar8,0x2c69dc67,uVar11);
              }
              else {
                if (*(int **)(iRam200cea30 + 0x48) == (int *)0x0) {
                  uVar11 = 0x2c6c5abd;
                  goto LAB_0c291cce;
                }
                iVar4 = **(int **)(iRam200cea30 + 0x48);
                if (iVar4 == 0) {
                  uVar11 = 0x2c6c5c99;
                  uVar8 = 0x2c6c56f5;
                  goto LAB_0c291cd2;
                }
                iVar4 = *(int *)(*(int *)(iVar4 + 0xc) + 0xa8);
              }
              if ((puRam200cea38 != (undefined4 *)0x0) && (iVar4 != 0)) {
                *(undefined1 *)(iVar3 + 0xf) = 1;
                uVar11 = puRam200cea38[4];
                *(undefined1 *)(iVar3 + 0xc) = 1;
                *(undefined4 *)(iVar3 + 0x17c) = uVar11;
              }
              iVar4 = iRam200cea34;
              *(undefined4 *)(iVar3 + 0x178) = puRam200cea38[2];
              uVar9 = *(uint *)(iVar4 + 0x98);
              uVar12 = uVar9;
              for (uVar13 = 0; uVar13 != uVar9; uVar13 = uVar13 + 1) {
                if (*(char *)(*(int *)(iVar4 + 0x9c) + uVar13 * 0x41 + 0x40) != '\0') {
                  uVar12 = uVar12 - 1;
                }
              }
              if (1 < uVar12) {
                uVar13 = 1;
              }
              uVar10 = (undefined1)uVar13;
              if (1 < uVar12) {
                *(undefined1 *)(iVar3 + 0xe) = uVar10;
                uVar10 = 0;
              }
              iVar4 = iRam200ce858;
              if (1 < uVar12) {
                *(undefined1 *)(iVar3 + 0xc) = uVar10;
              }
              if (*(char *)(iVar4 + 0x10) != '\0') {
                uVar11 = FUN_0c28aa04(uVar16);
                *(undefined4 *)(iVar4 + 0x18) = uVar11;
                FUN_0c28ea10(iVar4,2);
              }
              if (*(char *)(iVar4 + 0x12) != '\0') {
                uVar11 = FUN_0c28aa04(uVar16);
                *(undefined4 *)(iVar4 + 0x70) = uVar11;
                FUN_0c28ea10(iVar4,4);
              }
              if (*(char *)(iVar4 + 0x15) != '\0') {
                uVar11 = FUN_0c28aa04(uVar16);
                *(undefined4 *)(iVar4 + 0xcc) = uVar11;
                uVar11 = FUN_0c28aa04(uVar16);
                *(undefined4 *)(iVar4 + 200) = uVar11;
                FUN_0c28ea10(iVar4,7);
              }
              if (*(char *)(iVar4 + 0x13) != '\0') {
                uVar16 = FUN_0c28aa04(uVar16);
                *(undefined4 *)(iVar4 + 0x120) = uVar16;
                FUN_0c28ea10(iVar4,5);
              }
              bVar1 = *(byte *)(iRam200ce858 + 0xc);
              iVar3 = (int)(char)bVar1;
              FUN_0c28a972();
              uVar12 = (uint)bVar1;
              if ((6 < uVar12) || ((-0x4c >> uVar12) << 0x1f < 0)) {
                func_0x0c1c2fca(iRam200cea20,0x19,0);
              }
              if ((1 < uVar12 - 2) || (iVar4 = *(int *)(iRam200ce858 + 0x18), iVar4 == 0)) {
                if (uVar12 - 3 < 2) {
                  iVar4 = *(int *)(iRam200ce858 + 0x70);
                  if (iVar4 == 0) {
                    if (iVar3 != 3) goto LAB_0c291e66;
LAB_0c291ebc:
                    iVar4 = *(int *)(iRam200ce858 + 200);
                    if (iVar4 == 0) {
                      if (iVar3 != 5) {
                        bVar15 = iVar3 == 3;
                        goto LAB_0c291ece;
                      }
                      goto LAB_0c291ed0;
                    }
                  }
                }
                else {
                  if (iVar3 == 7) goto LAB_0c291ebc;
                  bVar15 = iVar3 == 5;
LAB_0c291ece:
                  if (!bVar15) goto LAB_0c291e66;
LAB_0c291ed0:
                  iVar4 = *(int *)(iRam200ce858 + 0x120);
                  if (iVar4 == 0) goto LAB_0c291e66;
                }
              }
              func_0x0c1bbaba(iVar4,1);
LAB_0c291e66:
              FUN_0c28b0b0(iVar3);
              if (*(char *)(iRam200ce858 + 0xc) == '\a') {
                func_0x0c1c2faa(uRam200ce984,0);
              }
              FUN_0c290aac(uRam200cea4c,iRam200ce858);
              FUN_0c28eba0(uRam200cea4c,iRam200ce858);
              FUN_0c28edac(0);
              uRam200ce8cc = func_0x0c3b4534(0x20001,&UNK_0c30f02d,0);
              func_0x0c1c1158(uRam200cea4c,&UNK_0c3113fd,0);
              return;
            }
            uVar16 = 0x2c6c57e7;
          }
LAB_0c291bbc:
          uVar11 = 0x2c6c61a5;
          goto LAB_0c291850;
        }
        uVar16 = 0x2c6c57aa;
      }
    }
  }
LAB_0c2918ba:
  uVar11 = 0x2c6c62af;
LAB_0c291850:
  func_0x0c06b0e8(3,0x2c63b1de,0x2c69d82e,uVar11,uVar16);
  return;
LAB_0c291bf6:
  uVar16 = 0x2c6c5083;
  goto LAB_0c291bbc;
}



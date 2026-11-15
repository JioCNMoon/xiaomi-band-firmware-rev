// onProgressUpdate @ 0xc3c0c74  (FUN_0c3a2658)

void onProgressUpdate(int param_1,char *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uStack_50;
  undefined1 auStack_4b [27];
  
  if (*param_2 != '\x01') {
    return;
  }
  *(char *)(param_1 + 0x5c) = (char)*(undefined2 *)(param_2 + 8);
  switch(param_2[10]) {
  case '\x02':
    func_0x0c130d20(6,0x2cb7b728,0x2cb794c0);
    func_0x0c360e4c(param_1,0x2ccf2e2c,0x19,0);
    func_0x0c360e4c(param_1,0x2ccf2efc,0x19,0);
    func_0x0c360e4c(param_1,0x2ccf2f54,0x19,0);
    if ((*(char *)(param_1 + 0x5c) == '\n') || (*(char *)(param_1 + 0x5c) == '\x11')) {
      func_0x0c360e4c(param_1,0x2cd464cc,0);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    func_0x0c4c8980(param_1 + 0x38,0,0x20);
    iVar2 = *(int *)(param_1 + 0x58);
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cb7b738,0x2cb794c0);
      return;
    }
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb3d7e8);
    iVar3 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar2 + 0x54));
    iVar17 = func_0x0c12a8bc(auStack_4b + iVar3,0x19 - iVar3,0x2cb7b6ac,
                             *(undefined4 *)(iVar2 + 0x7c));
    func_0x0c12a8bc(auStack_4b + iVar3 + iVar17,(0x1e - iVar17) - (iVar3 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar2 + 0xac));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6c4);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x58));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x80));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb0));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6cc);
    iVar2 = func_0x0c12a8bc(auStack_4b + 1,0x18,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x5c));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2 + 1,0x18 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x84));
    func_0x0c12a8bc(auStack_4b + iVar2 + 1 + iVar3,(0x1e - iVar3) - (iVar2 + 6),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb4));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    puVar16 = *(undefined4 **)(param_1 + 0x58);
    iVar2 = puVar16[3];
    while (iVar2 != 0) {
      piVar4 = (int *)puVar16[2];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[3] = puVar16[3] + -1;
      func_0x0c688864(piVar4,0x20);
      iVar2 = puVar16[3];
    }
    while (puVar16[7] != 0) {
      piVar4 = (int *)puVar16[6];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[7] = puVar16[7] + -1;
      func_0x0c688864(piVar4,0x20);
    }
    while (puVar16[0xb] != 0) {
      piVar4 = (int *)puVar16[10];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[0xb] = puVar16[0xb] + -1;
      func_0x0c688864(piVar4,0x28);
    }
    func_0x0c4c8980(puVar16 + 0xe,0,0x28);
    func_0x0c4c8980(puVar16 + 0x18,0,0x28);
    func_0x0c4c8980(puVar16 + 0x22,0,0x30);
    *puVar16 = 0;
    iVar2 = *(int *)(param_1 + 0x58);
    if (*(char *)(iVar2 + 0x134) == '\0') {
      func_0x0c69e4bc(*(undefined4 *)(iVar2 + 0xcc),1);
      goto LAB_0c3c1802;
    }
    break;
  case '\x03':
    func_0x0c130d20(6,0x2cb7b698,0x2cb794c0);
    puVar16 = (undefined4 *)func_0x0c689664(0x1d0);
    if (puVar16 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar16,0,0x1d0);
      *puVar16 = 0;
      puVar16[1] = puVar16 + 1;
      puVar16[2] = puVar16 + 1;
      puVar16[5] = puVar16 + 5;
      puVar16[6] = puVar16 + 5;
      puVar16[9] = puVar16 + 9;
      puVar16[10] = puVar16 + 9;
      func_0x0c4c8980(puVar16 + 0xe,0,0x28);
      func_0x0c4c8980(puVar16 + 0x18,0,0x28);
      func_0x0c4c8980(puVar16 + 0x22,0,0x30);
      puVar16[0x34] = 1;
      puVar16[0x30] = 0xffffffff;
      puVar16[0x31] = 0xffffffff;
      puVar16[3] = 0;
      puVar16[4] = 0x1e;
      puVar16[7] = 0;
      puVar16[8] = 0x1e;
      puVar16[0xb] = 0;
      puVar16[0xc] = 0x1e;
      puVar16[0x36] = 0;
      puVar16[0x37] = 0;
      puVar16[0x35] = 0;
      puVar16[0x32] = 0xffffffff;
      func_0x0c4c8980(puVar16 + 0x3c,0,0x40);
      *(undefined2 *)((int)puVar16 + 0x112) = 0xffff;
      puVar16[0x4e] = 0;
      puVar16[0x4f] = 0;
      puVar16[0x50] = 0;
      puVar16[0x51] = 0;
      *(undefined2 *)(puVar16 + 0x42) = 0xffff;
      puVar16[0x52] = 0;
      func_0x0c4c8980(puVar16 + 0x54,0,0x40);
      func_0x0c4c8980(puVar16 + 100,0,0x28);
      puVar16[0x71] = 0xffffffff;
      puVar16[0x6e] = 0x2cd13928;
    }
    *(undefined4 **)(param_1 + 0x58) = puVar16;
    uStack_50 = 0;
    uVar5 = func_0x0c22965c(0x2cd113b4,0,&uStack_50,1,0);
    puVar16[0x30] = uVar5;
    uStack_50 = 0;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar5 = func_0x0c22965c(0x2cd113bc,0,&uStack_50,1,0);
    *(undefined4 *)(iVar2 + 0xc4) = uVar5;
    uStack_50 = 0;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar5 = func_0x0c22965c(0x2cd113c4,0,&uStack_50,1,0);
    *(undefined4 *)(iVar2 + 200) = uVar5;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xd0) = 1;
    uVar21 = 2;
    uVar20 = 1;
    iVar2 = *(int *)(param_1 + 0x58);
    uVar6 = 1000;
    uVar9 = 0;
    uVar5 = func_0x0c360f10(param_1);
    *(undefined4 *)(iVar2 + 0xbc) = uVar5;
    iVar2 = *(int *)(param_1 + 0x58);
    if (*(int *)(iVar2 + 0x1bc) == 0) {
      *(undefined4 *)(iVar2 + 0x1c0) = 5;
      uVar5 = func_0x0c689664(0xa0);
      *(undefined4 *)(iVar2 + 0x1bc) = uVar5;
      iVar2 = *(int *)(param_1 + 0x58);
    }
    iVar3 = *(int *)(iVar2 + 0x1c0);
    uVar7 = *(uint *)(iVar2 + 0x1c4);
    uVar13 = *(uint *)(iVar2 + 0x1c8);
    if (uVar7 == 0xffffffff) {
      while (uVar13 != 0) {
        uVar13 = uVar13 + 1;
        *(uint *)(iVar2 + 0x1c8) = uVar13;
      }
    }
    else {
      uVar18 = (uVar7 + 1) - iVar3;
      if (iVar3 == 0) {
        while (uVar7 < uVar13) {
          bVar19 = uVar13 == uVar7 + 1;
          uVar13 = uVar13 + 1;
          if (bVar19) goto code_r0x0c3c15a0;
          *(uint *)(iVar2 + 0x1c8) = uVar13;
        }
        *(uint *)(iVar2 + 0x1c8) = uVar18;
      }
      else {
        while ((uVar14 = uVar18, iVar3 + uVar13 <= uVar7 || (uVar14 = uVar13, uVar7 - uVar13 != -1))
              ) {
          uVar13 = uVar14 + 1;
          *(uint *)(iVar2 + 0x1c8) = uVar13;
        }
      }
    }
code_r0x0c3c15a0:
    iVar2 = *(int *)(param_1 + 0x58);
    uVar5 = func_0x0c69cab4(1,&UNK_0c481af9,param_1,uVar13,uVar6,uVar9,uVar20,uVar21);
    *(undefined4 *)(iVar2 + 0xcc) = uVar5;
    func_0x0c69c94a(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc));
    if (uRam2010a12c == 0) {
      uVar13 = func_0x0c689664(0x6c);
      if (uVar13 != 0) {
        func_0x0c36d428(uVar13,0x2cb71868);
      }
      uRam2010a12c = uVar13;
      if (piRam2010a1ec == (int *)0x0) {
        piVar12 = (int *)0x2010a1ec;
        piVar4 = piVar12;
      }
      else {
        uVar7 = piRam2010a1ec[4];
        piVar4 = (int *)0x2010a1ec;
        bVar19 = uVar7 <= uVar13;
        piVar12 = piRam2010a1ec;
        if (bVar19) goto code_r0x0c3c1974;
        while (piVar10 = (int *)*piVar12, piVar4 = piVar12, piVar10 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar10[4];
            bVar19 = uVar7 <= uVar13;
            piVar12 = piVar10;
            if (!bVar19) break;
code_r0x0c3c1974:
            if (!bVar19 || uVar13 == uVar7) {
              if (*piVar4 == 0) goto code_r0x0c3c1986;
              goto code_r0x0c3c15c8;
            }
            piVar10 = (int *)piVar12[1];
            piVar4 = piVar12 + 1;
            if (piVar10 == (int *)0x0) {
              piVar4 = piVar12 + 1;
              goto code_r0x0c3c1986;
            }
          }
        }
      }
code_r0x0c3c1986:
      puVar16 = (undefined4 *)func_0x0c689664(0x14);
      *puVar16 = 0;
      puVar16[1] = 0;
      puVar16[4] = uVar13;
      puVar16[2] = piVar12;
      *piVar4 = (int)puVar16;
      piVar12 = piRam2010a1ec;
      piVar10 = (int *)*piRam2010a1e8;
      if (piVar10 != (int *)0x0) {
        piRam2010a1e8 = piVar10;
      }
      piVar4 = (int *)*piVar4;
      bVar19 = piRam2010a1ec == piVar4;
      if (bVar19) {
        piVar10 = (int *)0x1;
      }
      uVar1 = SUB41(piVar10,0);
      if (!bVar19) {
        uVar1 = 0;
      }
      *(undefined1 *)(piVar4 + 3) = uVar1;
      if (!bVar19) {
        do {
          piVar10 = (int *)piVar4[2];
          if ((char)piVar10[3] != '\0') break;
          piVar15 = (int *)piVar10[2];
          piVar8 = (int *)*piVar15;
          if (piVar10 == piVar8) {
            piVar8 = (int *)piVar15[1];
            if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
              piVar12 = (int *)*piVar10;
              if (piVar4 != (int *)*piVar10) {
                piVar4 = (int *)piVar10[1];
                iVar2 = *piVar4;
                piVar10[1] = iVar2;
                if (iVar2 != 0) {
                  *(int **)(iVar2 + 8) = piVar10;
                  piVar15 = (int *)piVar10[2];
                }
                piVar4[2] = (int)piVar15;
                piVar12 = (int *)*piVar15;
                if (piVar10 == piVar12) {
                  *piVar15 = (int)piVar4;
                }
                if (piVar10 != piVar12) {
                  piVar15[1] = (int)piVar4;
                }
                *piVar4 = (int)piVar10;
                piVar10[2] = (int)piVar4;
                piVar12 = piVar10;
              }
              iVar2 = piVar12[2];
              *(undefined1 *)(iVar2 + 0xc) = 1;
              piVar4 = *(int **)(iVar2 + 8);
              *(undefined1 *)(piVar4 + 3) = 0;
              iVar3 = *piVar4;
              iVar2 = *(int *)(iVar3 + 4);
              *piVar4 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar4;
              }
              piVar12 = (int *)piVar4[2];
              *(int **)(iVar3 + 8) = piVar12;
              piVar10 = (int *)*piVar12;
              if (piVar4 == piVar10) {
                *piVar12 = iVar3;
              }
              if (piVar4 != piVar10) {
                piVar12[1] = iVar3;
              }
              *(int **)(iVar3 + 4) = piVar4;
              piVar4[2] = iVar3;
              break;
            }
          }
          else if ((piVar8 == (int *)0x0) || ((char)piVar8[3] != '\0')) {
            piVar12 = (int *)*piVar10;
            if (piVar4 == piVar12) {
              iVar2 = piVar12[1];
              *piVar10 = iVar2;
              if (iVar2 != 0) {
                *(int **)(iVar2 + 8) = piVar10;
                piVar15 = (int *)piVar10[2];
              }
              piVar12[2] = (int)piVar15;
              piVar4 = (int *)*piVar15;
              if (piVar10 == piVar4) {
                *piVar15 = (int)piVar12;
              }
              if (piVar10 != piVar4) {
                piVar15[1] = (int)piVar12;
              }
              piVar12[1] = (int)piVar10;
              piVar10[2] = (int)piVar12;
              piVar4 = piVar10;
            }
            iVar2 = piVar4[2];
            *(undefined1 *)(iVar2 + 0xc) = 1;
            iVar3 = *(int *)(iVar2 + 8);
            *(undefined1 *)(iVar3 + 0xc) = 0;
            piVar4 = *(int **)(iVar3 + 4);
            iVar2 = *piVar4;
            *(int *)(iVar3 + 4) = iVar2;
            if (iVar2 != 0) {
              *(int *)(iVar2 + 8) = iVar3;
            }
            piVar12 = *(int **)(iVar3 + 8);
            piVar4[2] = (int)piVar12;
            iVar2 = *piVar12;
            if (iVar3 == iVar2) {
              *piVar12 = (int)piVar4;
            }
            if (iVar3 != iVar2) {
              piVar12[1] = (int)piVar4;
            }
            *piVar4 = iVar3;
            *(int **)(iVar3 + 8) = piVar4;
            break;
          }
          *(undefined1 *)(piVar10 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar12 == piVar15;
          *(undefined1 *)(piVar8 + 3) = 1;
          piVar4 = piVar15;
        } while (piVar12 != piVar15);
      }
      iRam2010a1f0 = iRam2010a1f0 + 1;
    }
code_r0x0c3c15c8:
    uVar1 = func_0x0c36d918(uRam2010a12c,4);
    cVar11 = cRam2010a141;
    uVar13 = (uint)bRam2010a140;
    bVar19 = cRam2010a141 != '\0';
    *(int *)(*(int *)(param_1 + 0x58) + 0xdc) = (int)fRam2010a138;
    if (bVar19) {
      cVar11 = '\x01';
    }
    *(uint *)(*(int *)(param_1 + 0x58) + 0xd8) = uVar13;
    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0xd7) = uVar1;
    *(char *)(*(int *)(param_1 + 0x58) + 0xd5) = (char)*(undefined2 *)(param_2 + 0x8c);
    *(char *)(*(int *)(param_1 + 0x58) + 0xd6) = cVar11;
    iVar2 = *(ushort *)(param_2 + 8) - 9;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)(*(int *)(param_1 + 0x58) + 0xd4) = (char)iVar2;
    func_0x0c69e3b8(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc),*(int *)(param_1 + 0x58) + 0xd4
                   );
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    func_0x0c4c8980(param_1 + 0x38,0,0x20);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb3d7e8);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x54));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x7c));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xac));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6c4);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x58));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x80));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb0));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6cc);
    iVar2 = func_0x0c12a8bc(auStack_4b + 1,0x18,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x5c));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2 + 1,0x18 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x84));
    func_0x0c12a8bc(auStack_4b + iVar2 + 1 + iVar3,(0x1e - iVar3) - (iVar2 + 6),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb4));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    puVar16 = *(undefined4 **)(param_1 + 0x58);
    iVar2 = puVar16[3];
    while (iVar2 != 0) {
      piVar4 = (int *)puVar16[2];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[3] = puVar16[3] + -1;
      func_0x0c688864(piVar4,0x20);
      iVar2 = puVar16[3];
    }
    while (puVar16[7] != 0) {
      piVar4 = (int *)puVar16[6];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[7] = puVar16[7] + -1;
      func_0x0c688864(piVar4,0x20);
    }
    iVar2 = puVar16[0xb];
    while (iVar2 != 0) {
      piVar4 = (int *)puVar16[10];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[0xb] = puVar16[0xb] + -1;
      func_0x0c688864(piVar4,0x28);
      iVar2 = puVar16[0xb];
    }
    uVar9 = 0;
    func_0x0c4c8980(puVar16 + 0xe,0,0x28);
    func_0x0c4c8980(puVar16 + 0x18,0,0x28);
    func_0x0c4c8980(puVar16 + 0x22,0,0x30);
    *puVar16 = 0;
    func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
    func_0x0c360e14(param_1,0x2ccf2efc,0x19,200000,0);
    func_0x0c360e14(param_1,0x2ccf2f54,0x19,20000,0);
    uVar6 = 0x2cd112b4;
    uVar5 = uVar9;
    goto code_r0x0c3c0f46;
  default:
    goto LAB_0c3c0d06;
  case '\x05':
    func_0x0c130d20(6,0x2cb7b6d4,0x2cb794c0);
    func_0x0c361064(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xbc));
    if (*(int *)(param_1 + 0x58) == 0) {
      func_0x0c130d20(3,0x2cb7b6e8,0x2cb794c0);
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x134) = 0;
    func_0x0c69e4bc(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc),
                    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x134));
    func_0x0c360e4c(param_1,0x2ccf2e2c,0x19,0);
    func_0x0c360e4c(param_1,0x2ccf2efc,0x19,0);
    func_0x0c360e4c(param_1,0x2ccf2f54,0x19,0);
    if ((*(char *)(param_1 + 0x5c) == '\n') || (*(char *)(param_1 + 0x5c) == '\x11')) {
      func_0x0c360e4c(param_1,0x2cd464cc,0);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    func_0x0c4c8980(param_1 + 0x38,0,0x20);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb3d7e8);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x54));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x7c));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xac));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6c4);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x58));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x80));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb0));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6cc);
    iVar2 = func_0x0c12a8bc(auStack_4b + 1,0x18,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x5c));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2 + 1,0x18 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x84));
    func_0x0c12a8bc(auStack_4b + iVar2 + 1 + iVar3,(0x1e - iVar3) - (iVar2 + 6),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb4));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    puVar16 = *(undefined4 **)(param_1 + 0x58);
    iVar2 = puVar16[3];
    while (iVar2 != 0) {
      piVar4 = (int *)puVar16[2];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[3] = puVar16[3] + -1;
      func_0x0c688864(piVar4,0x20);
      iVar2 = puVar16[3];
    }
    while (puVar16[7] != 0) {
      piVar4 = (int *)puVar16[6];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[7] = puVar16[7] + -1;
      func_0x0c688864(piVar4,0x20);
    }
    while (puVar16[0xb] != 0) {
      piVar4 = (int *)puVar16[10];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[0xb] = puVar16[0xb] + -1;
      func_0x0c688864(piVar4,0x28);
    }
    func_0x0c4c8980(puVar16 + 0xe,0,0x28);
    func_0x0c4c8980(puVar16 + 0x18,0,0x28);
    func_0x0c4c8980(puVar16 + 0x22,0,0x30);
    *puVar16 = 0;
LAB_0c3c1802:
    iVar2 = *(int *)(param_1 + 0x58);
    break;
  case '\x06':
    func_0x0c130d20(6,0x2cb7b6fc,0x2cb794c0);
    func_0x0c361034(param_1,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xbc));
    if (*(int *)(param_1 + 0x58) == 0) {
      func_0x0c130d20(3,0x2cb7b710,0x2cb794c0);
      return;
    }
    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x134) = 1;
    func_0x0c69e4bc(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xcc),
                    *(undefined1 *)(*(int *)(param_1 + 0x58) + 0x134));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    func_0x0c4c8980(param_1 + 0x38,0,0x20);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb3d7e8);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x54));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x7c));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xac));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6c4);
    iVar2 = func_0x0c12a8bc(auStack_4b,0x19,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x58));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2,0x19 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x80));
    func_0x0c12a8bc(auStack_4b + iVar2 + iVar3,(0x1e - iVar3) - (iVar2 + 5),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb0));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    iVar17 = *(int *)(param_1 + 0x58);
    func_0x0c4c8980(&uStack_50,0,0x20);
    func_0x0c12a8bc(&uStack_50,0x1f,0x2cb4342c,0x2cb7b6cc);
    iVar2 = func_0x0c12a8bc(auStack_4b + 1,0x18,0x2cb7b6ac,*(undefined4 *)(iVar17 + 0x5c));
    iVar3 = func_0x0c12a8bc(auStack_4b + iVar2 + 1,0x18 - iVar2,0x2cb7b6ac,
                            *(undefined4 *)(iVar17 + 0x84));
    func_0x0c12a8bc(auStack_4b + iVar2 + 1 + iVar3,(0x1e - iVar3) - (iVar2 + 6),0x2cb7b6ac,
                    *(undefined4 *)(iVar17 + 0xb4));
    func_0x0c130d20(4,0x2cb7b6b4,&uStack_50);
    puVar16 = *(undefined4 **)(param_1 + 0x58);
    iVar2 = puVar16[3];
    while (iVar2 != 0) {
      piVar4 = (int *)puVar16[2];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[3] = puVar16[3] + -1;
      func_0x0c688864(piVar4,0x20);
      iVar2 = puVar16[3];
    }
    while (puVar16[7] != 0) {
      piVar4 = (int *)puVar16[6];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[7] = puVar16[7] + -1;
      func_0x0c688864(piVar4,0x20);
    }
    while (puVar16[0xb] != 0) {
      piVar4 = (int *)puVar16[10];
      piVar12 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar12;
      *piVar12 = *piVar4;
      puVar16[0xb] = puVar16[0xb] + -1;
      func_0x0c688864(piVar4,0x28);
    }
    func_0x0c4c8980(puVar16 + 0xe,0,0x28);
    func_0x0c4c8980(puVar16 + 0x18,0,0x28);
    func_0x0c4c8980(puVar16 + 0x22,0,0x30);
    *puVar16 = 0;
    func_0x0c360e14(param_1,0x2ccf2e2c,0x19,200000,0);
    func_0x0c360e14(param_1,0x2ccf2efc,0x19,200000,0);
    uVar9 = 0x19;
    uVar6 = 0x2ccf2f54;
    uVar5 = 20000;
code_r0x0c3c0f46:
    func_0x0c360e14(param_1,uVar6,uVar9,uVar5,0);
    if ((*(char *)(param_1 + 0x5c) == '\n') || (*(char *)(param_1 + 0x5c) == '\x11')) {
      func_0x0c360e14(param_1,0x2cd464cc,0,0,0);
    }
    goto LAB_0c3c0d06;
  }
  func_0x0c69e544(*(undefined4 *)(iVar2 + 0xcc));
  subscribeEvent(param_1);
LAB_0c3c0d06:
  return;
}



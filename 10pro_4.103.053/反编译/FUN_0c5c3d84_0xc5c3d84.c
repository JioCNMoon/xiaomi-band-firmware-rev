// FUN_0c5c3d84 @ 0xc5c3d84  (thumb)

void FUN_0c5c3d84(int *param_1,char *param_2)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  char cVar13;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar14;
  int *piVar15;
  undefined4 *unaff_r4;
  bool bVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  undefined1 uStack_1c9;
  char cStack_1c8;
  undefined1 uStack_1c7;
  undefined1 uStack_1be;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 uStack_e7;
  int iStack_d0;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (*param_2 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc3a42c,0x2cc397c8);
    return;
  }
  uVar11 = (uint)(byte)param_2[8];
  *(char *)(param_1 + 0xb) = param_2[8];
  puStack_24 = unaff_r4;
  switch(param_2[10]) {
  case '\x02':
    if (uVar11 - 9 < 2) {
      uVar17 = 9;
    }
    else if (uVar11 == 0x11) {
      uVar17 = 9;
    }
    else {
      uVar17 = 6;
    }
    FUN_0ca4ef40(6,0,0x2cc3a3dc,0x2cc397c8,uVar17,uVar11);
    if (param_1[10] == 0) {
      uVar17 = 0x2cc3a3fc;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x2d) = 2;
      if ((param_1[0x19] != 0) &&
         (UNRECOVERED_JUMPTABLE = *(code **)(param_1[0x19] + 0xc),
         UNRECOVERED_JUMPTABLE != (code *)0x0)) {
        (*UNRECOVERED_JUMPTABLE)(param_1);
      }
      FUN_0c5c0e4c((int)param_1 + 0x2f,param_1);
      FUN_0c5c2a8c(param_1[10]);
      puVar18 = (undefined4 *)param_1[10];
      if (*(char *)(puVar18 + 0x35) != '\0') {
        *(undefined1 *)(puVar18 + 0x35) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],0,puVar18[0x34]);
      }
      *(undefined1 *)(puVar18 + 0x35) = 0;
      puVar18[0x34] = 0;
      if (*(char *)(puVar18 + 0x37) != '\0') {
        *(undefined1 *)(puVar18 + 0x37) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],1,puVar18[0x36]);
      }
      *(undefined1 *)(puVar18 + 0x37) = 0;
      puVar18[0x36] = 0;
      if (*(char *)(puVar18 + 0x39) != '\0') {
        *(undefined1 *)(puVar18 + 0x39) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],2,puVar18[0x38]);
      }
      iVar21 = puVar18[3];
      uVar7 = puVar18[4];
      *(undefined1 *)(puVar18 + 0x39) = 0;
      puVar18[0x38] = 0;
      uVar11 = puVar18[5];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[5] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c2eee;
            puVar18[5] = uVar11;
          }
          puVar18[5] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, uVar11 + iVar21 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[5] = uVar11;
          }
        }
      }
code_r0x0c5c2eee:
      iVar21 = puVar18[8];
      uVar7 = puVar18[9];
      uVar11 = puVar18[10];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[10] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c2f3a;
            puVar18[10] = uVar11;
          }
          puVar18[10] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, uVar11 + iVar21 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[10] = uVar11;
          }
        }
      }
code_r0x0c5c2f3a:
      iVar21 = puVar18[0xd];
      uVar7 = puVar18[0xe];
      uVar11 = puVar18[0xf];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[0xf] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar7 + 1 == uVar11;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c2f86;
            puVar18[0xf] = uVar11;
          }
          puVar18[0xf] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, uVar11 + iVar21 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[0xf] = uVar11;
          }
        }
      }
code_r0x0c5c2f86:
      func_0x0c596e18(puVar18 + 0x10,0,0x30);
      func_0x0c596e18(puVar18 + 0x1c,0,0x30);
      func_0x0c596e18(puVar18 + 0x28,0,0x30);
      *puVar18 = 0;
      iVar21 = param_1[10];
      if (*(char *)(iVar21 + 0x15c) == '\0') {
        FUN_0cad5aa0(*(undefined4 *)(iVar21 + 0x100),1);
        iVar21 = param_1[10];
      }
      FUN_0cad5b10(*(undefined4 *)(iVar21 + 0x100));
      if ((char)param_1[0xd] != '\0') {
        FUN_0c5c062c(param_1,1);
        *(undefined1 *)(param_1 + 0xd) = 0;
        return;
      }
      iVar21 = param_1[10];
      if (iVar21 != 0) {
        iVar9 = *(int *)(iVar21 + 0x170);
        iVar5 = *(int *)(iVar21 + 0x168);
        uVar22 = *(uint *)(iVar21 + 0x16c);
        uVar7 = iVar9 + iVar5;
        uVar11 = uVar22;
        iVar12 = iVar9;
        if ((uVar7 <= uVar22) && (uVar22 != 0xffffffff)) {
          iVar12 = (uVar22 + 1) - iVar5;
          *(int *)(iVar21 + 0x170) = iVar12;
          iVar21 = param_1[10];
          iVar5 = *(int *)(iVar21 + 0x168);
          iVar9 = *(int *)(iVar21 + 0x170);
          uVar7 = iVar9 + iVar5;
          uVar11 = *(uint *)(iVar21 + 0x16c);
        }
        iVar19 = 0;
        do {
          if ((uVar7 <= uVar11) && (uVar11 != 0xffffffff)) {
            iVar9 = (uVar11 + 1) - iVar5;
            *(int *)(iVar21 + 0x170) = iVar9;
            iVar21 = param_1[10];
          }
          if ((uVar11 - iVar9 == -1) || (*(int *)(iVar21 + 0x104) < 1)) goto LAB_0c5c1d86;
          uVar11 = *(uint *)(iVar21 + 0x168);
          uVar10 = *(uint *)(iVar21 + 0x16c);
          uVar7 = *(uint *)(iVar21 + 0x170);
          if (uVar10 < uVar7 + uVar11) {
            iVar5 = *(int *)(iVar21 + 0x164);
            if (uVar10 - uVar7 != -1) {
              iVar5 = iVar5 + (uVar7 - uVar11 * (uVar7 / uVar11)) * 0x20;
            }
LAB_0c5c1c40:
            *(uint *)(iVar21 + 0x120) = *(int *)(iVar21 + 0x120) + (uint)*(ushort *)(iVar5 + 0xe);
            *(short *)(param_1[10] + 0x12a) =
                 *(short *)(param_1[10] + 0x12a) + *(short *)(iVar5 + 0x10);
            *(short *)(param_1[10] + 0x132) =
                 (short)*(undefined4 *)(iVar5 + 4) + *(short *)(param_1[10] + 0x132);
            iVar21 = param_1[10];
            uVar2 = *(ushort *)(iVar5 + 10);
            if (uVar2 < *(ushort *)(iVar21 + 0x126)) {
              *(ushort *)(iVar21 + 0x126) = uVar2;
              iVar21 = param_1[10];
            }
            if (*(ushort *)(iVar21 + 0x128) < uVar2) {
              *(ushort *)(iVar21 + 0x128) = uVar2;
              iVar21 = param_1[10];
            }
            if (*(byte *)(iVar21 + 0x134) < *(byte *)(iVar5 + 0x12)) {
              *(byte *)(iVar21 + 0x134) = *(byte *)(iVar5 + 0x12);
              iVar21 = param_1[10];
            }
            uVar2 = *(ushort *)(iVar5 + 0xc);
            if ((uint)uVar2 < (uint)*(ushort *)(iVar21 + 0x130)) {
              *(ushort *)(iVar21 + 0x130) = uVar2;
              iVar21 = param_1[10];
            }
            *(uint *)(iVar21 + 0x114) = *(int *)(iVar21 + 0x114) + (uint)uVar2;
            *(short *)(param_1[10] + 300) = *(short *)(param_1[10] + 300) + 1;
            iVar9 = param_1[10];
            bVar1 = *(byte *)(iVar5 + 8);
            *(byte *)(iVar9 + 0x180) = bVar1;
            iVar21 = (uint)bVar1 + iVar9;
            *(char *)(iVar21 + 0x181) = *(char *)(iVar21 + 0x181) + '\x01';
            *(uint *)(iVar9 + 0x17c) = *(int *)(iVar9 + 0x17c) + (uint)*(ushort *)(iVar5 + 10);
            *(short *)(iVar9 + 0x18a) = *(short *)(iVar9 + 0x18a) + *(short *)(iVar5 + 0xc);
            *(short *)(iVar9 + 0x17a) = *(short *)(iVar9 + 0x17a) + *(short *)(iVar5 + 0xe);
            *(short *)(iVar9 + 0x178) = *(short *)(iVar9 + 0x178) + 1;
          }
          else {
            if (uVar10 == 0xffffffff) {
              iVar5 = *(int *)(iVar21 + 0x164);
              if (uVar7 != 0) goto LAB_0c5c1d44;
              goto LAB_0c5c1c40;
            }
            uVar7 = (uVar10 + 1) - uVar11;
            *(uint *)(iVar21 + 0x170) = uVar7;
            iVar5 = *(int *)(iVar21 + 0x164);
            iVar21 = param_1[10];
            if (uVar10 + (uVar11 - (uVar10 + 1)) != -1) {
LAB_0c5c1d44:
              iVar5 = iVar5 + (uVar7 - uVar11 * (uVar7 / uVar11)) * 0x20;
            }
            if (iVar21 != 0) goto LAB_0c5c1c40;
            FUN_0ca4ef40(3,0,0x2cc39948,0x2cc397c8);
          }
          FUN_0c5c199c(param_1,iVar5);
          iVar21 = param_1[10];
          iVar5 = *(int *)(iVar21 + 0x168);
          uVar11 = *(uint *)(iVar21 + 0x16c);
          iVar9 = *(int *)(iVar21 + 0x170);
          uVar7 = iVar9 + iVar5;
          if (uVar11 < uVar7) {
            if (uVar11 - iVar9 != -1) goto LAB_0c5c1be6;
          }
          else {
            if (uVar11 == 0xffffffff) {
              if (iVar9 == 0) goto code_r0x0c5c1d7a;
LAB_0c5c1be6:
              *(int *)(iVar21 + 0x170) = iVar9 + 1;
            }
            else {
              iVar9 = (uVar11 + 1) - iVar5;
              *(int *)(iVar21 + 0x170) = iVar9;
              if (iVar5 != 0) goto LAB_0c5c1be6;
            }
            iVar21 = param_1[10];
            iVar5 = *(int *)(iVar21 + 0x168);
            uVar11 = *(uint *)(iVar21 + 0x16c);
            iVar9 = *(int *)(iVar21 + 0x170);
            uVar7 = iVar9 + iVar5;
          }
          iVar19 = iVar19 + 1;
        } while( true );
      }
      uVar17 = 0x2cc3a0f4;
    }
    break;
  case '\x03':
    bVar23 = param_2[0xb] == '\x01';
    *(bool *)(param_1 + 0xd) = bVar23;
    cVar3 = param_2[0xc4];
    if ((uVar11 == 10) || (uVar11 == 0x11)) {
      bVar16 = true;
      uStack_1c7 = bVar16;
    }
    else {
      bVar16 = uVar11 == 9;
      uStack_1c7 = false;
    }
    cStack_1c8 = bVar16;
    if (bVar16 == false) {
      FUN_0ca4ef40(6,0,0x2cc3a460,0x2cc397c8,6,uVar11,cVar3,bVar23);
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      puVar18 = (undefined4 *)FUN_0c9c1e5c(0x1f0);
      if (puVar18 != (undefined4 *)0x0) {
        bVar23 = false;
        goto code_r0x0c5c3056;
      }
code_r0x0c5c3d6e:
      puVar18 = (undefined4 *)0x0;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3a460,0x2cc397c8,9,uVar11,cVar3,bVar23);
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      puVar18 = (undefined4 *)FUN_0c9c1e5c(0x1f0);
      if (puVar18 == (undefined4 *)0x0) goto code_r0x0c5c3d6e;
      bVar23 = true;
code_r0x0c5c3056:
      *puVar18 = 0;
      puVar18[2] = 0;
      puVar18[3] = 0;
      puVar18[4] = 0;
      puVar18[5] = 0;
      puVar18[6] = 0x2cd77f8c;
      puVar18[1] = 0x2cd77f5c;
      puVar18[7] = 0;
      puVar18[8] = 0;
      puVar18[10] = 0;
      puVar18[9] = 0xffffffff;
      puVar18[0xc] = 0;
      puVar18[0xd] = 0;
      puVar18[0xf] = 0;
      puVar18[0xb] = 0x2cdbee4c;
      puVar18[0xe] = 0xffffffff;
      func_0x0c596e18(puVar18 + 0x10,0,0x30);
      func_0x0c596e18(puVar18 + 0x1c,0,0x30);
      func_0x0c596e18(puVar18 + 0x28,0,0x30);
      puVar18[3] = 0x1e;
      puVar18[4] = 0xffffffff;
      puVar18[0x3a] = 0x2cbcaffc;
      puVar18[0x34] = 0;
      puVar18[0x35] = 0;
      puVar18[0x36] = 0;
      puVar18[0x37] = 0;
      puVar18[0x38] = 0;
      puVar18[0x39] = 0;
      uVar17 = FUN_0c9c1e5c(0x3c0);
      puVar18[2] = uVar17;
      if (puVar18[7] == 0) {
        puVar18[8] = 0x1e;
        uVar17 = FUN_0c9c1e5c(0x3c0);
        puVar18[7] = uVar17;
      }
      if ((bVar23) && (puVar18[0xc] == 0)) {
        puVar18[0xd] = 0x1e;
        uVar17 = FUN_0c9c1e5c(0x3c0);
        puVar18[0xc] = uVar17;
      }
      puVar18[0x41] = 1;
      puVar18[0x3c] = 0;
      puVar18[0x3d] = 0xffffffff;
      puVar18[0x3e] = 0xffffffff;
      puVar18[0x3f] = 0xffffffff;
      puVar18[0x42] = 0;
      puVar18[0x43] = 0;
      puVar18[0x44] = 0;
      puVar18[0x45] = 0;
      puVar18[0x40] = 0;
      func_0x0c596e18(puVar18 + 0x46,0,0x40);
      *(undefined2 *)(puVar18 + 0x4c) = 0xffff;
      puVar18[0x56] = 0;
      *(undefined8 *)(puVar18 + 0x5a) = 0xffffffff00000000;
      puVar18[0x5c] = 0;
      puVar18[0x5d] = 0;
      puVar18[0x5f] = 0;
      puVar18[0x60] = 0;
      puVar18[0x61] = 0;
      puVar18[0x62] = 0;
      *(undefined2 *)((int)puVar18 + 0x126) = 0xffff;
      *(undefined1 *)(puVar18 + 0x57) = 0;
      puVar18[0x59] = 0;
      puVar18[0x5e] = 0;
      puVar18[0x58] = 0x2cdbee7c;
      func_0x0c596e18(puVar18 + 100,0,0x40);
      puVar18[0x74] = 0;
      puVar18[0x75] = 0;
      puVar18[0x76] = 0;
      puVar18[0x77] = 0;
      puVar18[0x78] = 0;
      puVar18[0x79] = 0;
      puVar18[0x7a] = 0;
    }
    param_1[10] = (int)puVar18;
    uStack_f8 = 0;
    uVar17 = FUN_0c287824(0x2cdbc284,0,&uStack_f8,1,0);
    puVar18[0x3d] = uVar17;
    uStack_f8 = 0;
    iVar21 = param_1[10];
    uVar17 = FUN_0c287824(0x2cdbc28c,0,&uStack_f8,2,0);
    *(undefined4 *)(iVar21 + 0xf8) = uVar17;
    uStack_f8 = 0;
    iVar21 = param_1[10];
    uVar17 = FUN_0c287824(0x2cdbc294,0,&uStack_f8,1,0);
    *(undefined4 *)(iVar21 + 0xfc) = uVar17;
    *(undefined4 *)(param_1[10] + 0x104) = 1;
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    FUN_0ca61a5c(2,&uStack_f8);
    *(uint *)(param_1[10] + 0x1e4) = uStack_f8;
    iVar21 = param_1[10];
    uVar17 = FUN_0c54f370(param_1);
    *(undefined4 *)(iVar21 + 0xf0) = uVar17;
    iVar21 = param_1[10];
    uVar17 = FUN_0cad3fd4(bVar16,0xc5c2979,param_1);
    *(undefined4 *)(iVar21 + 0x100) = uVar17;
    FUN_0cad3e6a(*(undefined4 *)(param_1[10] + 0x100));
    if (uRam20104198 == 0) {
      uVar11 = FUN_0c9c1e5c(0x98);
      if (uVar11 != 0) {
        FUN_0c55d7f8(uVar11,0x2cc2f334);
      }
      uRam20104198 = uVar11;
      if (piRam20104224 == (int *)0x0) {
        piVar6 = (int *)0x20104224;
        piVar20 = piVar6;
      }
      else {
        uVar7 = piRam20104224[4];
        piVar20 = (int *)0x20104224;
        bVar23 = uVar7 <= uVar11;
        piVar6 = piRam20104224;
        if (bVar23) goto code_r0x0c5c3b4e;
        while (piVar8 = (int *)*piVar6, piVar20 = piVar6, piVar8 != (int *)0x0) {
          while( true ) {
            uVar7 = piVar8[4];
            bVar23 = uVar7 <= uVar11;
            piVar6 = piVar8;
            if (!bVar23) break;
code_r0x0c5c3b4e:
            if (!bVar23 || uVar11 == uVar7) {
              if (*piVar20 == 0) goto code_r0x0c5c3b60;
              goto code_r0x0c5c324a;
            }
            piVar8 = (int *)piVar6[1];
            piVar20 = piVar6 + 1;
            if (piVar8 == (int *)0x0) {
              piVar20 = piVar6 + 1;
              goto code_r0x0c5c3b60;
            }
          }
        }
      }
code_r0x0c5c3b60:
      piVar8 = (int *)FUN_0c9c1e5c(0x14);
      piVar8[4] = uVar11;
      *piVar8 = 0;
      piVar8[1] = 0;
      piVar8[2] = (int)piVar6;
      *piVar20 = (int)piVar8;
      piVar6 = piRam20104224;
      piVar14 = (int *)*piRam20104220;
      if (piVar14 != (int *)0x0) {
        piVar8 = (int *)*piVar20;
        piRam20104220 = piVar14;
      }
      bVar23 = piRam20104224 == piVar8;
      if (bVar23) {
        piVar14 = (int *)0x1;
      }
      uVar4 = SUB41(piVar14,0);
      if (!bVar23) {
        uVar4 = 0;
      }
      *(undefined1 *)(piVar8 + 3) = uVar4;
      if (!bVar23) {
        do {
          piVar20 = (int *)piVar8[2];
          if ((char)piVar20[3] != '\0') break;
          piVar15 = (int *)piVar20[2];
          piVar14 = (int *)*piVar15;
          if (piVar20 == piVar14) {
            piVar14 = (int *)piVar15[1];
            if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
              if ((int *)*piVar20 != piVar8) {
                piVar6 = (int *)piVar20[1];
                iVar21 = *piVar6;
                piVar20[1] = iVar21;
                if (iVar21 != 0) {
                  *(int **)(iVar21 + 8) = piVar20;
                  piVar15 = (int *)piVar20[2];
                }
                piVar6[2] = (int)piVar15;
                piVar8 = (int *)*piVar15;
                if (piVar20 == piVar8) {
                  *piVar15 = (int)piVar6;
                }
                if (piVar20 != piVar8) {
                  piVar15[1] = (int)piVar6;
                }
                *piVar6 = (int)piVar20;
                piVar20[2] = (int)piVar6;
                piVar8 = piVar20;
              }
              iVar21 = piVar8[2];
              *(undefined1 *)(iVar21 + 0xc) = 1;
              piVar6 = *(int **)(iVar21 + 8);
              iVar21 = *piVar6;
              *(undefined1 *)(piVar6 + 3) = 0;
              iVar12 = *(int *)(iVar21 + 4);
              *piVar6 = iVar12;
              if (iVar12 != 0) {
                *(int **)(iVar12 + 8) = piVar6;
              }
              piVar20 = (int *)piVar6[2];
              *(int **)(iVar21 + 8) = piVar20;
              piVar8 = (int *)*piVar20;
              if (piVar6 == piVar8) {
                *piVar20 = iVar21;
              }
              if (piVar6 != piVar8) {
                piVar20[1] = iVar21;
              }
              *(int **)(iVar21 + 4) = piVar6;
              piVar6[2] = iVar21;
              break;
            }
          }
          else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
            if ((int *)*piVar20 == piVar8) {
              iVar21 = piVar8[1];
              *piVar20 = iVar21;
              if (iVar21 != 0) {
                *(int **)(iVar21 + 8) = piVar20;
                piVar15 = (int *)piVar20[2];
              }
              piVar8[2] = (int)piVar15;
              piVar6 = (int *)*piVar15;
              if (piVar20 == piVar6) {
                *piVar15 = (int)piVar8;
              }
              if (piVar20 != piVar6) {
                piVar15[1] = (int)piVar8;
              }
              piVar8[1] = (int)piVar20;
              piVar20[2] = (int)piVar8;
              piVar15 = (int *)piVar8[2];
              piVar20 = piVar8;
            }
            *(undefined1 *)(piVar20 + 3) = 1;
            piVar6 = (int *)piVar15[1];
            *(undefined1 *)(piVar15 + 3) = 0;
            iVar21 = *piVar6;
            piVar15[1] = iVar21;
            if (iVar21 != 0) {
              *(int **)(iVar21 + 8) = piVar15;
            }
            puVar18 = (undefined4 *)piVar15[2];
            piVar6[2] = (int)puVar18;
            piVar20 = (int *)*puVar18;
            if (piVar20 == piVar15) {
              *puVar18 = piVar6;
            }
            if (piVar20 != piVar15) {
              puVar18[1] = piVar6;
            }
            *piVar6 = (int)piVar15;
            piVar15[2] = (int)piVar6;
            break;
          }
          *(undefined1 *)(piVar20 + 3) = 1;
          *(bool *)(piVar15 + 3) = piVar6 == piVar15;
          *(undefined1 *)(piVar14 + 3) = 1;
          piVar8 = piVar15;
        } while (piVar6 != piVar15);
      }
      iRam20104228 = iRam20104228 + 1;
    }
code_r0x0c5c324a:
    uVar4 = FUN_0c55e7d0(uRam20104198,4);
    cVar13 = cRam201041ad;
    uVar11 = (uint)bRam201041ac;
    bVar23 = cRam201041ad != '\0';
    *(int *)(param_1[10] + 0x110) = (int)fRam201041a4;
    if (bVar23) {
      cVar13 = '\x01';
    }
    *(uint *)(param_1[10] + 0x10c) = uVar11;
    *(undefined1 *)(param_1[10] + 0x10b) = uVar4;
    *(char *)(param_1[10] + 0x109) = (char)*(undefined2 *)(param_2 + 0xc4);
    *(char *)(param_1[10] + 0x10a) = cVar13;
    iVar21 = *(ushort *)(param_2 + 8) - 9;
    if (iVar21 != 0) {
      iVar21 = 1;
    }
    *(char *)(param_1[10] + 0x108) = (char)iVar21;
    FUN_0cad599c(*(undefined4 *)(param_1[10] + 0x100),param_1[10] + 0x108);
    iVar21 = FUN_0c9c1e5c(0x150);
    if (iVar21 != 0) {
      FUN_0c5c0ed8();
    }
    *(int *)(param_1[10] + 0x174) = iVar21;
    FUN_0c54f0a8(param_1,0x2cdbc2dc,0,0,0);
    FUN_0c5c0d9c((int)param_1 + 0x2f,param_1,&cStack_1c8);
    puVar18 = (undefined4 *)param_1[10];
    if (*(char *)(puVar18 + 0x35) != '\0') {
      *(undefined1 *)(puVar18 + 0x35) = 0;
      FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],0,puVar18[0x34]);
    }
    *(undefined1 *)(puVar18 + 0x35) = 0;
    puVar18[0x34] = 0;
    if (*(char *)(puVar18 + 0x37) != '\0') {
      *(undefined1 *)(puVar18 + 0x37) = 0;
      FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],1,puVar18[0x36]);
    }
    *(undefined1 *)(puVar18 + 0x37) = 0;
    puVar18[0x36] = 0;
    if (*(char *)(puVar18 + 0x39) != '\0') {
      *(undefined1 *)(puVar18 + 0x39) = 0;
      FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],2,puVar18[0x38]);
    }
    iVar21 = puVar18[3];
    uVar7 = puVar18[4];
    uVar11 = puVar18[5];
    *(undefined1 *)(puVar18 + 0x39) = 0;
    puVar18[0x38] = 0;
    if (uVar7 == 0xffffffff) {
      while (uVar11 != 0) {
        uVar11 = uVar11 + 1;
        puVar18[5] = uVar11;
      }
    }
    else {
      uVar22 = (uVar7 + 1) - iVar21;
      if (iVar21 == 0) {
        while (uVar7 < uVar11) {
          bVar23 = uVar11 == uVar7 + 1;
          uVar11 = uVar11 + 1;
          if (bVar23) goto code_r0x0c5c33bc;
          puVar18[5] = uVar11;
        }
        puVar18[5] = uVar22;
      }
      else {
        while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)
               )) {
          uVar11 = uVar10 + 1;
          puVar18[5] = uVar11;
        }
      }
    }
code_r0x0c5c33bc:
    iVar21 = puVar18[8];
    uVar7 = puVar18[9];
    uVar11 = puVar18[10];
    if (uVar7 == 0xffffffff) {
      while (uVar11 != 0) {
        uVar11 = uVar11 + 1;
        puVar18[10] = uVar11;
      }
    }
    else {
      uVar22 = (uVar7 + 1) - iVar21;
      if (iVar21 == 0) {
        while (uVar7 < uVar11) {
          bVar23 = uVar11 == uVar7 + 1;
          uVar11 = uVar11 + 1;
          if (bVar23) goto code_r0x0c5c3412;
          puVar18[10] = uVar11;
        }
        puVar18[10] = uVar22;
      }
      else {
        while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)
               )) {
          uVar11 = uVar10 + 1;
          puVar18[10] = uVar11;
        }
      }
    }
code_r0x0c5c3412:
    iVar21 = puVar18[0xd];
    uVar7 = puVar18[0xe];
    uVar11 = puVar18[0xf];
    if (uVar7 == 0xffffffff) {
      while (uVar11 != 0) {
        uVar11 = uVar11 + 1;
        puVar18[0xf] = uVar11;
      }
    }
    else {
      uVar22 = (uVar7 + 1) - iVar21;
      if (iVar21 == 0) {
        while (uVar7 < uVar11) {
          bVar23 = uVar11 == uVar7 + 1;
          uVar11 = uVar11 + 1;
          if (bVar23) goto code_r0x0c5c3468;
          puVar18[0xf] = uVar11;
        }
        puVar18[0xf] = uVar22;
      }
      else {
        while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)
               )) {
          uVar11 = uVar10 + 1;
          puVar18[0xf] = uVar11;
        }
      }
    }
code_r0x0c5c3468:
    func_0x0c596e18(puVar18 + 0x10,0,0x30);
    func_0x0c596e18(puVar18 + 0x1c,0,0x30);
    func_0x0c596e18(puVar18 + 0x28,0,0x30);
    *puVar18 = 0;
    iVar21 = param_1[10];
    if (*(int *)(iVar21 + 0x164) == 0) {
      *(undefined4 *)(iVar21 + 0x168) = 6;
      uVar17 = FUN_0c9c1e5c(0xc0);
      *(undefined4 *)(iVar21 + 0x164) = uVar17;
    }
    if ((char)param_1[0xd] == '\0') {
code_r0x0c5c38aa:
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
    }
    else {
      if (param_2[0x11] == '\0') {
        if (param_1[0x15] == 0) {
          param_1[0x16] = 6;
          iVar21 = FUN_0c9c1e5c(0xc0);
          param_1[0x15] = iVar21;
        }
        iVar21 = param_1[0x16];
        uVar7 = param_1[0x17];
        uVar11 = param_1[0x18];
        if (uVar7 == 0xffffffff) {
          while (uVar11 != 0) {
            uVar11 = uVar11 + 1;
            param_1[0x18] = uVar11;
          }
        }
        else {
          uVar22 = (uVar7 + 1) - iVar21;
          if (iVar21 == 0) {
            while (uVar7 < uVar11) {
              bVar23 = uVar11 == uVar7 + 1;
              uVar11 = uVar11 + 1;
              if (bVar23) goto code_r0x0c5c38aa;
              param_1[0x18] = uVar11;
            }
            param_1[0x18] = uVar22;
          }
          else {
            while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 ||
                   (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
              uVar11 = uVar10 + 1;
              param_1[0x18] = uVar11;
            }
          }
        }
        goto code_r0x0c5c38aa;
      }
      uStack_f8 = 0;
      uStack_1c9 = 0;
      FUN_0c5c23f4(param_1,cVar3,&uStack_1c9,&uStack_f8);
      FUN_0c5c04a4(uStack_f8,param_1,uStack_1c9);
      *(undefined1 *)(param_1 + 0xd) = 0;
    }
    if ((param_1[0x19] != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(param_1[0x19] + 8), UNRECOVERED_JUMPTABLE != (code *)0x0)
       ) {
                    /* WARNING: Could not recover jumptable at 0x0c5c38d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
LAB_0c5c2d8c:
    return;
  default:
    goto LAB_0c5c2d8c;
  case '\x05':
    if (uVar11 - 9 < 2) {
      uVar17 = 9;
    }
    else if (uVar11 == 0x11) {
      uVar17 = 9;
    }
    else {
      uVar17 = 6;
    }
    FUN_0ca4ef40(6,0,0x2cc3a33c,0x2cc397c8,uVar17,uVar11);
    if (param_1[10] != 0) {
      FUN_0c5613e4(*(undefined4 *)(param_1[10] + 0xf0));
      *(undefined1 *)((int)param_1 + 0x2d) = 1;
      *(undefined1 *)(param_1[10] + 0x15c) = 0;
      FUN_0cad5aa0(*(undefined4 *)(param_1[10] + 0x100),*(undefined1 *)(param_1[10] + 0x15c));
      FUN_0c5c0e4c((int)param_1 + 0x2f,param_1);
      FUN_0cad5b10(*(undefined4 *)(param_1[10] + 0x100));
      FUN_0c5c2a8c(param_1[10]);
      puVar18 = (undefined4 *)param_1[10];
      if (*(char *)(puVar18 + 0x35) != '\0') {
        *(undefined1 *)(puVar18 + 0x35) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],0,puVar18[0x34]);
      }
      *(undefined1 *)(puVar18 + 0x35) = 0;
      puVar18[0x34] = 0;
      if (*(char *)(puVar18 + 0x37) != '\0') {
        *(undefined1 *)(puVar18 + 0x37) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],1,puVar18[0x36]);
      }
      *(undefined1 *)(puVar18 + 0x37) = 0;
      puVar18[0x36] = 0;
      if (*(char *)(puVar18 + 0x39) != '\0') {
        *(undefined1 *)(puVar18 + 0x39) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],2,puVar18[0x38]);
      }
      iVar21 = puVar18[3];
      uVar7 = puVar18[4];
      *(undefined1 *)(puVar18 + 0x39) = 0;
      puVar18[0x38] = 0;
      uVar11 = puVar18[5];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[5] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c35e8;
            puVar18[5] = uVar11;
          }
          puVar18[5] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[5] = uVar11;
          }
        }
      }
code_r0x0c5c35e8:
      iVar21 = puVar18[8];
      uVar7 = puVar18[9];
      uVar11 = puVar18[10];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[10] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c3630;
            puVar18[10] = uVar11;
          }
          puVar18[10] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[10] = uVar11;
          }
        }
      }
code_r0x0c5c3630:
      iVar21 = puVar18[0xd];
      uVar7 = puVar18[0xe];
      uVar11 = puVar18[0xf];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[0xf] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c2d64;
            puVar18[0xf] = uVar11;
          }
          puVar18[0xf] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[0xf] = uVar11;
          }
        }
      }
code_r0x0c5c2d64:
      func_0x0c596e18(puVar18 + 0x10,0,0x30);
      func_0x0c596e18(puVar18 + 0x1c,0,0x30);
      func_0x0c596e18(puVar18 + 0x28,0,0x30);
      *puVar18 = 0;
      return;
    }
    uVar17 = 0x2cc3a35c;
    break;
  case '\x06':
    if (uVar11 - 9 < 2) {
      uVar17 = 9;
    }
    else if (uVar11 == 0x11) {
      uVar17 = 9;
    }
    else {
      uVar17 = 6;
    }
    FUN_0ca4ef40(6,0,0x2cc3a38c,0x2cc397c8,uVar17,uVar11);
    if (param_1[10] != 0) {
      *(undefined1 *)((int)param_1 + 0x2d) = 0;
      FUN_0c561320(*(undefined4 *)(param_1[10] + 0xf0));
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      FUN_0ca61a5c(1,&uStack_f8);
      *(uint *)(param_1[10] + 0x1e8) = uStack_f8;
      uStack_f8 = 0;
      uStack_f4 = 0;
      uStack_f0 = 0;
      uStack_ec = 0;
      FUN_0ca61a5c(2,&uStack_f8);
      *(uint *)(param_1[10] + 0x1e4) = uStack_f8;
      *(undefined1 *)(param_1[10] + 0x15c) = 1;
      FUN_0cad5aa0(*(undefined4 *)(param_1[10] + 0x100),*(undefined1 *)(param_1[10] + 0x15c));
      puVar18 = (undefined4 *)param_1[10];
      if (*(char *)(puVar18 + 0x35) != '\0') {
        *(undefined1 *)(puVar18 + 0x35) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],0,puVar18[0x34]);
      }
      *(undefined1 *)(puVar18 + 0x35) = 0;
      puVar18[0x34] = 0;
      if (*(char *)(puVar18 + 0x37) != '\0') {
        *(undefined1 *)(puVar18 + 0x37) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],1,puVar18[0x36]);
      }
      *(undefined1 *)(puVar18 + 0x37) = 0;
      puVar18[0x36] = 0;
      if (*(char *)(puVar18 + 0x39) != '\0') {
        *(undefined1 *)(puVar18 + 0x39) = 0;
        FUN_0ca4ef40(4,0,0x2cc342cc,puVar18[0x3a],2,puVar18[0x38]);
      }
      iVar21 = puVar18[3];
      uVar7 = puVar18[4];
      uVar11 = puVar18[5];
      *(undefined1 *)(puVar18 + 0x39) = 0;
      puVar18[0x38] = 0;
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[5] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar7 + 1 == uVar11;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c3794;
            puVar18[5] = uVar11;
          }
          puVar18[5] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, iVar21 + uVar11 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[5] = uVar11;
          }
        }
      }
code_r0x0c5c3794:
      iVar21 = puVar18[8];
      uVar7 = puVar18[9];
      uVar11 = puVar18[10];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[10] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar7 + 1 == uVar11;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c37ee;
            puVar18[10] = uVar11;
          }
          puVar18[10] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, uVar11 + iVar21 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[10] = uVar11;
          }
        }
      }
code_r0x0c5c37ee:
      iVar21 = puVar18[0xd];
      uVar7 = puVar18[0xe];
      uVar11 = puVar18[0xf];
      if (uVar7 == 0xffffffff) {
        while (uVar11 != 0) {
          uVar11 = uVar11 + 1;
          puVar18[0xf] = uVar11;
        }
      }
      else {
        uVar22 = (uVar7 + 1) - iVar21;
        if (iVar21 == 0) {
          while (uVar7 < uVar11) {
            bVar23 = uVar11 == uVar7 + 1;
            uVar11 = uVar11 + 1;
            if (bVar23) goto code_r0x0c5c383c;
            puVar18[0xf] = uVar11;
          }
          puVar18[0xf] = uVar22;
        }
        else {
          while ((uVar10 = uVar22, uVar11 + iVar21 <= uVar7 ||
                 (uVar10 = uVar11, uVar7 - uVar11 != -1))) {
            uVar11 = uVar10 + 1;
            puVar18[0xf] = uVar11;
          }
        }
      }
code_r0x0c5c383c:
      func_0x0c596e18(puVar18 + 0x10,0,0x30);
      func_0x0c596e18(puVar18 + 0x1c,0,0x30);
      func_0x0c596e18(puVar18 + 0x28,0,0x30);
      *puVar18 = 0;
      cVar3 = (char)param_1[0xb];
      if ((cVar3 == '\n') || (cVar3 == '\x11')) {
        bVar23 = true;
        bVar16 = bVar23;
      }
      else {
        bVar23 = cVar3 == '\t';
        bVar16 = false;
      }
      uStack_f8._0_2_ = CONCAT11(bVar16,bVar23);
      FUN_0c5c0d9c((int)param_1 + 0x2f,param_1,&uStack_f8);
      return;
    }
    uVar17 = 0x2cc3a3ac;
    break;
  case '\x1c':
    if (param_2[0xb] != '\x01') {
      return;
    }
    if (1 < (ushort)(*(short *)(param_2 + 8) - 9U)) {
      return;
    }
    if (param_1[10] == 0) {
      return;
    }
    func_0x0c595e30(&cStack_1c8,param_2,0xd0);
    uStack_1be = 2;
    if (*(code **)(*param_1 + 0x28) == (code *)0xc5c3d85) {
      if (cStack_1c8 == '\x01') {
        FUN_0c5c2d00(param_1,&cStack_1c8);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc3a42c,0x2cc397c8,cStack_1c8);
      }
    }
    else {
      (**(code **)(*param_1 + 0x28))(param_1,&cStack_1c8);
    }
    func_0x0c595e30(&uStack_f8,param_2,0xd0);
    iStack_34 = CONCAT22(iStack_34._2_2_,0x19);
    uStack_f0._0_3_ = CONCAT12(3,(undefined2)uStack_f0);
    uStack_e7 = 1;
    if (*(code **)(*param_1 + 0x28) == (code *)0xc5c3d85) {
      if ((uStack_f8 & 0xff) == 1) {
        FUN_0c5c2d00(param_1,&uStack_f8);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc3a42c,0x2cc397c8,uStack_f8 & 0xff);
      return;
    }
    (**(code **)(*param_1 + 0x28))(param_1,&uStack_f8);
    return;
  }
  goto code_r0x0ca4ef40;
code_r0x0c5c1d7a:
  iVar19 = iVar19 + 1;
LAB_0c5c1d86:
  if ((((iVar19 != 0) && (iVar5 = *(int *)(iVar21 + 0x174), iVar5 != 0)) &&
      (*(char *)(iVar5 + 0x14c) != '\0')) && (*(char *)(iVar5 + 0x144) != '\0')) {
    iVar21 = FUN_0ca2a488(iVar5 + 0x44);
    if (iVar21 != 0) {
      iStack_38 = iVar5 + 0x44;
      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
    }
    *(undefined1 *)(iVar5 + 0x144) = 0;
    *(undefined4 *)(iVar5 + 0x148) = 0;
    *(undefined1 *)(iVar5 + 0x14c) = 0;
    iVar21 = param_1[10];
  }
  iStack_34 = *(int *)(iVar21 + 0x170);
  iVar5 = *(int *)(iVar21 + 0x168);
  uVar11 = *(uint *)(iVar21 + 0x16c);
  if (uVar11 < (uint)(iStack_34 + iVar5)) {
    iVar9 = param_1[0x19];
    uVar7 = (uint)(uVar11 - iStack_34 == -1);
    if (iVar9 != 0) goto LAB_0c5c1dda;
    iStack_34 = (uVar11 + 1) - iStack_34;
  }
  else {
    if (uVar11 == 0xffffffff) {
      iVar9 = param_1[0x19];
      uVar7 = (uint)(iStack_34 == 0);
      if (iVar9 == 0) {
        iStack_34 = -iStack_34;
        goto LAB_0c5c1e0a;
      }
LAB_0c5c1dda:
      if (*(code **)(iVar9 + 0x14) != (code *)0x0) {
        uVar7 = (**(code **)(iVar9 + 0x14))(param_1);
      }
    }
    else {
      *(uint *)(iVar21 + 0x170) = (uVar11 + 1) - iVar5;
      iVar9 = param_1[0x19];
      uVar7 = (uint)(iVar5 == 0);
      if (iVar9 != 0) goto LAB_0c5c1dda;
    }
    iVar21 = param_1[10];
    iVar9 = *(int *)(iVar21 + 0x170);
    iStack_34 = *(int *)(iVar21 + 0x168);
    uVar11 = *(uint *)(iVar21 + 0x16c);
    iVar5 = uVar11 + 1;
    if (uVar11 < (uint)(iVar9 + iStack_34)) {
      iStack_34 = iVar5 - iVar9;
    }
    else {
      if (uVar11 != 0xffffffff) {
        iVar5 = iVar5 - iStack_34;
      }
      if (uVar11 != 0xffffffff) {
        *(int *)(iVar21 + 0x170) = iVar5;
        iVar21 = param_1[10];
      }
      else {
        iStack_34 = -iVar9;
      }
    }
  }
LAB_0c5c1e0a:
  puStack_24 = (undefined4 *)(uint)*(ushort *)(iVar21 + 300);
  uStack_2c = (uint)*(byte *)((int)param_1 + 0x2d);
  uStack_30 = *(undefined4 *)(iVar21 + 0x104);
  iStack_38 = iVar19;
  uStack_28 = uVar7;
  FUN_0ca4ef40(6,0,0x2cc3a12c,0x2cc397c8);
  if (uVar7 == 0) {
    return;
  }
  if (((uVar22 - iVar12 == -1) && (iVar19 == 0)) && (*(short *)(param_1[10] + 300) == 0)) {
    func_0x0c596e18(param_1[10] + 0x118,0,0x40);
    iVar21 = param_1[10];
    uVar17 = *(undefined4 *)(iVar21 + 0xfc);
  }
  else {
    FUN_0c5c0a80(param_1);
    iVar21 = param_1[10];
    if (iVar21 == 0) {
      uVar17 = 0x2cc39a64;
      goto code_r0x0ca4ef40;
    }
    uVar17 = *(undefined4 *)(iVar21 + 0xfc);
  }
  FUN_0c287554(uVar17,iVar21 + 0x118,uRam2cdbc298);
  if (*(char *)((int)param_1 + 0x2d) != '\x02') {
    return;
  }
  iVar21 = param_1[10];
  if (iVar21 == 0) {
    uVar17 = 0x2cc39978;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc397c8;
    iVar21 = FUN_0ca4efc4();
    if (iVar21 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,uVar17,&puStack_24);
    }
    return;
  }
  iVar12 = *(int *)(iVar21 + 0x168);
  uVar11 = *(uint *)(iVar21 + 0x16c);
  iVar5 = *(int *)(iVar21 + 0x170);
  if (uVar11 < (uint)(iVar5 + iVar12)) {
    if (uVar11 - iVar5 != -1) {
      iStack_d0 = (uVar11 + 1) - iVar5;
      goto LAB_0c5c096c;
    }
  }
  else if (uVar11 == 0xffffffff) {
    if (iVar5 != 0) {
      iStack_d0 = -iVar5;
      goto LAB_0c5c096c;
    }
  }
  else {
    *(uint *)(iVar21 + 0x170) = (uVar11 + 1) - iVar12;
    if (iVar12 != 0) {
      iVar5 = param_1[10];
      iVar12 = *(int *)(iVar5 + 0x170);
      iStack_d0 = *(int *)(iVar5 + 0x168);
      uVar11 = *(uint *)(iVar5 + 0x16c);
      iVar21 = uVar11 + 1;
      if (uVar11 < (uint)(iVar12 + iStack_d0)) {
        iStack_d0 = iVar21 - iVar12;
      }
      else {
        if (uVar11 != 0xffffffff) {
          iVar21 = iVar21 - iStack_d0;
        }
        else {
          iStack_d0 = -iVar12;
        }
        if (uVar11 != 0xffffffff) {
          *(int *)(iVar5 + 0x170) = iVar21;
        }
      }
LAB_0c5c096c:
      FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8);
LAB_0c5c097a:
      iVar21 = param_1[10];
      uVar7 = *(uint *)(iVar21 + 0x170);
      uVar11 = *(uint *)(iVar21 + 0x168);
      uVar22 = *(uint *)(iVar21 + 0x16c);
      if (uVar22 < uVar7 + uVar11) {
        if (uVar22 - uVar7 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
        iVar21 = *(int *)(iVar21 + 0x164);
LAB_0c5c0a22:
        iVar21 = iVar21 + (uVar7 - uVar11 * (uVar7 / uVar11)) * 0x20;
      }
      else {
        if (uVar22 == 0xffffffff) {
          if (uVar7 != 0) goto LAB_0c5c0a1e;
          goto LAB_0c5c068e;
        }
        *(uint *)(iVar21 + 0x170) = (uVar22 + 1) - uVar11;
        if (uVar11 == 0) goto LAB_0c5c068e;
        iVar21 = param_1[10];
        uVar7 = *(uint *)(iVar21 + 0x170);
        uVar11 = *(uint *)(iVar21 + 0x168);
        uVar22 = *(uint *)(iVar21 + 0x16c);
        if (uVar22 < uVar7 + uVar11) {
          uVar22 = uVar22 - uVar7;
        }
        else if (uVar22 == 0xffffffff) {
          uVar22 = ~uVar7;
        }
        else {
          uVar7 = (uVar22 + 1) - uVar11;
          uVar22 = uVar22 + (uVar11 - (uVar22 + 1));
          *(uint *)(iVar21 + 0x170) = uVar7;
        }
        iVar21 = *(int *)(iVar21 + 0x164);
        if (uVar22 != 0xffffffff) goto LAB_0c5c0a22;
      }
      FUN_0c5c0534(param_1,iVar21);
      iVar21 = param_1[10];
      iVar12 = *(int *)(iVar21 + 0x170);
      iVar5 = *(int *)(iVar21 + 0x168);
      uVar7 = *(uint *)(iVar21 + 0x16c);
      uVar11 = iVar12 + iVar5;
      if ((uVar11 <= uVar7) && (uVar7 != 0xffffffff)) {
        uVar11 = uVar7 + 1;
        iVar12 = uVar11 - iVar5;
        *(int *)(iVar21 + 0x170) = iVar12;
      }
      if (uVar7 - iVar12 != -1) {
        if ((uVar11 <= uVar7) && (uVar7 != 0xffffffff)) {
          iVar12 = (uVar7 + 1) - iVar5;
        }
        *(int *)(iVar21 + 0x170) = iVar12 + 1;
      }
      goto LAB_0c5c097a;
    }
  }
LAB_0c5c068e:
  func_0x0c596e18(&iStack_b8,0,0xa0);
  uStack_c8 = 0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  FUN_0ca61a5c(1,&uStack_c8);
  uStack_b0 = 1;
  iVar21 = iStack_c4 +
           ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
            (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
  uVar11 = iStack_c0 / 1000;
  iStack_b8 = uStack_c8 * 1000000 + uVar11;
  iStack_b4 = iStack_c4 +
              (((iVar21 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar21) -
              (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
              (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
              ((int)uVar11 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar11);
  FUN_0c287554(*(undefined4 *)(param_1[10] + 0xf8),&iStack_b8,uRam2cdbc290);
  FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
  FUN_0c2874e0(*(undefined4 *)(param_1[10] + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(param_1[10] + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(param_1[10] + 0xfc));
  FUN_0c54f0fc(param_1,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_1,*(undefined4 *)(param_1[10] + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(param_1[10] + 0x100));
  iVar21 = param_1[10];
  iVar12 = *(int *)(iVar21 + 0x174);
  if (iVar12 != 0) {
    if (*(char *)(iVar12 + 0x144) != '\0') {
      iVar21 = FUN_0ca2a488(iVar12 + 0x44);
      if (iVar21 != 0) {
        iStack_d0 = iVar12 + 0x44;
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
      }
      *(undefined1 *)(iVar12 + 0x144) = 0;
      *(undefined4 *)(iVar12 + 0x148) = 0;
    }
    iVar21 = *(int *)(iVar12 + 4);
    if (iVar21 != 0) {
      *(int *)(iVar12 + 8) = iVar21;
      FUN_0c9c1eac(iVar21,*(int *)(iVar12 + 0xc) - iVar21);
    }
    FUN_0c9c1eac(iVar12,0x150);
    *(undefined4 *)(param_1[10] + 0x174) = 0;
    iVar21 = param_1[10];
    if (iVar21 == 0) {
      iVar21 = param_1[0x19];
      param_1[10] = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar7 = *(uint *)(iVar21 + 0x16c);
  *(undefined4 *)(iVar21 + 0x160) = 0x2cdbee64;
  iVar12 = *(int *)(iVar21 + 0x168);
  uVar11 = *(uint *)(iVar21 + 0x170);
  if (uVar7 == 0xffffffff) {
    while (uVar11 != 0) {
      uVar11 = uVar11 + 1;
      *(uint *)(iVar21 + 0x170) = uVar11;
    }
  }
  else {
    uVar22 = (uVar7 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar7 < uVar11) {
        bVar23 = uVar11 == uVar7 + 1;
        uVar11 = uVar11 + 1;
        if (bVar23) goto LAB_0c5c081c;
        *(uint *)(iVar21 + 0x170) = uVar11;
      }
      *(uint *)(iVar21 + 0x170) = uVar22;
    }
    else {
      while ((uVar10 = uVar22, iVar12 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)))
      {
        uVar11 = uVar10 + 1;
        *(uint *)(iVar21 + 0x170) = uVar11;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar21 + 0x164));
  uVar7 = *(uint *)(iVar21 + 0x38);
  *(undefined4 *)(iVar21 + 0x2c) = 0x2cdbee34;
  iVar12 = *(int *)(iVar21 + 0x34);
  uVar11 = *(uint *)(iVar21 + 0x3c);
  if (uVar7 == 0xffffffff) {
    while (uVar11 != 0) {
      uVar11 = uVar11 + 1;
      *(uint *)(iVar21 + 0x3c) = uVar11;
    }
  }
  else {
    uVar22 = (uVar7 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar7 < uVar11) {
        bVar23 = uVar11 == uVar7 + 1;
        uVar11 = uVar11 + 1;
        if (bVar23) goto LAB_0c5c0874;
        *(uint *)(iVar21 + 0x3c) = uVar11;
      }
      *(uint *)(iVar21 + 0x3c) = uVar22;
    }
    else {
      while ((uVar10 = uVar22, uVar11 + iVar12 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)))
      {
        uVar11 = uVar10 + 1;
        *(uint *)(iVar21 + 0x3c) = uVar11;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar21 + 0x30));
  uVar7 = *(uint *)(iVar21 + 0x24);
  *(undefined4 *)(iVar21 + 0x18) = 0x2cd77f74;
  iVar12 = *(int *)(iVar21 + 0x20);
  uVar11 = *(uint *)(iVar21 + 0x28);
  if (uVar7 == 0xffffffff) {
    while (uVar11 != 0) {
      uVar11 = uVar11 + 1;
      *(uint *)(iVar21 + 0x28) = uVar11;
    }
  }
  else {
    uVar22 = (uVar7 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar7 < uVar11) {
        bVar23 = uVar7 + 1 == uVar11;
        uVar11 = uVar11 + 1;
        if (bVar23) goto LAB_0c5c08ca;
        *(uint *)(iVar21 + 0x28) = uVar11;
      }
      *(uint *)(iVar21 + 0x28) = uVar22;
    }
    else {
      while ((uVar10 = uVar22, iVar12 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)))
      {
        uVar11 = uVar10 + 1;
        *(uint *)(iVar21 + 0x28) = uVar11;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar21 + 0x1c));
  uVar7 = *(uint *)(iVar21 + 0x10);
  *(undefined4 *)(iVar21 + 4) = 0x2cd77f44;
  iVar12 = *(int *)(iVar21 + 0xc);
  uVar11 = *(uint *)(iVar21 + 0x14);
  if (uVar7 == 0xffffffff) {
    while (uVar11 != 0) {
      uVar11 = uVar11 + 1;
      *(uint *)(iVar21 + 0x14) = uVar11;
    }
  }
  else {
    uVar22 = (uVar7 + 1) - iVar12;
    if (iVar12 == 0) {
      while (uVar7 < uVar11) {
        bVar23 = uVar7 + 1 == uVar11;
        uVar11 = uVar11 + 1;
        if (bVar23) goto LAB_0c5c0920;
        *(uint *)(iVar21 + 0x14) = uVar11;
      }
      *(uint *)(iVar21 + 0x14) = uVar22;
    }
    else {
      while ((uVar10 = uVar22, iVar12 + uVar11 <= uVar7 || (uVar10 = uVar11, uVar7 - uVar11 != -1)))
      {
        uVar11 = uVar10 + 1;
        *(uint *)(iVar21 + 0x14) = uVar11;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar21 + 8));
  FUN_0c9c1eac(iVar21,0x1f0);
  iVar21 = param_1[0x19];
  param_1[10] = 0;
joined_r0x0c5c0938:
  if ((iVar21 != 0) && (*(code **)(iVar21 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar21 + 4))(param_1);
    return;
  }
  return;
}



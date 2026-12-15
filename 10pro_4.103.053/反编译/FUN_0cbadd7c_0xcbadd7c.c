// FUN_0cbadd7c @ 0xcbadd7c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cbadd7c(uint *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint unaff_r4;
  uint *puVar19;
  uint uVar20;
  uint *unaff_r5;
  byte bVar21;
  uint *puVar22;
  uint *unaff_r6;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  uint *puVar26;
  uint uVar27;
  bool bVar28;
  char cVar29;
  char cVar30;
  undefined8 uVar31;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined2 *puStack_2c;
  uint uStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  puVar19 = *(uint **)(*piRam2014fb2c + 8);
  while( true ) {
    if (puVar19 == (uint *)0x0) {
      return param_1;
    }
    if (param_1 == (uint *)puVar19[2]) break;
    puVar19 = (uint *)puVar19[-2];
  }
  if (((param_2 - 5U < 2) && (*(int *)(param_1[3] + 0x14) != 0)) &&
     ((*(byte *)(*(int *)(param_1[3] + 0x14) + 1) & 0xc) != 0)) {
    uVar7 = FUN_0cbb5f3c(8);
    FUN_0cb69c84(param_1[3],uVar7);
    if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
      (**(code **)(*piRam2014fb2c + 0x18))(5,uVar7);
    }
  }
  uVar17 = param_1[8];
  if ((((int)(uVar17 << 0x16) < 0) && ((int)(uVar17 << 0x19) < 0)) &&
     (((int)((uint)(byte)puVar19[3] << 0x1f) < 0 && ((int)(uVar17 << 0x17) < 0)))) {
    uVar20 = 8;
    iVar8 = FUN_0cb5ffa4(2,0xc);
    uVar1 = *(ushort *)(iVar8 + 2);
    *(undefined1 *)(iVar8 + 4 + (uint)uVar1) = 5;
    iVar8 = iVar8 + 4 + (uint)uVar1;
    *(undefined1 *)(iVar8 + 1) = 8;
    puStack_24 = (undefined2 *)FUN_0cbb5f3c(2);
    *puStack_24 = (short)param_1[9];
    puStack_20 = (uint *)0x2cd74cd8;
    puStack_1c = (uint *)0x1;
    uStack_28 = 0xcbadcf9;
    uVar17 = FUN_0cb60410(param_1[2],piRam2014fb2c,30000);
    param_1[2] = uVar17;
    if ((param_1[8] & 0x80) == 0) {
      uVar17 = 6;
    }
    else {
      uVar17 = 7;
    }
    FUN_0cb79d5c(iVar8 + -0x14,uVar17 | (uint)(ushort)param_1[9] << 0x10);
    puVar19 = *(uint **)(*piRam2014fb2c + 8);
    if (puVar19 == (uint *)0x0) {
      puVar19 = (uint *)0x0;
    }
    else {
      do {
        puStack_24 = (undefined2 *)unaff_r4;
        puStack_20 = unaff_r5;
        if (param_1 == (uint *)puVar19[2]) goto FUN_0cbacb6c;
        puVar19 = (uint *)puVar19[-2];
      } while (puVar19 != (uint *)0x0);
    }
    return puVar19;
  }
  uVar20 = 0xed;
  puStack_24 = (undefined2 *)unaff_r4;
  puStack_20 = unaff_r5;
FUN_0cbacb6c:
  do {
    puStack_1c = unaff_r6;
    FUN_0cb5fd00(*piRam2014fb2c + 8,puVar19);
    piVar18 = (int *)puVar19[2];
    uVar17 = piVar18[8];
    iVar8 = piVar18[3];
    bVar28 = (uVar17 & 0x40) == 0;
    puVar23 = *(undefined4 **)(iVar8 + 0x14);
    if (bVar28) {
      iVar8 = 1;
    }
    uVar11 = (undefined1)iVar8;
    if (!bVar28) {
      uVar11 = 0xb;
    }
    iVar8 = piVar18[1];
    *(undefined1 *)((int)piVar18 + 0x26) = uVar11;
    if (uVar20 == 0) {
LAB_0cbacbac:
      if (iVar8 == 0) {
        iVar8 = piVar18[2];
        piVar18[8] = uVar17 & 0x800ff;
      }
      else if (puVar23 == (undefined4 *)0x0) {
LAB_0cbacdec:
        piVar18[8] = uVar17 & 0x800ff;
        FUN_0cbb5f4c(iVar8);
        iVar8 = piVar18[2];
        piVar18[1] = 0;
      }
      else {
        bVar21 = *(byte *)((int)puVar23 + 1);
        uVar20 = (uint)bVar21;
        if (uVar20 != 0) {
          if ((int)(uVar17 << 0x1c) < 0) {
            bVar21 = bVar21 | 2;
            *(byte *)((int)puVar23 + 1) = bVar21;
            uVar17 = piVar18[8];
          }
          if ((int)(uVar17 << 0x1b) < 0) {
            *(byte *)((int)puVar23 + 1) = bVar21 | 1;
            uVar17 = piVar18[8];
          }
          if ((int)(uVar17 << 0x18) < 0) {
            puVar23 = (undefined4 *)FUN_0cb69cb4(piVar18[3]);
            uVar17 = piVar18[8];
          }
          uVar20 = uVar17 & 0x200;
          if (uVar20 != 0) {
            *(ushort *)(piVar18[3] + 0x24) = *(ushort *)(piVar18[3] + 0x24) | 0x2000;
            iVar6 = FUN_0cbb5f3c(0x46);
            FUN_0cb69c84(piVar18[3],iVar6);
            puVar3 = (undefined4 *)(iVar6 + 8);
            puVar25 = puVar23;
            do {
              puVar24 = puVar25;
              puVar15 = puVar3;
              uVar7 = puVar24[1];
              uVar10 = puVar24[2];
              uVar13 = puVar24[3];
              puVar25 = puVar24 + 4;
              *puVar15 = *puVar24;
              puVar15[1] = uVar7;
              puVar15[2] = uVar10;
              puVar15[3] = uVar13;
              puVar3 = puVar15 + 4;
            } while (puVar25 != puVar23 + 0xc);
            uVar7 = *puVar25;
            uVar10 = puVar24[6];
            puVar15[5] = puVar24[5];
            puVar15[4] = uVar7;
            puVar15[6] = uVar10;
            *(undefined2 *)(puVar15 + 7) = *(undefined2 *)(puVar24 + 7);
            FUN_0cb6d57c(piVar18[3],0,1);
            if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
              (**(code **)(*piRam2014fb2c + 0x18))(4,iVar6);
              piVar18[8] = piVar18[8] & 0x800ff;
              FUN_0cbb5f4c(iVar8);
              iVar8 = piVar18[2];
              piVar18[1] = 0;
              goto joined_r0x0cbacdca;
            }
            uVar17 = piVar18[8];
            goto LAB_0cbacdec;
          }
        }
        piVar18[8] = uVar17 & 0x800ff;
        FUN_0cbb5f4c(iVar8);
        iVar8 = piVar18[2];
        piVar18[1] = uVar20;
      }
joined_r0x0cbacdca:
      if (iVar8 != 0) {
        FUN_0cb60338(piVar18 + 2);
      }
      bVar21 = (byte)puVar19[3];
      uVar16 = (uint)bVar21;
      if ((((int)(uVar16 << 0x1a) < 0) && (-1 < piVar18[8] << 0x1c)) ||
         (((int)(uVar16 << 0x1e) < 0 && (-1 < piVar18[8] << 0x1b)))) {
        uVar20 = 3;
      }
      else {
        uVar20 = uVar16 & 0x18;
        if ((bVar21 & 0x18) == 0) {
          if ((piVar18[8] & 1U) == 0) {
            uVar20 = 3;
          }
        }
        else {
          uVar20 = 0;
        }
      }
      uVar17 = puVar19[2];
      if (-1 < (int)(uVar16 << 0x1d)) {
LAB_0cbacd74:
        *(byte *)(puVar19 + 3) = bVar21 | 4;
        if (*(int *)(uVar17 + 0x20) << 0xc < 0) {
          puVar23 = (undefined4 *)FUN_0cbb5f3c(0xe);
          *puVar23 = 0;
          puVar23[1] = 0;
          puVar23[2] = 0;
          *(undefined2 *)(puVar23 + 3) = 0;
          FUN_0cb69c84(*(undefined4 *)(uVar17 + 0xc),puVar23);
          *(uint *)(uVar17 + 0x20) = *(uint *)(uVar17 + 0x20) & 0xfff7ffff;
          piVar2 = piRam2014fb2c;
          *(char *)(puVar23 + 2) = (char)uVar20;
          if (*(code **)(*piVar2 + 0x18) != (code *)0x0) {
            (**(code **)(*piVar2 + 0x18))(3,puVar23);
          }
        }
        if ((code *)*puVar19 != (code *)0x0) {
          (*(code *)*puVar19)(uVar20,puVar19[1]);
        }
        goto LAB_0cbacd8c;
      }
      FUN_0cbb5f4c(puVar19 + -2);
    }
    else {
      iVar6 = *piRam2014fb2c;
      if (*(uint *)(iVar6 + 0x24) < 0x3e9) {
        uVar17 = 1000;
      }
      else {
        uVar17 = *(uint *)(iVar6 + 0x24) << 1;
        if (28999 < uVar17) {
          uVar17 = 29000;
        }
      }
      puStack_2c = (undefined2 *)0x3;
      uStack_34 = 0;
      uStack_30 = 0x2cd74ce0;
      uStack_38 = 0xcbadcf9;
      uVar7 = FUN_0cb60410(*(undefined4 *)(iVar6 + 0x10),piRam2014fb2c,uVar17,2);
      *(undefined4 *)(iVar6 + 0x10) = uVar7;
      uVar17 = piVar18[8];
      if (uVar20 == 5) goto LAB_0cbacbac;
      piVar18[8] = uVar17 & 0x800ff;
      if (iVar8 != 0) {
        FUN_0cbb5f4c(iVar8);
        piVar18[1] = 0;
      }
      if (piVar18[2] != 0) {
        FUN_0cb60338(piVar18 + 2);
      }
      bVar21 = (byte)puVar19[3];
      if (-1 < (int)((uint)bVar21 << 0x1d)) {
        uVar17 = puVar19[2];
        goto LAB_0cbacd74;
      }
LAB_0cbacd8c:
      puVar19 = (uint *)FUN_0cbb5f4c(puVar19 + -2);
      if (uVar20 == 0xf0) {
        return puVar19;
      }
    }
    iVar8 = FUN_0cb5fbc8(*piRam2014fb2c,piVar18);
    unaff_r6 = puStack_1c;
    piVar2 = piRam2014fb2c;
    if (iVar8 == 0) {
      return (uint *)0x0;
    }
    uVar17 = piVar18[8];
    piVar18[8] = uVar17 & 0xffffbfff;
    puVar19 = *(uint **)(*piVar2 + 8);
    while( true ) {
      if (puVar19 == (uint *)0x0) {
        puVar19 = (uint *)*piVar18;
        if ((puVar19 != (uint *)0x0) && ((int)(uVar17 << 0x1e) < 0)) {
          piVar18[8] = uVar17 & 0xffffbffd;
          puVar19 = (uint *)FUN_0cb73314();
        }
        puVar22 = puStack_1c;
        if (piVar18[2] == 0) {
          return puVar19;
        }
        puVar19 = (uint *)(piVar18 + 2);
        cVar30 = SCARRY4((int)&uStack_28,4);
        uVar17 = *puVar19;
        if (uVar17 == 0) {
          return puVar19;
        }
        FUN_0cbb5f88(uRam2014f4e4);
        iVar8 = iRam2014f4f0;
        goto joined_r0x0cb60354;
      }
      if (piVar18 == (int *)puVar19[2]) break;
      puVar19 = (uint *)puVar19[-2];
    }
    if (puVar19 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puStack_1c = (uint *)puStack_24;
    puVar22 = (uint *)puVar19[2];
    uVar17 = puVar22[8];
    if ((uVar17 & 0x4004) != 4) {
      return puVar22;
    }
    uVar20 = (uint)(byte)puVar19[3];
    pbVar9 = *(byte **)(puVar22[3] + 0x14);
    if (-1 < (int)(uVar20 << 0x1c)) {
      if ((int)(uVar17 << 0x1f) < 0) {
        if (((-1 < (int)(uVar17 << 0x1c)) &&
            ((int)((uint)*(byte *)((int)puVar19 + 0xd) << 0x1d) < 0)) ||
           ((-1 < (int)(uVar17 << 0x1b) && ((int)(uVar20 << 0x1e) < 0)))) {
LAB_0cbacb14:
          puVar22[8] = uVar17 | 0x4000;
          if ((int)(uVar17 << 0x19) < 0) {
LAB_0cbacb1e:
            puVar22[8] = uVar17 | 0x84000;
            uVar17 = puVar19[2];
            iVar8 = *(int *)(uVar17 + 4);
            if (iVar8 == 0) {
              iVar8 = FUN_0cbb5f3c(0x102);
              *(int *)(uVar17 + 4) = iVar8;
            }
            func_0x0cbbb510(iVar8,0,0x102);
            puVar22 = (uint *)FUN_0cbac038(puVar19);
            *(undefined1 *)(puVar19[2] + 0x26) = 2;
            return puVar22;
          }
          goto LAB_0cbaca8c;
        }
        if ((int)(uVar20 << 0x1f) < 0) goto LAB_0cbac9fe;
      }
      else {
        if (((pbVar9 == (byte *)0x0) ||
            ((bVar21 = pbVar9[1], (bVar21 & 2) == 0 &&
             ((int)((uint)*(byte *)((int)puVar19 + 0xd) << 0x1d) < 0)))) ||
           (((bVar21 & 1) == 0 && ((int)(uVar20 << 0x1e) < 0)))) goto LAB_0cbacb14;
        if ((-1 < (int)(uVar20 << 0x1b)) || ((bVar21 & 0x30) != 0x30)) {
          if (((bVar21 & 8) == 0) || (*pbVar9 < *(byte *)((int)puVar19 + 0xe))) {
            puVar22[8] = uVar17 | 0x4000;
            if ((uVar17 & 0x40) != 0) goto LAB_0cbacb1e;
            goto LAB_0cbaca8c;
          }
LAB_0cbac9fe:
          uVar20 = uVar17 | 0x4000;
          puVar22[8] = uVar20;
          if ((uVar17 & 0x40) == 0) {
LAB_0cbaca8c:
            iVar8 = FUN_0cb5ffa4(2,0xc);
            uVar1 = *(ushort *)(iVar8 + 2);
            *(undefined1 *)(iVar8 + 4 + (uint)uVar1) = 0xb;
            iVar8 = iVar8 + 4 + (uint)uVar1;
            *(undefined1 *)(iVar8 + 1) = *(undefined1 *)((int)puVar19 + 0xd);
            uVar17 = puVar19[2];
            puStack_2c = (undefined2 *)FUN_0cbb5f3c(2);
            *puStack_2c = *(undefined2 *)(uVar17 + 0x24);
            uStack_28 = 0x2cd74cd8;
            uStack_30 = 0xcbadcf9;
            puStack_24 = (undefined2 *)0x1;
            uVar7 = FUN_0cb60410(*(undefined4 *)(uVar17 + 8),piRam2014fb2c,30000,1);
            *(undefined4 *)(uVar17 + 8) = uVar7;
            if ((*(uint *)(uVar17 + 0x20) & 0x80) == 0) {
              uVar20 = 6;
            }
            else {
              uVar20 = 7;
            }
            puVar22 = (uint *)FUN_0cb79d5c(iVar8 + -0x14,
                                           uVar20 | (uint)*(ushort *)(uVar17 + 0x24) << 0x10);
            *(undefined1 *)(puVar19[2] + 0x26) = 1;
          }
          else {
            uVar16 = (uint)pbVar9[1];
            if ((int)(uVar16 << 0x1e) < 0) {
              uVar20 = uVar17 | 0x4008;
              puVar22[8] = uVar20;
              uVar16 = (uint)pbVar9[1];
            }
            puVar22[8] = (int)(uVar16 << 0x1f) >> 0x1f & 0x10U | uVar20 | 0x100;
            uStack_30 = (uint)*pbVar9;
            puVar22 = (uint *)FUN_0cbac7d8(puVar22,pbVar9 + 0x14,pbVar9 + 0x16,pbVar9 + 4);
          }
          return puVar22;
        }
      }
    }
    uVar20 = 0;
  } while( true );
joined_r0x0cb60354:
  if (iVar8 == 0) goto LAB_0cb60398;
  cVar30 = SBORROW4(uVar17,*(uint *)(iVar8 + 0x10));
  if (uVar17 == *(uint *)(iVar8 + 0x10)) {
    uVar17 = *(uint *)(iVar8 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar8);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar8 + 0x10));
    FUN_0cbb5f4c(iVar8 + -8);
    goto FUN_0ca56d98;
  }
  iVar8 = *(int *)(iVar8 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  uVar17 = 0;
FUN_0ca56d98:
  cVar29 = '\0';
  *puVar19 = 0;
  puVar19 = puRam20133f48;
  uVar20 = 0x20133f48;
  if (uVar17 == 0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar8 = FUN_0ca57a5c();
  if (iVar8 == 0) {
    uVar7 = 0xca56dc5;
    uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar8 = (int)((ulonglong)uVar31 >> 0x20);
    puVar5 = (uint *)uVar31;
    if (cVar29 != cVar30) goto code_r0x0ca56e66;
    puStack_20 = puVar19;
    puVar26 = &uStack_28;
    uVar16 = puVar5[1] & 0xfffffffc;
    puStack_24 = (undefined2 *)uVar17;
    uStack_28 = uVar20;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar16) {
        uVar17 = puVar5[3];
        puVar19 = *(uint **)(uVar17 + 8);
        if (puVar19 != puVar5) goto LAB_0ca56e2e;
        uVar17 = *(uint *)(uVar17 + 4);
        if (uVar16 < (uVar17 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar17 = puVar19[2];
        if (uVar17 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar8 = (int)((ulonglong)uVar31 >> 0x20);
        *(uint *)(iVar8 + 0x14) = *(int *)(iVar8 + 0x14) + uVar16;
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
        puVar19 = *(uint **)((int)uVar31 + 4);
        if (*(uint **)(iVar8 + 0xc) < puVar19) {
          *(uint *)(iVar8 + 0xc) = uVar16;
        }
        return puVar19;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar16) {
      puVar19 = (uint *)(*(int *)(iVar8 + 8) + 1);
      *(uint **)(iVar8 + 8) = puVar19;
      *(uint *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + uVar16;
      return puVar19;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar22 = *(uint **)(uVar17 + 0xc);
      cVar30 = SBORROW4((int)puVar22,(int)puVar19);
      if (puVar22 == puVar19) {
        if (*(uint *)(uVar17 + 4) < 4) goto LAB_0ca56e04;
        uVar17 = *(uint *)(uVar17 + 4) & 0xfffffffc;
        cVar30 = SBORROW4(uVar17,uVar16);
        if (uVar16 <= uVar17) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar29 = '\0';
      uVar7 = 0xca56e63;
      uVar31 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar26;
      if (cVar29 != cVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar8 = (int)((ulonglong)uVar31 >> 0x20);
      puVar5 = (uint *)uVar31;
      *(undefined4 *)((int)puVar4 + -4) = uVar7;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = puVar22;
      *(uint **)((int)puVar4 + -0x10) = puVar19;
      *(uint *)((int)puVar4 + -0x14) = uVar17;
      puVar26 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar8);
      FUN_0ca572b0(iVar8,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar6 = *(int *)(iVar8 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar14 = *(int *)(iVar8 + 0x18);
      uVar7 = *(undefined4 *)(iVar8 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar6 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar14 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar7);
      uVar16 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
      cVar30 = SBORROW4(uVar16,*(uint *)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (uVar16 == *(uint *)((int)puVar4 + -0x50)) {
        uVar17 = *(uint *)((int)puVar4 + -0x4c);
        uVar20 = *(uint *)((int)puVar4 + -0x48);
        uVar16 = *(uint *)((int)puVar4 + -0x44);
        *puVar5 = *(uint *)((int)puVar4 + -0x50);
        puVar5[1] = uVar17;
        puVar5[2] = uVar20;
        puVar5[3] = uVar16;
        uVar17 = *(uint *)((int)puVar4 + -0x3c);
        uVar20 = *(uint *)((int)puVar4 + -0x38);
        puVar5[4] = *(uint *)((int)puVar4 + -0x40);
        puVar5[5] = uVar17;
        puVar5[6] = uVar20;
        return puVar5;
      }
      uVar10 = 0xca56ef3;
      uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar19 = (uint *)0x0;
      uVar17 = 0;
      if (cVar30 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar10;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar4 + -0x7c));
        *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
        *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
        *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
        *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
        *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
        puVar19 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar19;
      }
    } while( true );
  }
  if ((puVar19[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
    iVar8 = FUN_0ca42594(puVar19);
    if (iVar8 < 0) {
      uVar17 = 0;
      iVar8 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar19,uVar17);
      uVar16 = *(uint *)(uVar17 - 4);
      puVar22 = (uint *)(uVar16 & 1);
      if (puVar22 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar20 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar17,uStack_38,uStack_34,uStack_30,puStack_2c,
                     uStack_28,puStack_24,puStack_20,puStack_1c);
        iVar8 = FUN_0ca42720(puVar19);
        if (iVar8 < 0) goto LAB_0ca56cc4;
        puVar19 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar19;
      }
      *(uint *)(uVar17 - 4) = uVar16 & 0xfffffffe;
      uVar16 = uVar16 & 0xfffffffc;
      iVar8 = uVar17 - 8;
      puVar19[7] = puVar19[7] - uVar16;
      puVar4 = (uint *)(iVar8 + uVar16);
      uVar20 = puVar4[1];
      if ((int)(uVar20 << 0x1e) < 0) goto LAB_0ca56cce;
      puVar22 = (uint *)(uVar20 << 0x1f);
      if ((int)puVar22 < 0) {
        *puVar4 = uVar16;
        puVar4[1] = uVar20 | 2;
      }
      else {
        uVar20 = uVar20 & 0xfffffffc;
        puVar22 = (uint *)((int)puVar4 + uVar20);
        if (-1 < (int)(puVar22[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar20) != uVar20) goto LAB_0ca56cd8;
        uVar12 = puVar4[3];
        if (uVar12 == 0) goto LAB_0ca56d04;
        uVar27 = puVar4[2];
        *(uint *)(uVar12 + 8) = uVar27;
        if (uVar27 != 0) {
          *(uint *)(uVar27 + 0xc) = puVar4[3];
        }
        uVar16 = uVar16 + uVar20;
        *(uint *)(uVar17 - 4) = *(uint *)(uVar17 - 4) & 3 | uVar16;
        *puVar22 = uVar16;
        puVar4 = puVar22;
      }
      if (*(int *)(uVar17 - 4) << 0x1e < 0) {
        iVar8 = iVar8 - *(uint *)(uVar17 - 8);
        uVar20 = *(uint *)(iVar8 + 4);
        puVar22 = (uint *)(uVar20 << 0x1f);
        if ((int)puVar22 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar17 - 8) != (uVar20 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar12 = *(uint *)(iVar8 + 0xc);
        if (uVar12 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar8 + 8);
        *(int *)(uVar12 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar8 + 0xc);
        }
        uVar16 = uVar16 + (uVar20 & 0xfffffffc);
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 3 | uVar16;
        *puVar4 = uVar16;
      }
      uVar17 = *(uint *)(iVar8 + 4);
      uVar16 = uVar17 & 0xfffffffc;
      uVar20 = uVar17;
      if (uVar16 < 0x10) goto LAB_0ca56cec;
      uVar20 = uVar17 << 0x1f;
      if ((int)uVar20 < 0) goto LAB_0ca56cf8;
      if (uVar16 < 0x400000) {
        iVar14 = (0x1f - LZCOUNT(uVar17 >> 4)) * 0x10;
        iVar6 = iVar14 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar14 = 0x120;
      }
      uVar20 = iVar14 + (int)puVar19;
      uVar31 = CONCAT44(iVar6 + (int)puVar19,iVar8);
      uVar12 = iVar6 + (int)puVar19;
      uVar27 = *(uint *)(uVar20 + 0x34);
      if (*(uint *)(uVar20 + 0x34) == 0) {
        uVar12 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar17 = uVar27;
        uVar20 = *(uint *)(uVar17 + 4);
        if ((uVar20 == 0) || (uVar20 = uVar20 & 0xfffffffc, uVar16 <= uVar20)) {
          *(int *)(uVar12 + 8) = iVar8;
          *(uint *)(iVar8 + 8) = uVar17;
          *(uint *)(iVar8 + 0xc) = uVar12;
          *(int *)(uVar17 + 0xc) = iVar8;
          goto LAB_0ca56be2;
        }
        uVar20 = *(uint *)(uVar17 + 8);
        uVar12 = uVar17;
        uVar27 = uVar20;
      } while (uVar20 != 0);
    }
    *(int *)(uVar17 + 8) = iVar8;
    *(uint *)(iVar8 + 8) = uVar20;
    *(uint *)(iVar8 + 0xc) = uVar17;
LAB_0ca56be2:
    while (puVar4 = (uint *)FUN_0ca42720(puVar19), (int)puVar4 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar22);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar12 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar31 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar8 = (int)uVar31;
      *(int *)(uVar20 + 0x34) = iVar8;
      *(uint *)(iVar8 + 8) = uVar12;
      *(int *)(iVar8 + 0xc) = (int)((ulonglong)uVar31 >> 0x20);
    }
  }
  return puVar4;
}



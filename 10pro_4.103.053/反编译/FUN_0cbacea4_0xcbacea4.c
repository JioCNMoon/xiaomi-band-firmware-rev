// FUN_0cbacea4 @ 0xcbacea4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0cbacea4(uint param_1,uint param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined *puVar16;
  int iVar17;
  undefined *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  uint unaff_r4;
  undefined *puVar22;
  uint *unaff_r5;
  byte bVar23;
  uint *puVar24;
  uint uVar25;
  uint *unaff_r6;
  undefined4 *puVar26;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined **ppuVar29;
  undefined **ppuVar30;
  uint uVar31;
  bool bVar32;
  char cVar33;
  char cVar34;
  undefined8 uVar35;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined2 *puStack_2c;
  undefined *puStack_28;
  undefined2 *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  
  iVar7 = FUN_0cb5ffa4(2,0xc);
  uVar1 = *(ushort *)(iVar7 + 2);
  *(undefined1 *)(iVar7 + 4 + (uint)uVar1) = 5;
  iVar7 = iVar7 + 4 + (uint)uVar1;
  *(char *)(iVar7 + 1) = (char)param_2;
  puStack_24 = (undefined2 *)FUN_0cbb5f3c(2);
  *puStack_24 = *(undefined2 *)(param_1 + 0x24);
  puStack_20 = (uint *)0x2cd74cd8;
  puStack_1c = (uint *)0x1;
  puStack_28 = &UNK_0cbadcf9;
  uVar8 = FUN_0cb60410(*(undefined4 *)(param_1 + 8),piRam2014fb2c,30000);
  *(undefined4 *)(param_1 + 8) = uVar8;
  if ((*(uint *)(param_1 + 0x20) & 0x80) == 0) {
    uVar20 = 6;
  }
  else {
    uVar20 = 7;
  }
  FUN_0cb79d5c(iVar7 + -0x14,uVar20 | (uint)*(ushort *)(param_1 + 0x24) << 0x10);
  puVar9 = *(uint **)(*piRam2014fb2c + 8);
  if (puVar9 == (uint *)0x0) {
    puVar9 = (uint *)0x0;
  }
  else {
    do {
      puStack_24 = (undefined2 *)unaff_r4;
      puStack_20 = unaff_r5;
      if (param_1 == puVar9[2]) goto FUN_0cbacb6c;
      puVar9 = (uint *)puVar9[-2];
    } while (puVar9 != (uint *)0x0);
  }
  return puVar9;
FUN_0cbacb6c:
  puStack_1c = unaff_r6;
  FUN_0cb5fd00(*piRam2014fb2c + 8,puVar9);
  piVar21 = (int *)puVar9[2];
  uVar20 = piVar21[8];
  iVar7 = piVar21[3];
  bVar32 = (uVar20 & 0x40) == 0;
  puVar26 = *(undefined4 **)(iVar7 + 0x14);
  if (bVar32) {
    iVar7 = 1;
  }
  uVar13 = (undefined1)iVar7;
  if (!bVar32) {
    uVar13 = 0xb;
  }
  iVar7 = piVar21[1];
  *(undefined1 *)((int)piVar21 + 0x26) = uVar13;
  if (param_2 == 0) {
LAB_0cbacbac:
    if (iVar7 == 0) {
      iVar7 = piVar21[2];
      piVar21[8] = uVar20 & 0x800ff;
    }
    else if (puVar26 == (undefined4 *)0x0) {
LAB_0cbacdec:
      piVar21[8] = uVar20 & 0x800ff;
      FUN_0cbb5f4c(iVar7);
      iVar7 = piVar21[2];
      piVar21[1] = 0;
    }
    else {
      bVar23 = *(byte *)((int)puVar26 + 1);
      uVar25 = (uint)bVar23;
      if (uVar25 != 0) {
        if ((int)(uVar20 << 0x1c) < 0) {
          bVar23 = bVar23 | 2;
          *(byte *)((int)puVar26 + 1) = bVar23;
          uVar20 = piVar21[8];
        }
        if ((int)(uVar20 << 0x1b) < 0) {
          *(byte *)((int)puVar26 + 1) = bVar23 | 1;
          uVar20 = piVar21[8];
        }
        if ((int)(uVar20 << 0x18) < 0) {
          puVar26 = (undefined4 *)FUN_0cb69cb4(piVar21[3]);
          uVar20 = piVar21[8];
        }
        uVar25 = uVar20 & 0x200;
        if (uVar25 != 0) {
          *(ushort *)(piVar21[3] + 0x24) = *(ushort *)(piVar21[3] + 0x24) | 0x2000;
          iVar6 = FUN_0cbb5f3c(0x46);
          FUN_0cb69c84(piVar21[3],iVar6);
          puVar4 = (undefined4 *)(iVar6 + 8);
          puVar28 = puVar26;
          do {
            puVar27 = puVar28;
            puVar19 = puVar4;
            uVar8 = puVar27[1];
            uVar12 = puVar27[2];
            uVar15 = puVar27[3];
            puVar28 = puVar27 + 4;
            *puVar19 = *puVar27;
            puVar19[1] = uVar8;
            puVar19[2] = uVar12;
            puVar19[3] = uVar15;
            puVar4 = puVar19 + 4;
          } while (puVar28 != puVar26 + 0xc);
          uVar8 = *puVar28;
          uVar12 = puVar27[6];
          puVar19[5] = puVar27[5];
          puVar19[4] = uVar8;
          puVar19[6] = uVar12;
          *(undefined2 *)(puVar19 + 7) = *(undefined2 *)(puVar27 + 7);
          FUN_0cb6d57c(piVar21[3],0,1);
          if (*(code **)(*piRam2014fb2c + 0x18) != (code *)0x0) {
            (**(code **)(*piRam2014fb2c + 0x18))(4,iVar6);
            piVar21[8] = piVar21[8] & 0x800ff;
            FUN_0cbb5f4c(iVar7);
            iVar7 = piVar21[2];
            piVar21[1] = 0;
            goto joined_r0x0cbacdca;
          }
          uVar20 = piVar21[8];
          goto LAB_0cbacdec;
        }
      }
      piVar21[8] = uVar20 & 0x800ff;
      FUN_0cbb5f4c(iVar7);
      iVar7 = piVar21[2];
      piVar21[1] = uVar25;
    }
joined_r0x0cbacdca:
    if (iVar7 != 0) {
      FUN_0cb60338(piVar21 + 2);
    }
    bVar23 = (byte)puVar9[3];
    uVar25 = (uint)bVar23;
    if ((((int)(uVar25 << 0x1a) < 0) && (-1 < piVar21[8] << 0x1c)) ||
       (((int)(uVar25 << 0x1e) < 0 && (-1 < piVar21[8] << 0x1b)))) {
      param_2 = 3;
    }
    else {
      param_2 = uVar25 & 0x18;
      if ((bVar23 & 0x18) == 0) {
        if ((piVar21[8] & 1U) == 0) {
          param_2 = 3;
        }
      }
      else {
        param_2 = 0;
      }
    }
    uVar20 = puVar9[2];
    if (-1 < (int)(uVar25 << 0x1d)) {
LAB_0cbacd74:
      *(byte *)(puVar9 + 3) = bVar23 | 4;
      if (*(int *)(uVar20 + 0x20) << 0xc < 0) {
        puVar26 = (undefined4 *)FUN_0cbb5f3c(0xe);
        *puVar26 = 0;
        puVar26[1] = 0;
        puVar26[2] = 0;
        *(undefined2 *)(puVar26 + 3) = 0;
        FUN_0cb69c84(*(undefined4 *)(uVar20 + 0xc),puVar26);
        *(uint *)(uVar20 + 0x20) = *(uint *)(uVar20 + 0x20) & 0xfff7ffff;
        piVar2 = piRam2014fb2c;
        *(char *)(puVar26 + 2) = (char)param_2;
        if (*(code **)(*piVar2 + 0x18) != (code *)0x0) {
          (**(code **)(*piVar2 + 0x18))(3,puVar26);
        }
      }
      if ((code *)*puVar9 != (code *)0x0) {
        (*(code *)*puVar9)(param_2,puVar9[1]);
      }
      goto LAB_0cbacd8c;
    }
    FUN_0cbb5f4c(puVar9 + -2);
  }
  else {
    iVar6 = *piRam2014fb2c;
    if (*(uint *)(iVar6 + 0x24) < 0x3e9) {
      uVar20 = 1000;
    }
    else {
      uVar20 = *(uint *)(iVar6 + 0x24) << 1;
      if (28999 < uVar20) {
        uVar20 = 29000;
      }
    }
    puStack_2c = (undefined2 *)0x3;
    uStack_34 = 0;
    puStack_30 = (undefined *)0x2cd74ce0;
    puStack_38 = &UNK_0cbadcf9;
    uVar8 = FUN_0cb60410(*(undefined4 *)(iVar6 + 0x10),piRam2014fb2c,uVar20,2);
    *(undefined4 *)(iVar6 + 0x10) = uVar8;
    uVar20 = piVar21[8];
    if (param_2 == 5) goto LAB_0cbacbac;
    piVar21[8] = uVar20 & 0x800ff;
    if (iVar7 != 0) {
      FUN_0cbb5f4c(iVar7);
      piVar21[1] = 0;
    }
    if (piVar21[2] != 0) {
      FUN_0cb60338(piVar21 + 2);
    }
    bVar23 = (byte)puVar9[3];
    if (-1 < (int)((uint)bVar23 << 0x1d)) {
      uVar20 = puVar9[2];
      goto LAB_0cbacd74;
    }
LAB_0cbacd8c:
    puVar9 = (uint *)FUN_0cbb5f4c(puVar9 + -2);
    if (param_2 == 0xf0) {
      return puVar9;
    }
  }
  puVar9 = (uint *)FUN_0cb5fbc8(*piRam2014fb2c,piVar21);
  unaff_r6 = puStack_1c;
  piVar2 = piRam2014fb2c;
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar20 = piVar21[8];
  piVar21[8] = uVar20 & 0xffffbfff;
  puVar9 = *(uint **)(*piVar2 + 8);
  while( true ) {
    if (puVar9 == (uint *)0x0) {
      puVar9 = (uint *)*piVar21;
      if ((puVar9 != (uint *)0x0) && ((int)(uVar20 << 0x1e) < 0)) {
        piVar21[8] = uVar20 & 0xffffbffd;
        puVar9 = (uint *)FUN_0cb73314();
      }
      puVar24 = puStack_1c;
      if (piVar21[2] == 0) {
        return puVar9;
      }
      puVar9 = (uint *)(piVar21 + 2);
      cVar34 = SCARRY4((int)&puStack_28,4);
      uVar20 = *puVar9;
      if (uVar20 == 0) {
        return puVar9;
      }
      FUN_0cbb5f88(uRam2014f4e4);
      iVar7 = iRam2014f4f0;
      goto joined_r0x0cb60354;
    }
    if (piVar21 == (int *)puVar9[2]) break;
    puVar9 = (uint *)puVar9[-2];
  }
  if (puVar9 == (uint *)0x0) {
    return (uint *)0x0;
  }
  puStack_1c = (uint *)puStack_24;
  puVar24 = (uint *)puVar9[2];
  uVar20 = puVar24[8];
  if ((uVar20 & 0x4004) != 4) {
    return puVar24;
  }
  uVar25 = (uint)(byte)puVar9[3];
  pbVar11 = *(byte **)(puVar24[3] + 0x14);
  if (-1 < (int)(uVar25 << 0x1c)) {
    if ((int)(uVar20 << 0x1f) < 0) {
      if (((-1 < (int)(uVar20 << 0x1c)) && ((int)((uint)*(byte *)((int)puVar9 + 0xd) << 0x1d) < 0))
         || ((-1 < (int)(uVar20 << 0x1b) && ((int)(uVar25 << 0x1e) < 0)))) {
LAB_0cbacb14:
        puVar24[8] = uVar20 | 0x4000;
        if ((int)(uVar20 << 0x19) < 0) {
LAB_0cbacb1e:
          puVar24[8] = uVar20 | 0x84000;
          uVar20 = puVar9[2];
          iVar7 = *(int *)(uVar20 + 4);
          if (iVar7 == 0) {
            iVar7 = FUN_0cbb5f3c(0x102);
            *(int *)(uVar20 + 4) = iVar7;
          }
          func_0x0cbbb510(iVar7,0,0x102);
          puVar24 = (uint *)FUN_0cbac038(puVar9);
          *(undefined1 *)(puVar9[2] + 0x26) = 2;
          return puVar24;
        }
        goto LAB_0cbaca8c;
      }
      if ((int)(uVar25 << 0x1f) < 0) goto LAB_0cbac9fe;
    }
    else {
      if (((pbVar11 == (byte *)0x0) ||
          ((bVar23 = pbVar11[1], (bVar23 & 2) == 0 &&
           ((int)((uint)*(byte *)((int)puVar9 + 0xd) << 0x1d) < 0)))) ||
         (((bVar23 & 1) == 0 && ((int)(uVar25 << 0x1e) < 0)))) goto LAB_0cbacb14;
      if ((-1 < (int)(uVar25 << 0x1b)) || ((bVar23 & 0x30) != 0x30)) {
        if (((bVar23 & 8) == 0) || (*pbVar11 < *(byte *)((int)puVar9 + 0xe))) {
          puVar24[8] = uVar20 | 0x4000;
          if ((uVar20 & 0x40) != 0) goto LAB_0cbacb1e;
          goto LAB_0cbaca8c;
        }
LAB_0cbac9fe:
        uVar25 = uVar20 | 0x4000;
        puVar24[8] = uVar25;
        if ((uVar20 & 0x40) == 0) {
LAB_0cbaca8c:
          iVar7 = FUN_0cb5ffa4(2,0xc);
          uVar1 = *(ushort *)(iVar7 + 2);
          *(undefined1 *)(iVar7 + 4 + (uint)uVar1) = 0xb;
          iVar7 = iVar7 + 4 + (uint)uVar1;
          *(undefined1 *)(iVar7 + 1) = *(undefined1 *)((int)puVar9 + 0xd);
          uVar20 = puVar9[2];
          puStack_2c = (undefined2 *)FUN_0cbb5f3c(2);
          *puStack_2c = *(undefined2 *)(uVar20 + 0x24);
          puStack_28 = (undefined *)0x2cd74cd8;
          puStack_30 = &UNK_0cbadcf9;
          puStack_24 = (undefined2 *)0x1;
          uVar8 = FUN_0cb60410(*(undefined4 *)(uVar20 + 8),piRam2014fb2c,30000,1);
          *(undefined4 *)(uVar20 + 8) = uVar8;
          if ((*(uint *)(uVar20 + 0x20) & 0x80) == 0) {
            uVar25 = 6;
          }
          else {
            uVar25 = 7;
          }
          puVar24 = (uint *)FUN_0cb79d5c(iVar7 + -0x14,
                                         uVar25 | (uint)*(ushort *)(uVar20 + 0x24) << 0x10);
          *(undefined1 *)(puVar9[2] + 0x26) = 1;
        }
        else {
          uVar14 = (uint)pbVar11[1];
          if ((int)(uVar14 << 0x1e) < 0) {
            uVar25 = uVar20 | 0x4008;
            puVar24[8] = uVar25;
            uVar14 = (uint)pbVar11[1];
          }
          puVar24[8] = (int)(uVar14 << 0x1f) >> 0x1f & 0x10U | uVar25 | 0x100;
          puStack_30 = (undefined *)(uint)*pbVar11;
          puVar24 = (uint *)FUN_0cbac7d8(puVar24,pbVar11 + 0x14,pbVar11 + 0x16,pbVar11 + 4);
        }
        return puVar24;
      }
    }
  }
  param_2 = 0;
  goto FUN_0cbacb6c;
joined_r0x0cb60354:
  if (iVar7 == 0) goto LAB_0cb60398;
  cVar34 = SBORROW4(uVar20,*(uint *)(iVar7 + 0x10));
  if (uVar20 == *(uint *)(iVar7 + 0x10)) {
    uVar20 = *(uint *)(iVar7 + 0xc);
    FUN_0cb5fd00(0x2014f4f0,iVar7);
    FUN_0cbb5fa0(uRam2014f4e4);
    FUN_0cbb616c(*(undefined4 *)(iVar7 + 0x10));
    FUN_0cbb5f4c(iVar7 + -8);
    goto FUN_0ca56d98;
  }
  iVar7 = *(int *)(iVar7 + -8);
  goto joined_r0x0cb60354;
LAB_0cb60398:
  FUN_0cbb5fa0(uRam2014f4e4);
  uVar20 = 0;
FUN_0ca56d98:
  cVar33 = '\0';
  *puVar9 = 0;
  puVar9 = puRam20133f48;
  puVar18 = (undefined *)0x20133f48;
  if (uVar20 == 0) {
    return puRam20133f48;
  }
  ppuVar30 = (undefined **)&stack0xfffffff0;
  iVar7 = FUN_0ca57a5c();
  if (iVar7 == 0) {
    uVar8 = 0xca56dc5;
    uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar7 = (int)((ulonglong)uVar35 >> 0x20);
    puVar5 = (uint *)uVar35;
    if (cVar33 != cVar34) goto code_r0x0ca56e66;
    puStack_20 = puVar9;
    ppuVar29 = &puStack_28;
    uVar25 = puVar5[1] & 0xfffffffc;
    puStack_24 = (undefined2 *)uVar20;
    puStack_28 = puVar18;
    if ((puVar5[1] & 1) == 0) {
      if (0xf < uVar25) {
        uVar20 = puVar5[3];
        puVar9 = *(uint **)(uVar20 + 8);
        if (puVar9 != puVar5) goto LAB_0ca56e2e;
        uVar20 = *(uint *)(uVar20 + 4);
        if (uVar25 < (uVar20 & 0xfffffffc)) goto LAB_0ca56e36;
        uVar20 = puVar9[2];
        if (uVar20 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar7 = (int)((ulonglong)uVar35 >> 0x20);
        *(uint *)(iVar7 + 0x14) = *(int *)(iVar7 + 0x14) + uVar25;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        puVar9 = *(uint **)((int)uVar35 + 4);
        if (*(uint **)(iVar7 + 0xc) < puVar9) {
          *(uint *)(iVar7 + 0xc) = uVar25;
        }
        return puVar9;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar25) {
      puVar9 = (uint *)(*(int *)(iVar7 + 8) + 1);
      *(uint **)(iVar7 + 8) = puVar9;
      *(uint *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + uVar25;
      return puVar9;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      puVar24 = *(uint **)(uVar20 + 0xc);
      cVar34 = SBORROW4((int)puVar24,(int)puVar9);
      if (puVar24 == puVar9) {
        if (*(uint *)(uVar20 + 4) < 4) goto LAB_0ca56e04;
        uVar20 = *(uint *)(uVar20 + 4) & 0xfffffffc;
        cVar34 = SBORROW4(uVar20,uVar25);
        if (uVar25 <= uVar20) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar33 = '\0';
      uVar8 = 0xca56e63;
      uVar35 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar30 = ppuVar29;
      if (cVar33 != cVar34) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar7 = (int)((ulonglong)uVar35 >> 0x20);
      puVar5 = (uint *)uVar35;
      *(undefined4 *)((int)ppuVar30 + -4) = uVar8;
      *(undefined ***)((int)ppuVar30 + -8) = ppuVar30;
      *(uint **)((int)ppuVar30 + -0xc) = puVar24;
      *(uint **)((int)ppuVar30 + -0x10) = puVar9;
      *(uint *)((int)ppuVar30 + -0x14) = uVar20;
      ppuVar29 = (undefined **)((int)ppuVar30 + -0x50);
      *(undefined4 *)((int)ppuVar30 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar30 + -0x50) = 0;
      FUN_0ca56f38(iVar7);
      FUN_0ca572b0(iVar7,0xca56dc9,(undefined1 *)((int)ppuVar30 + -0x50));
      iVar6 = *(int *)(iVar7 + 0x14);
      *(int *)((int)ppuVar30 + -0x40) = *(int *)((int)ppuVar30 + -0x40) + 0x170;
      iVar17 = *(int *)(iVar7 + 0x18);
      uVar8 = *(undefined4 *)(iVar7 + 0x164);
      *(int *)((int)ppuVar30 + -0x50) = iVar6 + 0x170;
      *(int *)((int)ppuVar30 + -0x38) = iVar17 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar30 + -0x34),uVar8);
      uVar25 = *(int *)((int)ppuVar30 + -0x40) + *(int *)((int)ppuVar30 + -0x3c);
      cVar34 = SBORROW4(uVar25,*(uint *)((int)ppuVar30 + -0x50));
      *(int *)((int)ppuVar30 + -0x40) =
           *(int *)((int)ppuVar30 + -0x40) - *(int *)((int)ppuVar30 + -0x20);
      *(int *)((int)ppuVar30 + -0x3c) =
           *(int *)((int)ppuVar30 + -0x20) + *(int *)((int)ppuVar30 + -0x3c);
      if (uVar25 == *(uint *)((int)ppuVar30 + -0x50)) {
        uVar20 = *(uint *)((int)ppuVar30 + -0x4c);
        uVar25 = *(uint *)((int)ppuVar30 + -0x48);
        uVar14 = *(uint *)((int)ppuVar30 + -0x44);
        *puVar5 = *(uint *)((int)ppuVar30 + -0x50);
        puVar5[1] = uVar20;
        puVar5[2] = uVar25;
        puVar5[3] = uVar14;
        uVar20 = *(uint *)((int)ppuVar30 + -0x3c);
        uVar25 = *(uint *)((int)ppuVar30 + -0x38);
        puVar5[4] = *(uint *)((int)ppuVar30 + -0x40);
        puVar5[5] = uVar20;
        puVar5[6] = uVar25;
        return puVar5;
      }
      uVar12 = 0xca56ef3;
      uVar8 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar9 = (uint *)0x0;
      uVar20 = 0;
      if (cVar34 == '\0') {
        *(undefined4 *)((int)ppuVar30 + -0x54) = uVar12;
        *(undefined1 **)((int)ppuVar30 + -0x58) = (undefined1 *)((int)ppuVar30 + -0x50);
        *(undefined4 *)((int)ppuVar30 + -0x5c) = 0;
        FUN_0ca5553c(uVar8,(undefined1 *)((int)ppuVar30 + -0x7c));
        *(undefined4 *)((int)ppuVar30 + -0x88) = *(undefined4 *)((int)ppuVar30 + -0x6c);
        *(undefined4 *)((int)ppuVar30 + -0x8c) = *(undefined4 *)((int)ppuVar30 + -0x78);
        *(undefined4 *)((int)ppuVar30 + -0x90) = *(undefined4 *)((int)ppuVar30 + -0x74);
        *(undefined4 *)((int)ppuVar30 + -0x94) = *(undefined4 *)((int)ppuVar30 + -0x7c);
        *(undefined4 *)((int)ppuVar30 + -0x98) = *(undefined4 *)((int)ppuVar30 + -0x70);
        puVar9 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar9;
      }
    } while( true );
  }
  if ((puVar9[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
    iVar7 = FUN_0ca42594(puVar9);
    if (iVar7 < 0) {
      puVar16 = (undefined *)0x0;
      iVar7 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar9,uVar20);
      uVar25 = *(uint *)(uVar20 - 4);
      puVar24 = (uint *)(uVar25 & 1);
      if (puVar24 == (uint *)0x0) {
        func_0x0cbbb510(&puStack_38,0,0x20);
        FUN_0c9e8620(0,&puStack_38,8,0);
        puVar18 = (undefined *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar20,puStack_38,uStack_34,puStack_30,
                     puStack_2c,puStack_28,puStack_24,puStack_20,puStack_1c);
        iVar7 = FUN_0ca42720(puVar9);
        if (iVar7 < 0) goto LAB_0ca56cc4;
        puVar9 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar9;
      }
      *(uint *)(uVar20 - 4) = uVar25 & 0xfffffffe;
      uVar25 = uVar25 & 0xfffffffc;
      iVar7 = uVar20 - 8;
      puVar9[7] = puVar9[7] - uVar25;
      puVar5 = (uint *)(uVar25 + iVar7);
      puVar18 = (undefined *)puVar5[1];
      if ((int)puVar18 << 0x1e < 0) goto LAB_0ca56cce;
      puVar24 = (uint *)((int)puVar18 << 0x1f);
      if ((int)puVar24 < 0) {
        *puVar5 = uVar25;
        puVar5[1] = (uint)puVar18 | 2;
      }
      else {
        puVar18 = (undefined *)((uint)puVar18 & 0xfffffffc);
        puVar24 = (uint *)((int)puVar5 + (int)puVar18);
        if (-1 < (int)(puVar24[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined **)((int)puVar5 + (int)puVar18) != puVar18) goto LAB_0ca56cd8;
        uVar14 = puVar5[3];
        if (uVar14 == 0) goto LAB_0ca56d04;
        uVar31 = puVar5[2];
        *(uint *)(uVar14 + 8) = uVar31;
        if (uVar31 != 0) {
          *(uint *)(uVar31 + 0xc) = puVar5[3];
        }
        uVar25 = uVar25 + (int)puVar18;
        *(uint *)(uVar20 - 4) = *(uint *)(uVar20 - 4) & 3 | uVar25;
        *puVar24 = uVar25;
        puVar5 = puVar24;
      }
      if (*(int *)(uVar20 - 4) << 0x1e < 0) {
        iVar7 = iVar7 - *(uint *)(uVar20 - 8);
        puVar18 = *(undefined **)(iVar7 + 4);
        puVar24 = (uint *)((int)puVar18 << 0x1f);
        if ((int)puVar24 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(uVar20 - 8) != ((uint)puVar18 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar14 = *(uint *)(iVar7 + 0xc);
        if (uVar14 == 0) goto LAB_0ca56d0c;
        iVar6 = *(int *)(iVar7 + 8);
        *(int *)(uVar14 + 8) = iVar6;
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar7 + 0xc);
        }
        uVar25 = uVar25 + ((uint)puVar18 & 0xfffffffc);
        *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 3 | uVar25;
        *puVar5 = uVar25;
      }
      puVar16 = *(undefined **)(iVar7 + 4);
      puVar22 = (undefined *)((uint)puVar16 & 0xfffffffc);
      puVar18 = puVar16;
      if (puVar22 < (undefined *)0x10) goto LAB_0ca56cec;
      puVar18 = (undefined *)((int)puVar16 << 0x1f);
      if ((int)puVar18 < 0) goto LAB_0ca56cf8;
      if (puVar22 < (undefined *)0x400000) {
        iVar17 = (0x1f - LZCOUNT((uint)puVar16 >> 4)) * 0x10;
        iVar6 = iVar17 + 0x2c;
      }
      else {
        iVar6 = 0x14c;
        iVar17 = 0x120;
      }
      puVar18 = (undefined *)(iVar17 + (int)puVar9);
      uVar35 = CONCAT44((undefined *)(iVar6 + (int)puVar9),iVar7);
      puVar10 = (undefined *)(iVar6 + (int)puVar9);
      puVar3 = *(undefined **)(puVar18 + 0x34);
      if (*(undefined **)(puVar18 + 0x34) == (undefined *)0x0) {
        uVar14 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar16 = puVar3;
        puVar18 = *(undefined **)(puVar16 + 4);
        if ((puVar18 == (undefined *)0x0) ||
           (puVar18 = (undefined *)((uint)puVar18 & 0xfffffffc), puVar22 <= puVar18)) {
          *(int *)(puVar10 + 8) = iVar7;
          *(undefined **)(iVar7 + 8) = puVar16;
          *(undefined **)(iVar7 + 0xc) = puVar10;
          *(int *)(puVar16 + 0xc) = iVar7;
          goto LAB_0ca56be2;
        }
        puVar18 = *(undefined **)(puVar16 + 8);
        puVar10 = puVar16;
        puVar3 = puVar18;
      } while (puVar18 != (undefined *)0x0);
    }
    *(int *)(puVar16 + 8) = iVar7;
    *(undefined **)(iVar7 + 8) = puVar18;
    *(undefined **)(iVar7 + 0xc) = puVar16;
LAB_0ca56be2:
    while (puVar5 = (uint *)FUN_0ca42720(puVar9), (int)puVar5 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar24);
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar14 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar35 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar7 = (int)uVar35;
      *(int *)(puVar18 + 0x34) = iVar7;
      *(uint *)(iVar7 + 8) = uVar14;
      *(int *)(iVar7 + 0xc) = (int)((ulonglong)uVar35 >> 0x20);
    }
  }
  return puVar5;
}



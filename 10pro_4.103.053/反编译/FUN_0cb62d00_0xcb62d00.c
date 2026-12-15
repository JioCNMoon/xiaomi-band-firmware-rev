// FUN_0cb62d00 @ 0xcb62d00  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb62d00(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  byte bVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined2 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 unaff_r4;
  ushort uVar14;
  undefined4 *puVar15;
  undefined4 unaff_r5;
  undefined4 *puVar16;
  uint *unaff_r6;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((param_1 == 0) || (iVar10 = FUN_0cb698cc(*(undefined1 *)(param_3 + 0x18)), iVar10 == 0)) {
    iVar10 = *(int *)(param_3 + 4);
    uVar1 = *(undefined2 *)(param_3 + 0x14);
    cVar22 = '\0';
    if (iVar10 == 0) {
      puVar11 = (undefined2 *)FUN_0cbb5f3c(4);
      uVar9 = 4;
      *puVar11 = 0x104;
      puVar11[1] = uVar1;
    }
    else {
      uVar17 = *(uint *)(param_3 + 0x10) & 0xffff;
      if ((int)((uint)*(byte *)(param_3 + 0x17) << 0x1f) < 0) {
        puVar11 = (undefined2 *)FUN_0cbb5f3c(uVar17 + 4);
        uVar9 = uVar17 + 4 & 0xffff;
        *puVar11 = 0x104;
        puVar11[1] = uVar1;
      }
      else {
        bVar3 = FUN_0cb6a508(iVar10,iVar10 + 0xffff,uVar17 + 0x2ce9ca28,3);
        uVar17 = (uint)bVar3;
        uVar9 = uVar17 + 4;
        puVar11 = (undefined2 *)FUN_0cbb5f3c(uVar9);
        *puVar11 = 0x104;
        puVar11[1] = uVar1;
      }
      cVar22 = SCARRY4((int)puVar11,4);
      func_0x0cbbb388(puVar11 + 2,iVar10,uVar17);
    }
    uStack_28 = (uint)*(ushort *)(param_3 + 0x14) << 0x10 | 0x70;
    cVar21 = '\0';
    FUN_0cb6ab18(0,*(undefined4 *)(param_3 + 8),puVar11,uVar9);
    FUN_0cbb5f4c(*(undefined4 *)(param_3 + 4));
    puVar6 = puRam20133f48;
    uVar17 = param_3 - 8;
    uVar9 = 0x20133f48;
    if (uVar17 == 0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff0;
    iVar10 = FUN_0ca57a5c();
    if (iVar10 == 0) {
      uVar7 = 0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar10 = (int)((ulonglong)uVar23 >> 0x20);
      puVar5 = (uint *)uVar23;
      if (cVar21 != cVar22) goto code_r0x0ca56e66;
      puVar18 = &uStack_28;
      uVar12 = puVar5[1] & 0xfffffffc;
      uStack_28 = uVar9;
      uStack_24 = uVar17;
      if ((puVar5[1] & 1) == 0) {
        if (0xf < uVar12) {
          uVar17 = puVar5[3];
          puVar6 = *(uint **)(uVar17 + 8);
          if (puVar6 != puVar5) goto LAB_0ca56e2e;
          uVar17 = *(uint *)(uVar17 + 4);
          if (uVar12 < (uVar17 & 0xfffffffc)) goto LAB_0ca56e36;
          uVar17 = puVar6[2];
          if (uVar17 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar10 = (int)((ulonglong)uVar23 >> 0x20);
          *(uint *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + uVar12;
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
          puVar6 = *(uint **)((int)uVar23 + 4);
          if (*(uint **)(iVar10 + 0xc) < puVar6) {
            *(uint *)(iVar10 + 0xc) = uVar12;
          }
          return puVar6;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if (7 < uVar12) {
        puVar6 = (uint *)(*(int *)(iVar10 + 8) + 1);
        *(uint **)(iVar10 + 8) = puVar6;
        *(uint *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + uVar12;
        return puVar6;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = *(uint **)(uVar17 + 0xc);
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar6);
        if (unaff_r6 == puVar6) {
          if (*(uint *)(uVar17 + 4) < 4) goto LAB_0ca56e04;
          uVar17 = *(uint *)(uVar17 + 4) & 0xfffffffc;
          cVar22 = SBORROW4(uVar17,uVar12);
          if (uVar12 <= uVar17) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar21 = '\0';
        uVar7 = 0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar18;
        if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar10 = (int)((ulonglong)uVar23 >> 0x20);
        puVar5 = (uint *)uVar23;
        *(undefined4 *)((int)puVar4 + -4) = uVar7;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar6;
        *(uint *)((int)puVar4 + -0x14) = uVar17;
        puVar18 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar10);
        FUN_0ca572b0(iVar10,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar8 = *(int *)(iVar10 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar13 = *(int *)(iVar10 + 0x18);
        uVar7 = *(undefined4 *)(iVar10 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar8 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar7);
        uVar12 = *(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c);
        cVar22 = SBORROW4(uVar12,*(uint *)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (uVar12 == *(uint *)((int)puVar4 + -0x50)) {
          uVar9 = *(uint *)((int)puVar4 + -0x4c);
          uVar17 = *(uint *)((int)puVar4 + -0x48);
          uVar12 = *(uint *)((int)puVar4 + -0x44);
          *puVar5 = *(uint *)((int)puVar4 + -0x50);
          puVar5[1] = uVar9;
          puVar5[2] = uVar17;
          puVar5[3] = uVar12;
          uVar9 = *(uint *)((int)puVar4 + -0x3c);
          uVar17 = *(uint *)((int)puVar4 + -0x38);
          puVar5[4] = *(uint *)((int)puVar4 + -0x40);
          puVar5[5] = uVar9;
          puVar5[6] = uVar17;
          return puVar5;
        }
        uVar20 = 0xca56ef3;
        uVar7 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar6 = (uint *)0x0;
        uVar17 = 0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar20;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar7,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar6 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar6;
        }
      } while( true );
    }
    if ((puVar6[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar10 = FUN_0ca42594(puVar6);
      if (iVar10 < 0) {
        uVar17 = 0;
        iVar10 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar6,uVar17);
        uVar12 = *(uint *)(param_3 + -0xc);
        unaff_r6 = (uint *)(uVar12 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar9 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar17,uStack_38,uStack_34,puStack_30,
                       uStack_2c,uStack_28,uStack_24,unaff_r4,unaff_r5);
          iVar10 = FUN_0ca42720(puVar6);
          if (iVar10 < 0) goto LAB_0ca56cc4;
          puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar6;
        }
        *(uint *)(param_3 + -0xc) = uVar12 & 0xfffffffe;
        uVar12 = uVar12 & 0xfffffffc;
        iVar10 = param_3 + -0x10;
        puVar6[7] = puVar6[7] - uVar12;
        puVar4 = (uint *)(iVar10 + uVar12);
        uVar9 = puVar4[1];
        if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar4 = uVar12;
          puVar4[1] = uVar9 | 2;
        }
        else {
          uVar9 = uVar9 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar4 + uVar9);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar4 + uVar9) != uVar9) goto LAB_0ca56cd8;
          uVar17 = puVar4[3];
          if (uVar17 == 0) goto LAB_0ca56d04;
          uVar19 = puVar4[2];
          *(uint *)(uVar17 + 8) = uVar19;
          if (uVar19 != 0) {
            *(uint *)(uVar19 + 0xc) = puVar4[3];
          }
          uVar12 = uVar12 + uVar9;
          *(uint *)(param_3 + -0xc) = *(uint *)(param_3 + -0xc) & 3 | uVar12;
          *unaff_r6 = uVar12;
          puVar4 = unaff_r6;
        }
        if (*(int *)(param_3 + -0xc) << 0x1e < 0) {
          iVar10 = iVar10 - *(uint *)(param_3 + -0x10);
          uVar9 = *(uint *)(iVar10 + 4);
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (*(uint *)(param_3 + -0x10) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar17 = *(uint *)(iVar10 + 0xc);
          if (uVar17 == 0) goto LAB_0ca56d0c;
          iVar8 = *(int *)(iVar10 + 8);
          *(int *)(uVar17 + 8) = iVar8;
          if (iVar8 != 0) {
            *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar10 + 0xc);
          }
          uVar12 = uVar12 + (uVar9 & 0xfffffffc);
          *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) & 3 | uVar12;
          *puVar4 = uVar12;
        }
        uVar17 = *(uint *)(iVar10 + 4);
        uVar12 = uVar17 & 0xfffffffc;
        uVar9 = uVar17;
        if (uVar12 < 0x10) goto LAB_0ca56cec;
        uVar9 = uVar17 << 0x1f;
        if ((int)uVar9 < 0) goto LAB_0ca56cf8;
        if (uVar12 < 0x400000) {
          iVar13 = (0x1f - LZCOUNT(uVar17 >> 4)) * 0x10;
          iVar8 = iVar13 + 0x2c;
        }
        else {
          iVar8 = 0x14c;
          iVar13 = 0x120;
        }
        uVar9 = iVar13 + (int)puVar6;
        uVar23 = CONCAT44(iVar8 + (int)puVar6,iVar10);
        uVar19 = iVar8 + (int)puVar6;
        uVar2 = *(uint *)(uVar9 + 0x34);
        if (*(uint *)(uVar9 + 0x34) == 0) {
          uVar17 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar17 = uVar2;
          uVar9 = *(uint *)(uVar17 + 4);
          if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar12 <= uVar9)) {
            *(int *)(uVar19 + 8) = iVar10;
            *(uint *)(iVar10 + 8) = uVar17;
            *(uint *)(iVar10 + 0xc) = uVar19;
            *(int *)(uVar17 + 0xc) = iVar10;
            goto LAB_0ca56be2;
          }
          uVar9 = *(uint *)(uVar17 + 8);
          uVar19 = uVar17;
          uVar2 = uVar9;
        } while (uVar9 != 0);
      }
      *(int *)(uVar17 + 8) = iVar10;
      *(uint *)(iVar10 + 8) = uVar9;
      *(uint *)(iVar10 + 0xc) = uVar17;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar6), (int)puVar4 < 0) {
        FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
LAB_0ca56cc4:
        FUN_0ca3dfe4(0x2ccfdb70,0xad,unaff_r6);
LAB_0ca56cce:
        FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
        FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
        FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
        FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
        uVar17 = 0;
        FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
        FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar10 = (int)uVar23;
        *(int *)(uVar9 + 0x34) = iVar10;
        *(uint *)(iVar10 + 8) = uVar17;
        *(int *)(iVar10 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar4;
  }
  *(undefined1 *)(param_3 + 0x18) = 0;
  FUN_0cb66260(iVar10,param_3,4);
  FUN_0cb5fc0c(iVar10 + 0x48,param_3);
  if (*(int *)(iVar10 + 4) == 0) {
LAB_0cb62cc8:
    puVar6 = (uint *)FUN_0cb62414(iVar10,param_3,0);
    return puVar6;
  }
  uVar14 = *(ushort *)(param_3 + 0x14);
  if ((int)((uint)*(byte *)(param_3 + 0x17) << 0x1f) < 0) {
LAB_0cb62c9c:
    if (uVar14 == 0xc35) goto LAB_0cb62ca4;
  }
  else if ((uVar14 != 0x1002) && (uVar14 >> 10 != 0x3f)) {
    uVar9 = FUN_0cb6aa60(uVar14);
    bVar3 = *(byte *)(iVar10 + (uVar9 >> 3) + 0xb1);
    FUN_0cb664a4(iVar10,uVar14);
    if (((uint)bVar3 & 1 << (uVar9 & 7)) == 0) {
      FUN_0cb5f1e4(0x2cd1d4d8,*(undefined2 *)(param_3 + 0x14));
      goto LAB_0cb62cc8;
    }
    uVar14 = *(ushort *)(param_3 + 0x14);
    goto LAB_0cb62c9c;
  }
  if (*(char *)(param_3 + 0x16) != -1) {
    if (*(int *)(iVar10 + 0x60) == 0) {
      *(int *)(iVar10 + 0x60) = param_3;
    }
    puVar15 = *(undefined4 **)(iVar10 + 0x60);
joined_r0x0cb6230e:
    if (puVar15 == (undefined4 *)0x0) {
      puStack_30 = (undefined1 *)0x0;
      puVar6 = (uint *)FUN_0cb66260(iVar10,0,1);
      return puVar6;
    }
    if (*(byte *)(iVar10 + 0x149) == 0) {
      puStack_30 = (undefined1 *)(uint)*(byte *)(iVar10 + 0x149);
      puVar6 = (uint *)FUN_0cb66260(iVar10,puVar15,1);
      return puVar6;
    }
    iVar8 = FUN_0cb62104(iVar10,puVar15[2],*(undefined1 *)((int)puVar15 + 0x16),
                         *(undefined2 *)(puVar15 + 5));
    if (iVar8 != 0) {
      puStack_30 = (undefined1 *)0x0;
      puVar6 = (uint *)FUN_0cb66260(iVar10,puVar15,2);
      return puVar6;
    }
    iVar8 = *(int *)(iVar10 + 0x48);
    if (iVar8 != 0) {
      do {
        if (*(int *)(iVar10 + 0x60) == iVar8) break;
        if (*(short *)(iVar8 + 0x14) == 0xc03) {
          puStack_30 = (undefined1 *)0x0;
          puVar6 = (uint *)FUN_0cb66260(iVar10,puVar15,3);
          return puVar6;
        }
        iVar8 = *(int *)(iVar8 + -8);
      } while (iVar8 != 0);
    }
    puStack_30 = (undefined1 *)0x0;
    FUN_0cb66260(iVar10,puVar15,0);
    puVar16 = *(undefined4 **)(iVar10 + 0x60);
    if ((*(byte *)((int)puVar16 + 0x17) & 6) == 0) goto code_r0x0cb62364;
    goto LAB_0cb62370;
  }
LAB_0cb62ca4:
  FUN_0cb615d0(iVar10,param_3);
  puVar6 = (uint *)FUN_0cb62414(iVar10,param_3,0);
  return puVar6;
code_r0x0cb62364:
  FUN_0cb6cea8(iVar10);
  puVar15 = *(undefined4 **)(iVar10 + 0x60);
  if (puVar15 == puVar16) {
LAB_0cb62370:
    *(undefined4 *)(iVar10 + 0x60) = puVar16[-2];
    puStack_30 = (undefined1 *)FUN_0cbb5f3c(4);
    *puStack_30 = 0;
    *(undefined2 *)(puStack_30 + 2) = *(undefined2 *)(puVar16 + 5);
    uStack_2c = 0x2cd1d4d0;
    uStack_28 = 1;
    uVar7 = FUN_0cb60258(uRam2014f51c,0xdac,1,0xcb628f1);
    *puVar16 = uVar7;
    FUN_0cb615d0(iVar10,puVar16);
    puVar15 = *(undefined4 **)(iVar10 + 0x60);
    *(char *)(iVar10 + 0x149) = *(char *)(iVar10 + 0x149) + -1;
  }
  goto joined_r0x0cb6230e;
}



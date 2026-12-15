// FUN_0cbb449c @ 0xcbb449c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb449c(uint *param_1,undefined4 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  ushort *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  
  iVar14 = *(int *)*puRam2014fb34;
  if (iVar14 == 0) {
    cVar20 = '\0';
    cVar19 = (int)param_3 < 0;
    if (param_3 == (ushort *)0x0) {
      return param_1;
    }
  }
  else {
    do {
      uVar1 = param_3[6];
      uVar13 = FUN_0cb79e44(*(undefined2 *)(iVar14 + 0x10));
      cVar20 = SBORROW4((uint)uVar1,uVar13);
      if (uVar1 == uVar13) {
        uVar1 = *param_3;
        uVar2 = (ushort)((uint)uVar1 << 1);
        *param_3 = uVar2;
        if ((int)((uint)param_3[1] << 0x1a) < 0) {
          uVar13 = *(byte *)(iVar14 + 0x15) & 1;
        }
        else {
          uVar13 = *(byte *)(iVar14 + 0x15) & 1 ^ 1;
        }
        cVar19 = '\0';
        uVar8 = (uint)uVar1 << 1 & 0xff | uVar13;
        *param_3 = uVar2 | (ushort)uVar13;
        iVar10 = FUN_0cbb554c(iVar14,uVar8);
        if (iVar10 == 0) break;
        if ((int)((uint)param_3[1] << 0x1a) < 0) {
          cVar20 = '\0';
          if ((char)param_3[7] == '\0') {
            FUN_0cbb55f4(iVar14,0x73,uVar8);
            *(undefined1 *)(iVar10 + 0x15) = 6;
            *(ushort *)(iVar10 + 10) = *(ushort *)(iVar10 + 10) | 2;
            cVar19 = '\0';
            FUN_0cbb58dc(iVar14,0xe2,*(undefined1 *)(iVar10 + 0x14));
            FUN_0cbb5340(iVar14,0xe0ef,*(undefined1 *)(iVar10 + 0x14));
          }
          else {
            FUN_0cbb55f4(iVar14,0x1f,uVar8);
            *(undefined1 *)(iVar10 + 0x15) = 1;
            cVar19 = '\0';
            FUN_0cbb5bd0(iVar14,iVar10,3,0x10);
          }
          break;
        }
        if ((char)param_3[7] == '\0') {
          FUN_0cbb55f4(iVar14,0x3f,uVar8);
          cVar19 = '\0';
          *(undefined1 *)(iVar10 + 0x15) = 5;
          break;
        }
        uVar13 = (uint)*(byte *)(iVar10 + 0x15);
        cVar20 = SBORROW4(uVar13,3);
        *(ushort *)(iVar10 + 10) = *(ushort *)(iVar10 + 10) | 0x100;
        if (uVar13 == 3) {
          FUN_0cbb55f4(iVar14,0x1f,*(undefined1 *)(iVar10 + 0x14));
        }
        else {
          cVar20 = SBORROW4(uVar13 - 5,1);
          if (uVar13 - 5 < 2) {
            FUN_0cbb55f4(iVar14,0x53,*(undefined1 *)(iVar10 + 0x14));
            cVar19 = '\0';
            *(undefined1 *)(iVar10 + 0x15) = 7;
            break;
          }
        }
        cVar19 = '\0';
        FUN_0cbb40f4(iVar14,iVar10);
        break;
      }
      iVar14 = *(int *)(iVar14 + -8);
      cVar19 = iVar14 < 0;
      cVar20 = '\0';
    } while (iVar14 != 0);
  }
  puVar6 = puRam20133f48;
  puVar5 = param_3 + -4;
  uVar13 = 0x20133f48;
  if (puVar5 == (ushort *)0x0) {
    return puRam20133f48;
  }
  puVar4 = (uint *)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar17 = 0xca56dc5;
    uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar21 >> 0x20);
    puVar7 = (uint *)uVar21;
    if (cVar19 != cVar20) goto code_r0x0ca56e66;
    puStack_20 = puVar6;
    puVar15 = &uStack_28;
    puVar11 = (ushort *)(puVar7[1] & 0xfffffffc);
    uStack_28 = uVar13;
    puStack_24 = puVar5;
    if ((puVar7[1] & 1) == 0) {
      if ((ushort *)0xf < puVar11) {
        puVar5 = (ushort *)puVar7[3];
        puVar6 = *(uint **)(puVar5 + 4);
        if (puVar6 != puVar7) goto LAB_0ca56e2e;
        puVar5 = *(ushort **)(puVar5 + 2);
        if (puVar11 < (ushort *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar5 = (ushort *)puVar6[2];
        if (puVar5 != (ushort *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar21 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)puVar11;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar6 = *(uint **)((int)uVar21 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar6) {
          *(ushort **)(iVar14 + 0xc) = puVar11;
        }
        return puVar6;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((ushort *)0x7 < puVar11) {
      puVar6 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar6;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)puVar11;
      return puVar6;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(puVar5 + 6);
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar6);
      if (unaff_r6 == puVar6) {
        if (*(uint *)(puVar5 + 2) < 4) goto LAB_0ca56e04;
        puVar5 = (ushort *)(*(uint *)(puVar5 + 2) & 0xfffffffc);
        cVar20 = SBORROW4((int)puVar5,(int)puVar11);
        if (puVar11 <= puVar5) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar19 = '\0';
      uVar17 = 0xca56e63;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar4 = puVar15;
      if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar21 >> 0x20);
      puVar7 = (uint *)uVar21;
      *(undefined4 *)((int)puVar4 + -4) = uVar17;
      *(uint **)((int)puVar4 + -8) = puVar4;
      *(uint **)((int)puVar4 + -0xc) = unaff_r6;
      *(uint **)((int)puVar4 + -0x10) = puVar6;
      *(ushort **)((int)puVar4 + -0x14) = puVar5;
      puVar15 = (uint *)((int)puVar4 + -0x50);
      *(undefined4 *)((int)puVar4 + -0x4c) = 0;
      *(undefined4 *)((int)puVar4 + -0x48) = 0;
      *(undefined4 *)((int)puVar4 + -0x44) = 0;
      *(undefined4 *)((int)puVar4 + -0x40) = 0;
      *(undefined4 *)((int)puVar4 + -0x3c) = 0;
      *(undefined4 *)((int)puVar4 + -0x38) = 0;
      *(undefined4 *)((int)puVar4 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
      iVar10 = *(int *)(iVar14 + 0x14);
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
      iVar12 = *(int *)(iVar14 + 0x18);
      uVar17 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
      *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar17);
      puVar11 = (ushort *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
      cVar20 = SBORROW4((int)puVar11,(int)*(ushort **)((int)puVar4 + -0x50));
      *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
      *(int *)((int)puVar4 + -0x3c) = *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
      if (puVar11 == *(ushort **)((int)puVar4 + -0x50)) {
        uVar13 = *(uint *)((int)puVar4 + -0x4c);
        uVar8 = *(uint *)((int)puVar4 + -0x48);
        uVar9 = *(uint *)((int)puVar4 + -0x44);
        *puVar7 = *(uint *)((int)puVar4 + -0x50);
        puVar7[1] = uVar13;
        puVar7[2] = uVar8;
        puVar7[3] = uVar9;
        uVar13 = *(uint *)((int)puVar4 + -0x3c);
        uVar8 = *(uint *)((int)puVar4 + -0x38);
        puVar7[4] = *(uint *)((int)puVar4 + -0x40);
        puVar7[5] = uVar13;
        puVar7[6] = uVar8;
        return puVar7;
      }
      uVar18 = 0xca56ef3;
      uVar17 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar6 = (uint *)0x0;
      puVar5 = (ushort *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)puVar4 + -0x54) = uVar18;
        *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x5c) = 0;
        FUN_0ca5553c(uVar17,(undefined1 *)((int)puVar4 + -0x7c));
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
    iVar14 = FUN_0ca42594(puVar6);
    if (iVar14 < 0) {
      uVar8 = 0;
      puVar5 = (ushort *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar6,puVar5);
      uVar8 = *(uint *)(param_3 + -6);
      unaff_r6 = (uint *)(uVar8 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar13 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar14 = FUN_0ca42720(puVar6);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar6 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar6;
      }
      *(uint *)(param_3 + -6) = uVar8 & 0xfffffffe;
      uVar8 = uVar8 & 0xfffffffc;
      puVar5 = param_3 + -8;
      puVar6[7] = puVar6[7] - uVar8;
      puVar4 = (uint *)((int)puVar5 + uVar8);
      uVar13 = puVar4[1];
      if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar13 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar4 = uVar8;
        puVar4[1] = uVar13 | 2;
      }
      else {
        uVar13 = uVar13 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar4 + uVar13);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar4 + uVar13) != uVar13) goto LAB_0ca56cd8;
        uVar9 = puVar4[3];
        if (uVar9 == 0) goto LAB_0ca56d04;
        uVar16 = puVar4[2];
        *(uint *)(uVar9 + 8) = uVar16;
        if (uVar16 != 0) {
          *(uint *)(uVar16 + 0xc) = puVar4[3];
        }
        uVar8 = uVar8 + uVar13;
        *(uint *)(param_3 + -6) = *(uint *)(param_3 + -6) & 3 | uVar8;
        *unaff_r6 = uVar8;
        puVar4 = unaff_r6;
      }
      if (*(int *)(param_3 + -6) << 0x1e < 0) {
        puVar5 = (ushort *)((int)puVar5 - *(uint *)(param_3 + -8));
        uVar13 = *(uint *)(puVar5 + 2);
        unaff_r6 = (uint *)(uVar13 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 + -8) != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar9 = *(uint *)(puVar5 + 6);
        if (uVar9 == 0) goto LAB_0ca56d0c;
        iVar14 = *(int *)(puVar5 + 4);
        *(int *)(uVar9 + 8) = iVar14;
        if (iVar14 != 0) {
          *(undefined4 *)(iVar14 + 0xc) = *(undefined4 *)(puVar5 + 6);
        }
        uVar8 = uVar8 + (uVar13 & 0xfffffffc);
        *(uint *)(puVar5 + 2) = *(uint *)(puVar5 + 2) & 3 | uVar8;
        *puVar4 = uVar8;
      }
      uVar8 = *(uint *)(puVar5 + 2);
      uVar9 = uVar8 & 0xfffffffc;
      uVar13 = uVar8;
      if (uVar9 < 0x10) goto LAB_0ca56cec;
      uVar13 = uVar8 << 0x1f;
      if ((int)uVar13 < 0) goto LAB_0ca56cf8;
      if (uVar9 < 0x400000) {
        iVar10 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
        iVar14 = iVar10 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar10 = 0x120;
      }
      uVar13 = iVar10 + (int)puVar6;
      uVar21 = CONCAT44(iVar14 + (int)puVar6,puVar5);
      uVar16 = iVar14 + (int)puVar6;
      uVar3 = *(uint *)(uVar13 + 0x34);
      if (*(uint *)(uVar13 + 0x34) == 0) {
        uVar9 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar8 = uVar3;
        uVar13 = *(uint *)(uVar8 + 4);
        if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar9 <= uVar13)) {
          *(ushort **)(uVar16 + 8) = puVar5;
          *(uint *)(puVar5 + 4) = uVar8;
          *(uint *)(puVar5 + 6) = uVar16;
          *(ushort **)(uVar8 + 0xc) = puVar5;
          goto LAB_0ca56be2;
        }
        uVar13 = *(uint *)(uVar8 + 8);
        uVar16 = uVar8;
        uVar3 = uVar13;
      } while (uVar13 != 0);
    }
    *(ushort **)(uVar8 + 8) = puVar5;
    *(uint *)(puVar5 + 4) = uVar13;
    *(uint *)(puVar5 + 6) = uVar8;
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
      uVar9 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar21;
      *(int *)(uVar13 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar9;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
    }
  }
  return puVar4;
}



// FUN_0ca2b800 @ 0xca2b800  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca2b800(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  uint *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  char cVar23;
  bool bVar24;
  char cVar25;
  undefined8 uVar26;
  undefined4 uStack_38;
  int iStack_34;
  uint *puStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  uVar14 = param_1[6];
  puVar2 = param_1;
  if (((char)uVar14 == '\0') || (puVar2 = (uint *)FUN_0ca42be8(0x100), puVar2 == (uint *)0x0)) {
    return puVar2;
  }
  piVar17 = (int *)0x200b8060;
  if ((((*(ushort *)(param_1[4] + 0x10) & 0xd) == 1) && (-1 < *(int *)(iRam200b8060 + 0x4c) << 0x19)
      ) && (iVar5 = FUN_0ca26758(param_1,0xf,puVar2), -1 < iVar5)) {
    uVar6 = *(uint *)(iRam200b8060 + 0x34);
    do {
      bVar24 = uRam200ee61c == 0x7fffffff;
      if ((bVar24) && (bVar24 = (bool)hasExclusiveAccess(0x200ee61c), bVar24)) {
        uRam200ee61c = uVar6;
      }
      if (!bVar24) goto LAB_0ca2b990;
      do {
        uStack_2c = 0;
        puStack_30 = puVar2;
        piVar3 = (int *)FUN_0ca460bc(puVar2,0,0,&iStack_34,0x2012e16c);
        if ((piVar3 != (int *)0x1) || (piVar18 = *(int **)(iStack_34 + 4), piVar18 == (int *)0x0)) {
LAB_0ca2b89c:
          ExclusiveAccess(0x200ee61c);
          bVar24 = uRam200ee61c == (uRam200ee61c & 0x7fffffff);
          if (bVar24) {
            uRam200ee61c = 0x7fffffff;
            piVar3 = (int *)0x0;
          }
          if (!bVar24 || piVar3 != (int *)0x0) {
            FUN_0ca67ffc(0x200ee61c);
          }
          goto LAB_0ca2b838;
        }
        piVar17 = (int *)*piVar18;
        piVar3 = piVar17 + -9;
        if (piVar18 == piVar17) goto LAB_0ca2b89c;
        piVar4 = piVar3;
        piVar9 = (int *)*piVar17;
        cVar23 = '\0';
        do {
          while (piVar3 = piVar9, piVar17 = piVar3 + -9, (uint *)piVar4[8] != param_1) {
            piVar4 = piVar17;
            piVar9 = (int *)*piVar3;
            if (piVar18 == piVar3) {
              if (piVar18[6] != 0) {
                if (cVar23 != '\0') goto LAB_0ca2b926;
                goto LAB_0ca2b89c;
              }
              if (cVar23 == '\0') goto LAB_0ca2b89c;
              goto LAB_0ca2b95c;
            }
          }
          piVar9 = (int *)piVar4[10];
          piVar3[1] = (int)piVar9;
          *piVar9 = piVar4[9];
          FUN_0ca57f88();
          *(undefined1 *)(param_1 + 6) = 0;
          piVar4 = piVar17;
          piVar9 = (int *)*piVar3;
          cVar23 = (char)uVar14;
        } while (piVar18 != piVar3);
        if (piVar18[6] == 0) {
LAB_0ca2b95c:
          if (piVar18 == (int *)*piVar18) {
            puStack_30 = puVar2;
            piVar3 = (int *)FUN_0ca460bc(puVar2,uStack_2c,2,0,0x2012e16c);
          }
          goto LAB_0ca2b89c;
        }
LAB_0ca2b926:
        piVar3 = piVar18 + 2;
        iVar5 = *piVar3;
        if (-1 < piVar18[3] << 0x1d) {
          if (iVar5 < 0) {
LAB_0ca2b952:
            piVar3 = (int *)FUN_0ca67ffc();
          }
          else if (iVar5 != 0x7fffffff) {
            ExclusiveAccess(piVar3);
            iVar12 = *piVar3;
            if (iVar12 == iVar5) {
              *piVar3 = iVar5 + 1;
              param_1 = (uint *)0x0;
            }
            if (iVar12 != iVar5 || param_1 != (uint *)0x0) goto LAB_0ca2b952;
          }
          goto LAB_0ca2b89c;
        }
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0ca2b990:
        iVar5 = FUN_0ca67ca8(0x200ee61c);
      } while ((-1 < iVar5) || ((iVar5 != -4 && (iVar5 != -0x7d))));
      uVar6 = *(uint *)(*piVar17 + 0x34);
    } while( true );
  }
LAB_0ca2b838:
  puVar15 = puRam20133f48;
  puVar10 = puVar2 + -0x804bfe9;
  if ((int)puVar10 < 0) {
    puVar10 = (uint *)((int)puVar2 + 0xdfed015b);
  }
  cVar25 = SBORROW4((int)puVar10,0x200);
  cVar23 = (int)(puVar10 + -0x80) < 0;
  if (puVar10 < (uint *)0x200) {
    bVar8 = 0;
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      uVar21 = getBasePriority();
      bVar8 = (byte)uVar21;
    }
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      setBasePriority(0x80);
    }
    uRam2012ffa0 = uRam2012ffa0 & ~(1 << ((int)puVar10 >> 8 & 0xffU));
    bVar24 = (bool)isCurrentModePrivileged();
    if (bVar24) {
      setBasePriority((uint)bVar8);
    }
    return (uint *)0x2012ffa0;
  }
  uVar14 = 0x20133f48;
  if (puVar2 == (uint *)0x0) {
    return puRam20133f48;
  }
  puVar10 = (uint *)&stack0xfffffff0;
  iVar5 = FUN_0ca57a5c();
  if (iVar5 == 0) {
    uVar21 = 0xca56dc5;
    uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar5 = (int)((ulonglong)uVar26 >> 0x20);
    puVar16 = (uint *)uVar26;
    if (cVar23 != cVar25) goto code_r0x0ca56e66;
    puVar20 = &uStack_28;
    puVar19 = (uint *)(puVar16[1] & 0xfffffffc);
    uStack_28 = uVar14;
    if ((puVar16[1] & 1) == 0) {
      if ((uint *)0xf < puVar19) {
        puVar2 = (uint *)puVar16[3];
        puVar15 = (uint *)puVar2[2];
        if (puVar15 != puVar16) goto LAB_0ca56e2e;
        puVar2 = (uint *)puVar2[1];
        if (puVar19 < (uint *)((uint)puVar2 & 0xfffffffc)) goto LAB_0ca56e36;
        puVar2 = (uint *)puVar15[2];
        if (puVar2 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar5 = (int)((ulonglong)uVar26 >> 0x20);
        *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar19;
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        puVar2 = *(uint **)((int)uVar26 + 4);
        if (*(uint **)(iVar5 + 0xc) < puVar2) {
          *(uint **)(iVar5 + 0xc) = puVar19;
        }
        return puVar2;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((uint *)0x7 < puVar19) {
      puVar2 = (uint *)(*(int *)(iVar5 + 8) + 1);
      *(uint **)(iVar5 + 8) = puVar2;
      *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar19;
      return puVar2;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)puVar2[3];
      cVar23 = SBORROW4((int)unaff_r6,(int)puVar15);
      if (unaff_r6 == puVar15) {
        if (puVar2[1] < 4) goto LAB_0ca56e04;
        puVar2 = (uint *)(puVar2[1] & 0xfffffffc);
        cVar23 = SBORROW4((int)puVar2,(int)puVar19);
        if (puVar19 <= puVar2) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar25 = '\0';
      uVar21 = 0xca56e63;
      uVar26 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar10 = puVar20;
      if (cVar25 != cVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar5 = (int)((ulonglong)uVar26 >> 0x20);
      puVar16 = (uint *)uVar26;
      *(undefined4 *)((int)puVar10 + -4) = uVar21;
      *(uint **)((int)puVar10 + -8) = puVar10;
      *(uint **)((int)puVar10 + -0xc) = unaff_r6;
      *(uint **)((int)puVar10 + -0x10) = puVar15;
      *(uint **)((int)puVar10 + -0x14) = puVar2;
      puVar2 = (uint *)0x0;
      puVar20 = (uint *)((int)puVar10 + -0x50);
      *(undefined4 *)((int)puVar10 + -0x4c) = 0;
      *(undefined4 *)((int)puVar10 + -0x48) = 0;
      *(undefined4 *)((int)puVar10 + -0x44) = 0;
      *(undefined4 *)((int)puVar10 + -0x40) = 0;
      *(undefined4 *)((int)puVar10 + -0x3c) = 0;
      *(undefined4 *)((int)puVar10 + -0x38) = 0;
      *(undefined4 *)((int)puVar10 + -0x50) = 0;
      FUN_0ca56f38(iVar5);
      FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar10 + -0x50));
      iVar12 = *(int *)(iVar5 + 0x14);
      *(int *)((int)puVar10 + -0x40) = *(int *)((int)puVar10 + -0x40) + 0x170;
      iVar13 = *(int *)(iVar5 + 0x18);
      uVar21 = *(undefined4 *)(iVar5 + 0x164);
      *(int *)((int)puVar10 + -0x50) = iVar12 + 0x170;
      *(int *)((int)puVar10 + -0x38) = iVar13 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar10 + -0x34),uVar21);
      puVar19 = (uint *)(*(int *)((int)puVar10 + -0x40) + *(int *)((int)puVar10 + -0x3c));
      cVar23 = SBORROW4((int)puVar19,(int)*(uint **)((int)puVar10 + -0x50));
      *(int *)((int)puVar10 + -0x40) =
           *(int *)((int)puVar10 + -0x40) - *(int *)((int)puVar10 + -0x20);
      *(int *)((int)puVar10 + -0x3c) =
           *(int *)((int)puVar10 + -0x20) + *(int *)((int)puVar10 + -0x3c);
      if (puVar19 == *(uint **)((int)puVar10 + -0x50)) {
        uVar14 = *(uint *)((int)puVar10 + -0x4c);
        uVar6 = *(uint *)((int)puVar10 + -0x48);
        uVar7 = *(uint *)((int)puVar10 + -0x44);
        *puVar16 = *(uint *)((int)puVar10 + -0x50);
        puVar16[1] = uVar14;
        puVar16[2] = uVar6;
        puVar16[3] = uVar7;
        uVar14 = *(uint *)((int)puVar10 + -0x3c);
        uVar6 = *(uint *)((int)puVar10 + -0x38);
        puVar16[4] = *(uint *)((int)puVar10 + -0x40);
        puVar16[5] = uVar14;
        puVar16[6] = uVar6;
        return puVar16;
      }
      uVar22 = 0xca56ef3;
      uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar15 = (uint *)0x0;
      if (cVar23 == '\0') {
        *(undefined4 *)((int)puVar10 + -0x54) = uVar22;
        *(undefined1 **)((int)puVar10 + -0x58) = (undefined1 *)((int)puVar10 + -0x50);
        *(undefined4 *)((int)puVar10 + -0x5c) = 0;
        FUN_0ca5553c(uVar21,(undefined1 *)((int)puVar10 + -0x7c));
        *(undefined4 *)((int)puVar10 + -0x88) = *(undefined4 *)((int)puVar10 + -0x6c);
        *(undefined4 *)((int)puVar10 + -0x8c) = *(undefined4 *)((int)puVar10 + -0x78);
        *(undefined4 *)((int)puVar10 + -0x90) = *(undefined4 *)((int)puVar10 + -0x74);
        *(undefined4 *)((int)puVar10 + -0x94) = *(undefined4 *)((int)puVar10 + -0x7c);
        *(undefined4 *)((int)puVar10 + -0x98) = *(undefined4 *)((int)puVar10 + -0x70);
        puVar2 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar2;
      }
    } while( true );
  }
  if ((puVar15[0x59] == 0) || (puVar10 = (uint *)FUN_0ca55ee0(), (int)puVar10 < 0)) {
    iVar5 = FUN_0ca42594(puVar15);
    if (iVar5 < 0) {
      uVar6 = 0;
      puVar10 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar15,puVar2);
      uVar6 = puVar2[-1];
      puVar16 = (uint *)(uVar6 & 1);
      if (puVar16 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar14 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar2,uStack_38,iStack_34,puStack_30,uStack_2c,
                     uStack_28,unaff_r4,unaff_r5,unaff_r6);
        iVar5 = FUN_0ca42720(puVar15);
        if (iVar5 < 0) goto LAB_0ca56cc4;
        puVar2 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar2;
      }
      puVar2[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar10 = puVar2 + -2;
      puVar15[7] = puVar15[7] - uVar6;
      puVar19 = (uint *)((int)puVar10 + uVar6);
      uVar14 = puVar19[1];
      unaff_r6 = puVar16;
      if ((int)(uVar14 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar14 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar19 = uVar6;
        puVar19[1] = uVar14 | 2;
      }
      else {
        uVar14 = uVar14 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar19 + uVar14);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar19 + uVar14) != uVar14) goto LAB_0ca56cd8;
        uVar7 = puVar19[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar11 = puVar19[2];
        *(uint *)(uVar7 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar19[3];
        }
        uVar6 = uVar6 + uVar14;
        puVar2[-1] = puVar2[-1] & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar19 = unaff_r6;
      }
      if ((int)(puVar2[-1] << 0x1e) < 0) {
        puVar10 = (uint *)((int)puVar10 - puVar2[-2]);
        uVar14 = puVar10[1];
        unaff_r6 = (uint *)(uVar14 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (puVar2[-2] != (uVar14 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = puVar10[3];
        if (uVar7 == 0) goto LAB_0ca56d0c;
        uVar11 = puVar10[2];
        *(uint *)(uVar7 + 8) = uVar11;
        if (uVar11 != 0) {
          *(uint *)(uVar11 + 0xc) = puVar10[3];
        }
        uVar6 = uVar6 + (uVar14 & 0xfffffffc);
        puVar10[1] = puVar10[1] & 3 | uVar6;
        *puVar19 = uVar6;
      }
      uVar6 = puVar10[1];
      uVar7 = uVar6 & 0xfffffffc;
      uVar14 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar14 = uVar6 << 0x1f;
      if ((int)uVar14 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar12 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar5 = iVar12 + 0x2c;
      }
      else {
        iVar5 = 0x14c;
        iVar12 = 0x120;
      }
      uVar14 = iVar12 + (int)puVar15;
      uVar26 = CONCAT44(iVar5 + (int)puVar15,puVar10);
      uVar11 = iVar5 + (int)puVar15;
      uVar1 = *(uint *)(uVar14 + 0x34);
      if (*(uint *)(uVar14 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar14 = *(uint *)(uVar6 + 4);
        if ((uVar14 == 0) || (uVar14 = uVar14 & 0xfffffffc, uVar7 <= uVar14)) {
          *(uint **)(uVar11 + 8) = puVar10;
          puVar10[2] = uVar6;
          puVar10[3] = uVar11;
          *(uint **)(uVar6 + 0xc) = puVar10;
          goto LAB_0ca56be2;
        }
        uVar14 = *(uint *)(uVar6 + 8);
        uVar11 = uVar6;
        uVar1 = uVar14;
      } while (uVar14 != 0);
    }
    *(uint **)(uVar6 + 8) = puVar10;
    puVar10[2] = uVar14;
    puVar10[3] = uVar6;
LAB_0ca56be2:
    while (puVar10 = (uint *)FUN_0ca42720(puVar15), (int)puVar10 < 0) {
      FUN_0ca3dfe4(0x2ccfdb70,0x105,0);
      puVar16 = unaff_r6;
LAB_0ca56cc4:
      FUN_0ca3dfe4(0x2ccfdb70,0xad,puVar16);
      unaff_r6 = puVar16;
LAB_0ca56cce:
      FUN_0ca3dfe4(0x2ccfdb70,0xbc,0);
LAB_0ca56cd8:
      FUN_0ca3dfe4(0x2ccfdb70,200,0);
LAB_0ca56ce2:
      FUN_0ca3dfe4(0x2ccfdb70,0xec,0);
LAB_0ca56cec:
      FUN_0ca3dfe4(0x2ccfdb04,0x169,0);
LAB_0ca56cf8:
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar26 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar5 = (int)uVar26;
      *(int *)(uVar14 + 0x34) = iVar5;
      *(uint *)(iVar5 + 8) = uVar7;
      *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar26 >> 0x20);
    }
  }
  return puVar10;
}



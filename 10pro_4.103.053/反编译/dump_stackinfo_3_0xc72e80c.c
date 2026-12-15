// dump_stackinfo_3 @ 0xc72e80c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * dump_stackinfo_3(uint *param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  if (param_2 == 0) {
    uRam200df860 = 0;
    puVar4 = (uint *)FUN_0c8f7474(0x160020,0x200df860,1);
    if (cRam2010c93c == '\0') {
      return puVar4;
    }
  }
  else {
    if (param_2 != 4) {
      return param_1;
    }
    uRam200df860 = 1;
    puVar4 = (uint *)FUN_0c8f7474(0x160020,0x200df860);
    if (cRam2010c93c == '\0') {
      return puVar4;
    }
  }
  puVar4 = puRam2010c9e0;
  uVar1 = uRam200df860;
  if (puRam2010c9e0 == (uint *)0x0) {
    return (uint *)0x9;
  }
  if (puRam2010c9e0 == (uint *)0x0) {
    return puRam2010c9e0;
  }
  uVar8 = puRam2010c9e0[5];
  puRam2010c9e0[5] = uVar8 + 1;
  puVar5 = puVar4 + 3;
  puVar10 = (uint *)*puVar5;
  puVar3 = puVar4;
  puVar13 = (uint *)*puVar10;
  puStack_20 = unaff_r4;
  if (puVar10 != puVar5) {
    do {
      if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
        puVar3 = (uint *)(*(code *)puVar10[2])(9,uVar1,puVar10[3]);
      }
      bVar20 = puVar13 != puVar5;
      puVar10 = puVar13;
      puVar13 = (uint *)*puVar13;
    } while (bVar20);
    uVar8 = puVar4[5] - 1;
  }
  puVar4[5] = uVar8;
  if ((int)uVar8 < 1) {
    if ((char)puVar4[6] != '\0') {
      puVar3 = (uint *)puVar4[3];
      puVar13 = (uint *)*puVar3;
      puVar10 = puVar3;
      while (puVar15 = puVar13, puVar10 != puVar5) {
        if ((char)puVar10[4] == '\0') {
          puVar3 = puVar10;
          puVar13 = (uint *)*puVar15;
          puVar10 = puVar15;
        }
        else {
          puVar3 = (uint *)puVar10[1];
          puVar15[1] = (uint)puVar3;
          *puVar3 = *puVar10;
          puVar3 = (uint *)FUN_0ca57f88();
          puVar13 = (uint *)*puVar15;
          puVar10 = puVar15;
        }
      }
      *(undefined1 *)(puVar4 + 6) = 0;
    }
    if (*(char *)((int)puVar4 + 0x19) != '\0') {
      if ((code *)puVar4[2] != (code *)0x0) {
        (*(code *)puVar4[2])(puVar4);
      }
      puVar10 = (uint *)puVar4[3];
      iVar6 = (int)puVar10 - (int)puVar5;
      puVar13 = (uint *)*puVar10;
      puVar3 = puRam20133f48;
      while (puVar15 = puVar13, puRam20133f48 = puVar3, puVar10 != puVar5) {
        puVar3 = (uint *)puVar10[1];
        puVar15[1] = (uint)puVar3;
        *puVar3 = *puVar10;
        FUN_0ca57f88();
        iVar6 = (int)puVar15 - (int)puVar5;
        puVar13 = (uint *)*puVar15;
        puVar3 = puRam20133f48;
        puVar10 = puVar15;
      }
      cVar19 = SBORROW4((int)puVar10,(int)puVar5);
      cVar18 = iVar6 < 0;
      uVar8 = 0x20133f48;
      if (puVar4 == (uint *)0x0) {
        return puVar3;
      }
      puVar5 = (uint *)&stack0xfffffff0;
      iVar6 = FUN_0ca57a5c();
      if (iVar6 == 0) {
        uVar16 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar6 = (int)((ulonglong)uVar21 >> 0x20);
        puVar10 = (uint *)uVar21;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_24 = puVar4;
        puVar15 = &uStack_28;
        puVar13 = (uint *)(puVar10[1] & 0xfffffffc);
        uStack_28 = uVar8;
        puStack_20 = puVar3;
        if ((puVar10[1] & 1) == 0) {
          if ((uint *)0xf < puVar13) {
            puVar4 = (uint *)puVar10[3];
            puVar3 = (uint *)puVar4[2];
            if (puVar3 != puVar10) goto LAB_0ca56e2e;
            puVar4 = (uint *)puVar4[1];
            if (puVar13 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar4 = (uint *)puVar3[2];
            if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar6 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar13;
            *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
            puVar4 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar6 + 0xc) < puVar4) {
              *(uint **)(iVar6 + 0xc) = puVar13;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar13) {
          puVar4 = (uint *)(*(int *)(iVar6 + 8) + 1);
          *(uint **)(iVar6 + 8) = puVar4;
          *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar13;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar4[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar3);
          if (unaff_r6 == puVar3) {
            if (puVar4[1] < 4) goto LAB_0ca56e04;
            puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)puVar4,(int)puVar13);
            if (puVar13 <= puVar4) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar5 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar6 = (int)((ulonglong)uVar21 >> 0x20);
          puVar10 = (uint *)uVar21;
          *(undefined4 *)((int)puVar5 + -4) = uVar16;
          *(uint **)((int)puVar5 + -8) = puVar5;
          *(uint **)((int)puVar5 + -0xc) = unaff_r6;
          *(uint **)((int)puVar5 + -0x10) = puVar3;
          *(uint **)((int)puVar5 + -0x14) = puVar4;
          puVar4 = (uint *)0x0;
          puVar15 = (uint *)((int)puVar5 + -0x50);
          *(undefined4 *)((int)puVar5 + -0x4c) = 0;
          *(undefined4 *)((int)puVar5 + -0x48) = 0;
          *(undefined4 *)((int)puVar5 + -0x44) = 0;
          *(undefined4 *)((int)puVar5 + -0x40) = 0;
          *(undefined4 *)((int)puVar5 + -0x3c) = 0;
          *(undefined4 *)((int)puVar5 + -0x38) = 0;
          *(undefined4 *)((int)puVar5 + -0x50) = 0;
          FUN_0ca56f38(iVar6);
          FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar5 + -0x50));
          iVar12 = *(int *)(iVar6 + 0x14);
          *(int *)((int)puVar5 + -0x40) = *(int *)((int)puVar5 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar6 + 0x18);
          uVar16 = *(undefined4 *)(iVar6 + 0x164);
          *(int *)((int)puVar5 + -0x50) = iVar12 + 0x170;
          *(int *)((int)puVar5 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar5 + -0x34),uVar16);
          puVar13 = (uint *)(*(int *)((int)puVar5 + -0x40) + *(int *)((int)puVar5 + -0x3c));
          cVar18 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar5 + -0x50));
          *(int *)((int)puVar5 + -0x40) =
               *(int *)((int)puVar5 + -0x40) - *(int *)((int)puVar5 + -0x20);
          *(int *)((int)puVar5 + -0x3c) =
               *(int *)((int)puVar5 + -0x20) + *(int *)((int)puVar5 + -0x3c);
          if (puVar13 == *(uint **)((int)puVar5 + -0x50)) {
            uVar8 = *(uint *)((int)puVar5 + -0x4c);
            uVar7 = *(uint *)((int)puVar5 + -0x48);
            uVar9 = *(uint *)((int)puVar5 + -0x44);
            *puVar10 = *(uint *)((int)puVar5 + -0x50);
            puVar10[1] = uVar8;
            puVar10[2] = uVar7;
            puVar10[3] = uVar9;
            uVar8 = *(uint *)((int)puVar5 + -0x3c);
            uVar7 = *(uint *)((int)puVar5 + -0x38);
            puVar10[4] = *(uint *)((int)puVar5 + -0x40);
            puVar10[5] = uVar8;
            puVar10[6] = uVar7;
            return puVar10;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar3 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar5 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar5 + -0x58) = (undefined1 *)((int)puVar5 + -0x50);
            *(undefined4 *)((int)puVar5 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar5 + -0x7c));
            *(undefined4 *)((int)puVar5 + -0x88) = *(undefined4 *)((int)puVar5 + -0x6c);
            *(undefined4 *)((int)puVar5 + -0x8c) = *(undefined4 *)((int)puVar5 + -0x78);
            *(undefined4 *)((int)puVar5 + -0x90) = *(undefined4 *)((int)puVar5 + -0x74);
            *(undefined4 *)((int)puVar5 + -0x94) = *(undefined4 *)((int)puVar5 + -0x7c);
            *(undefined4 *)((int)puVar5 + -0x98) = *(undefined4 *)((int)puVar5 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar3[0x59] == 0) || (puVar5 = (uint *)FUN_0ca55ee0(), (int)puVar5 < 0)) {
        iVar6 = FUN_0ca42594(puVar3);
        if (iVar6 < 0) {
          uVar7 = 0;
          puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar3,puVar4);
          uVar7 = puVar4[-1];
          unaff_r6 = (uint *)(uVar7 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar8 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
            iVar6 = FUN_0ca42720(puVar3);
            if (iVar6 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          puVar4[-1] = uVar7 & 0xfffffffe;
          uVar7 = uVar7 & 0xfffffffc;
          puVar5 = puVar4 + -2;
          puVar3[7] = puVar3[7] - uVar7;
          puVar10 = (uint *)((int)puVar5 + uVar7);
          uVar8 = puVar10[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar10 = uVar7;
            puVar10[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar10 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar10 + uVar8) != uVar8) goto LAB_0ca56cd8;
            uVar9 = puVar10[3];
            if (uVar9 == 0) goto LAB_0ca56d04;
            uVar11 = puVar10[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar10[3];
            }
            uVar7 = uVar7 + uVar8;
            puVar4[-1] = puVar4[-1] & 3 | uVar7;
            *unaff_r6 = uVar7;
            puVar10 = unaff_r6;
          }
          if ((int)(puVar4[-1] << 0x1e) < 0) {
            puVar5 = (uint *)((int)puVar5 - puVar4[-2]);
            uVar8 = puVar5[1];
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar9 = puVar5[3];
            if (uVar9 == 0) goto LAB_0ca56d0c;
            uVar11 = puVar5[2];
            *(uint *)(uVar9 + 8) = uVar11;
            if (uVar11 != 0) {
              *(uint *)(uVar11 + 0xc) = puVar5[3];
            }
            uVar7 = uVar7 + (uVar8 & 0xfffffffc);
            puVar5[1] = puVar5[1] & 3 | uVar7;
            *puVar10 = uVar7;
          }
          uVar7 = puVar5[1];
          uVar9 = uVar7 & 0xfffffffc;
          uVar8 = uVar7;
          if (uVar9 < 0x10) goto LAB_0ca56cec;
          uVar8 = uVar7 << 0x1f;
          if ((int)uVar8 < 0) goto LAB_0ca56cf8;
          if (uVar9 < 0x400000) {
            iVar12 = (0x1f - LZCOUNT(uVar7 >> 4)) * 0x10;
            iVar6 = iVar12 + 0x2c;
          }
          else {
            iVar6 = 0x14c;
            iVar12 = 0x120;
          }
          uVar8 = iVar12 + (int)puVar3;
          uVar21 = CONCAT44(iVar6 + (int)puVar3,puVar5);
          uVar11 = iVar6 + (int)puVar3;
          uVar2 = *(uint *)(uVar8 + 0x34);
          if (*(uint *)(uVar8 + 0x34) == 0) {
            uVar9 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar7 = uVar2;
            uVar8 = *(uint *)(uVar7 + 4);
            if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
              *(uint **)(uVar11 + 8) = puVar5;
              puVar5[2] = uVar7;
              puVar5[3] = uVar11;
              *(uint **)(uVar7 + 0xc) = puVar5;
              goto LAB_0ca56be2;
            }
            uVar8 = *(uint *)(uVar7 + 8);
            uVar11 = uVar7;
            uVar2 = uVar8;
          } while (uVar8 != 0);
        }
        *(uint **)(uVar7 + 8) = puVar5;
        puVar5[2] = uVar8;
        puVar5[3] = uVar7;
LAB_0ca56be2:
        while (puVar5 = (uint *)FUN_0ca42720(puVar3), (int)puVar5 < 0) {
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
          iVar6 = (int)uVar21;
          *(int *)(uVar8 + 0x34) = iVar6;
          *(uint *)(iVar6 + 8) = uVar9;
          *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar5;
    }
  }
  return puVar3;
}



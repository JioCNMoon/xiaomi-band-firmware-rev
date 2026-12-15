// FUN_0c8a4ad8 @ 0xc8a4ad8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint * FUN_0c8a4ad8(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 unaff_r4;
  uint *puVar14;
  undefined4 unaff_r5;
  int *piVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint uVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (param_1[3] != 0) {
    for (iVar11 = *(int *)(iRam200eb200 + 4); iRam200eb200 != iVar11; iVar11 = *(int *)(iVar11 + 4))
    {
      if (*(short *)(iVar11 + 0x14) == (short)param_1[5]) {
        return param_1;
      }
    }
    if (*(char *)((int)param_1 + 0x17) == '\0') {
      *(undefined1 *)((int)param_1 + 0x17) = 1;
    }
    if ((char)param_1[6] == '\0') {
      *(undefined1 *)(param_1 + 6) = 1;
    }
    piVar2 = (int *)func_0x0c596660(0x54);
    if (piVar2 != (int *)0x0) {
      func_0x0c595e00(piVar2,0,0x54);
      func_0x0c595e30(piVar2,param_1,0x54);
      iVar11 = FUN_0ca4e878(param_1[3]);
      piVar2[3] = iVar11;
      if (param_1[4] != 0) {
        iVar11 = FUN_0ca4e878();
        piVar2[4] = iVar11;
      }
      if (param_1[7] != 0) {
        iVar11 = FUN_0ca4e878();
        piVar2[7] = iVar11;
      }
      if (param_1[8] != 0) {
        iVar11 = FUN_0ca4e878();
        piVar2[8] = iVar11;
      }
    }
    iVar11 = iRam200eb200;
    iVar9 = *(int *)(iRam200eb200 + 4);
    *piVar2 = iRam200eb200;
    piVar2[1] = iVar9;
    **(undefined4 **)(iVar11 + 4) = piVar2;
    *(int **)(iVar11 + 4) = piVar2;
    if (piVar2[2] == 0) {
      piVar2[2] = 0x200eb1a0;
    }
    iVar11 = (param_3 + 2) * 4;
    param_1 = (uint *)FUN_0ca57fd4(iVar11);
    piVar2[0xf] = (int)param_1;
    cVar20 = '\0';
    if (param_1 != (uint *)0x0) {
      func_0x0c596e18(param_1,0,iVar11);
      iVar11 = piVar2[0xf];
      uVar3 = FUN_0c913344(10);
      *(undefined4 *)(iVar11 + 4) = uVar3;
      cVar20 = '\0';
      if (*(int *)((short *)piVar2[0xf] + 2) != 0) {
        *(short *)piVar2[0xf] = (short)param_3;
        if (param_3 != 0) {
          iVar11 = 0;
          piVar15 = (int *)(param_2 + -4);
          do {
            piVar15 = piVar15 + 1;
            (*pcRam200eadec)(*piVar15);
            iVar9 = *piVar15;
            *(int *)(piVar2[0xf] + (iVar11 + 2) * 4) = iVar9;
            iVar11 = iVar11 + 1;
            FUN_0c9133c4(*(undefined4 *)(piVar2[0xf] + 4),*(undefined4 *)(iVar9 + 0x10));
          } while (iVar11 != param_3);
        }
        sRam200eb20c = (short)param_3 + sRam200eb20c;
        sRam200eb208 = sRam200eb208 + 1;
        *(byte *)(piVar2 + 0x13) = *(byte *)(piVar2 + 0x13) & 0xfe;
        FUN_0c9133c4(uRam200eb214,piVar2[3],piVar2);
        iVar11 = piVar2[3];
        puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
        if (puVar4 == (undefined4 *)0x0) {
          puVar14 = (uint *)0xffffffff;
        }
        else {
          *puVar4 = 0x1c;
          puVar4[1] = iVar11;
          puVar4[2] = 0;
          puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
          cVar20 = cRam20118b18;
          if (puVar5 != (undefined4 *)0x0) {
            puVar5[1] = puRam200eb418;
            puVar5[2] = puVar4;
            *puVar5 = 0x200eb414;
            *puRam200eb418 = puVar5;
            puRam200eb418 = puVar5;
            if (cVar20 == '\0') {
              cRam20118b18 = '\x01';
              FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
            }
            FUN_0c27ea2c(0x20118ad4);
            return (uint *)0x0;
          }
          FUN_0ca57f88(puVar4);
          puVar14 = (uint *)0xfffffffe;
        }
        return puVar14;
      }
      param_1 = (uint *)FUN_0ca57f88();
      piVar2[0xf] = 0;
    }
    iVar11 = *piVar2;
    if ((iVar11 != 0) || (cVar20 = '\0', (int *)piVar2[1] != (int *)0x0)) {
      *(int *)piVar2[1] = iVar11;
      *(int *)(iVar11 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      piStack_24 = (int *)(*(code *)piVar2[9])(piVar2);
      cVar19 = '\0';
      uStack_28 = 0x2cdfb3ac;
      FUN_0ca4ef40(4,0,0x2ccc36b8,0x2ccc36ac);
      if (piVar2[3] != 0) {
        FUN_0ca57f88();
      }
      if (piVar2[4] != 0) {
        FUN_0ca57f88();
      }
      if (piVar2[7] != 0) {
        FUN_0ca57f88();
      }
      if (piVar2[8] != 0) {
        FUN_0ca57f88();
      }
      puVar14 = puRam20133f48;
      uVar13 = 0x20133f48;
      if (piVar2 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar6 = (uint *)&stack0xfffffff0;
      iVar11 = FUN_0ca57a5c();
      if (iVar11 == 0) {
        uVar3 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar11 = (int)((ulonglong)uVar21 >> 0x20);
        puVar7 = (uint *)uVar21;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puVar16 = &uStack_28;
        piVar15 = (int *)(puVar7[1] & 0xfffffffc);
        uStack_28 = uVar13;
        piStack_24 = piVar2;
        if ((puVar7[1] & 1) == 0) {
          if ((int *)0xf < piVar15) {
            piVar2 = (int *)puVar7[3];
            puVar14 = (uint *)piVar2[2];
            if (puVar14 != puVar7) goto LAB_0ca56e2e;
            piVar2 = (int *)piVar2[1];
            if (piVar15 < (int *)((uint)piVar2 & 0xfffffffc)) goto LAB_0ca56e36;
            piVar2 = (int *)puVar14[2];
            if (piVar2 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar11 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)piVar15;
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            puVar14 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar11 + 0xc) < puVar14) {
              *(int **)(iVar11 + 0xc) = piVar15;
            }
            return puVar14;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((int *)0x7 < piVar15) {
          puVar14 = (uint *)(*(int *)(iVar11 + 8) + 1);
          *(uint **)(iVar11 + 8) = puVar14;
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)piVar15;
          return puVar14;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)piVar2[3];
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar14);
          if (unaff_r6 == puVar14) {
            if ((uint)piVar2[1] < 4) goto LAB_0ca56e04;
            piVar2 = (int *)(piVar2[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)piVar2,(int)piVar15);
            if (piVar15 <= piVar2) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar3 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar6 = puVar16;
          if (cVar19 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar11 = (int)((ulonglong)uVar21 >> 0x20);
          puVar7 = (uint *)uVar21;
          *(undefined4 *)((int)puVar6 + -4) = uVar3;
          *(uint **)((int)puVar6 + -8) = puVar6;
          *(uint **)((int)puVar6 + -0xc) = unaff_r6;
          *(uint **)((int)puVar6 + -0x10) = puVar14;
          *(int **)((int)puVar6 + -0x14) = piVar2;
          puVar16 = (uint *)((int)puVar6 + -0x50);
          *(undefined4 *)((int)puVar6 + -0x4c) = 0;
          *(undefined4 *)((int)puVar6 + -0x48) = 0;
          *(undefined4 *)((int)puVar6 + -0x44) = 0;
          *(undefined4 *)((int)puVar6 + -0x40) = 0;
          *(undefined4 *)((int)puVar6 + -0x3c) = 0;
          *(undefined4 *)((int)puVar6 + -0x38) = 0;
          *(undefined4 *)((int)puVar6 + -0x50) = 0;
          FUN_0ca56f38(iVar11);
          FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)puVar6 + -0x50));
          iVar9 = *(int *)(iVar11 + 0x14);
          *(int *)((int)puVar6 + -0x40) = *(int *)((int)puVar6 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar11 + 0x18);
          uVar3 = *(undefined4 *)(iVar11 + 0x164);
          *(int *)((int)puVar6 + -0x50) = iVar9 + 0x170;
          *(int *)((int)puVar6 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar6 + -0x34),uVar3);
          piVar15 = (int *)(*(int *)((int)puVar6 + -0x40) + *(int *)((int)puVar6 + -0x3c));
          cVar20 = SBORROW4((int)piVar15,(int)*(int **)((int)puVar6 + -0x50));
          *(int *)((int)puVar6 + -0x40) =
               *(int *)((int)puVar6 + -0x40) - *(int *)((int)puVar6 + -0x20);
          *(int *)((int)puVar6 + -0x3c) =
               *(int *)((int)puVar6 + -0x20) + *(int *)((int)puVar6 + -0x3c);
          if (piVar15 == *(int **)((int)puVar6 + -0x50)) {
            uVar13 = *(uint *)((int)puVar6 + -0x4c);
            uVar8 = *(uint *)((int)puVar6 + -0x48);
            uVar10 = *(uint *)((int)puVar6 + -0x44);
            *puVar7 = *(uint *)((int)puVar6 + -0x50);
            puVar7[1] = uVar13;
            puVar7[2] = uVar8;
            puVar7[3] = uVar10;
            uVar13 = *(uint *)((int)puVar6 + -0x3c);
            uVar8 = *(uint *)((int)puVar6 + -0x38);
            puVar7[4] = *(uint *)((int)puVar6 + -0x40);
            puVar7[5] = uVar13;
            puVar7[6] = uVar8;
            return puVar7;
          }
          uVar18 = 0xca56ef3;
          uVar3 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          piVar2 = (int *)0x0;
          if (cVar20 == '\0') {
            *(undefined4 *)((int)puVar6 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar6 + -0x58) = (undefined1 *)((int)puVar6 + -0x50);
            *(undefined4 *)((int)puVar6 + -0x5c) = 0;
            FUN_0ca5553c(uVar3,(undefined1 *)((int)puVar6 + -0x7c));
            *(undefined4 *)((int)puVar6 + -0x88) = *(undefined4 *)((int)puVar6 + -0x6c);
            *(undefined4 *)((int)puVar6 + -0x8c) = *(undefined4 *)((int)puVar6 + -0x78);
            *(undefined4 *)((int)puVar6 + -0x90) = *(undefined4 *)((int)puVar6 + -0x74);
            *(undefined4 *)((int)puVar6 + -0x94) = *(undefined4 *)((int)puVar6 + -0x7c);
            *(undefined4 *)((int)puVar6 + -0x98) = *(undefined4 *)((int)puVar6 + -0x70);
            puVar14 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar14;
          }
        } while( true );
      }
      if ((puVar14[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar11 = FUN_0ca42594(puVar14);
        if (iVar11 < 0) {
          uVar8 = 0;
          piVar15 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar14,piVar2);
          uVar8 = piVar2[-1];
          unaff_r6 = (uint *)(uVar8 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar13 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,piVar2,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,piStack_24,unaff_r4,unaff_r5);
            iVar11 = FUN_0ca42720(puVar14);
            if (iVar11 < 0) goto LAB_0ca56cc4;
            puVar14 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar14;
          }
          piVar2[-1] = uVar8 & 0xfffffffe;
          uVar8 = uVar8 & 0xfffffffc;
          piVar15 = piVar2 + -2;
          puVar14[7] = puVar14[7] - uVar8;
          puVar6 = (uint *)((int)piVar15 + uVar8);
          uVar13 = puVar6[1];
          if ((int)(uVar13 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar13 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar8;
            puVar6[1] = uVar13 | 2;
          }
          else {
            uVar13 = uVar13 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar6 + uVar13);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar6 + uVar13) != uVar13) goto LAB_0ca56cd8;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar17 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar17;
            if (uVar17 != 0) {
              *(uint *)(uVar17 + 0xc) = puVar6[3];
            }
            uVar8 = uVar8 + uVar13;
            piVar2[-1] = piVar2[-1] & 3U | uVar8;
            *unaff_r6 = uVar8;
            puVar6 = unaff_r6;
          }
          if (piVar2[-1] << 0x1e < 0) {
            piVar15 = (int *)((int)piVar15 - piVar2[-2]);
            uVar13 = piVar15[1];
            unaff_r6 = (uint *)(uVar13 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (piVar2[-2] != (uVar13 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = piVar15[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            iVar11 = piVar15[2];
            *(int *)(uVar10 + 8) = iVar11;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 0xc) = piVar15[3];
            }
            uVar8 = uVar8 + (uVar13 & 0xfffffffc);
            piVar15[1] = piVar15[1] & 3U | uVar8;
            *puVar6 = uVar8;
          }
          uVar8 = piVar15[1];
          uVar10 = uVar8 & 0xfffffffc;
          uVar13 = uVar8;
          if (uVar10 < 0x10) goto LAB_0ca56cec;
          uVar13 = uVar8 << 0x1f;
          if ((int)uVar13 < 0) goto LAB_0ca56cf8;
          if (uVar10 < 0x400000) {
            iVar9 = (0x1f - LZCOUNT(uVar8 >> 4)) * 0x10;
            iVar11 = iVar9 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar9 = 0x120;
          }
          uVar13 = iVar9 + (int)puVar14;
          uVar21 = CONCAT44(iVar11 + (int)puVar14,piVar15);
          uVar17 = iVar11 + (int)puVar14;
          uVar1 = *(uint *)(uVar13 + 0x34);
          if (*(uint *)(uVar13 + 0x34) == 0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar8 = uVar1;
            uVar13 = *(uint *)(uVar8 + 4);
            if ((uVar13 == 0) || (uVar13 = uVar13 & 0xfffffffc, uVar10 <= uVar13)) {
              *(int **)(uVar17 + 8) = piVar15;
              piVar15[2] = uVar8;
              piVar15[3] = uVar17;
              *(int **)(uVar8 + 0xc) = piVar15;
              goto LAB_0ca56be2;
            }
            uVar13 = *(uint *)(uVar8 + 8);
            uVar17 = uVar8;
            uVar1 = uVar13;
          } while (uVar13 != 0);
        }
        *(int **)(uVar8 + 8) = piVar15;
        piVar15[2] = uVar13;
        piVar15[3] = uVar8;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar14), (int)puVar6 < 0) {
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
          uVar10 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar11 = (int)uVar21;
          *(int *)(uVar13 + 0x34) = iVar11;
          *(uint *)(iVar11 + 8) = uVar10;
          *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar6;
    }
  }
  return param_1;
}



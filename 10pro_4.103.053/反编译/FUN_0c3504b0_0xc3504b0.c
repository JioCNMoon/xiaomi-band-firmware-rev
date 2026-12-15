// FUN_0c3504b0 @ 0xc3504b0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c3504b0(uint *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int *piVar15;
  uint *unaff_r6;
  int **ppiVar16;
  int **ppiVar17;
  uint uVar18;
  undefined4 uVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int *piStack_28;
  undefined4 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  iVar11 = *param_4;
  switch(iVar11) {
  case 0x44:
    puVar3 = (undefined4 *)FUN_0ca57fd4(0x10);
    puStack_24 = (undefined4 *)(uint)*(ushort *)((int)param_4 + 0x62);
    puStack_20 = (uint *)0x200d3408;
    piStack_28 = param_4 + 0x59;
    puVar3[2] = param_4[0xf];
    *puVar3 = param_3;
    iVar11 = param_4[0x18];
    puVar3[3] = param_4[0x10];
    param_1 = (uint *)FUN_0c35bfe4(puVar3,param_4 + 0x11,param_4 + 0x19,(short)iVar11);
    param_4[3] = (int)param_1;
    param_4[4] = 0;
    puVar5 = puRam20133f48;
    if (param_1 == (uint *)0x0) {
      cVar21 = SCARRY4((int)&puStack_18,4);
      cVar20 = (int)&stack0xffffffec < 0;
      piVar4 = (int *)0x20133f48;
      if (puVar3 == (undefined4 *)0x0) {
        return puRam20133f48;
      }
      ppiVar17 = (int **)&stack0xfffffff0;
      iVar11 = FUN_0ca57a5c();
      if (iVar11 == 0) {
        uVar14 = 0xca56dc5;
        uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar11 = (int)((ulonglong)uVar22 >> 0x20);
        puVar6 = (uint *)uVar22;
        if (cVar20 != cVar21) goto code_r0x0ca56e66;
        puStack_20 = puVar5;
        ppiVar16 = &piStack_28;
        puVar7 = (undefined4 *)(puVar6[1] & 0xfffffffc);
        piStack_28 = piVar4;
        puStack_24 = puVar3;
        puStack_18 = (undefined1 *)ppiVar17;
        if ((puVar6[1] & 1) == 0) {
          if ((undefined4 *)0xf < puVar7) {
            puVar3 = (undefined4 *)puVar6[3];
            puVar5 = (uint *)puVar3[2];
            if (puVar5 != puVar6) goto LAB_0ca56e2e;
            puVar3 = (undefined4 *)puVar3[1];
            if (puVar7 < (undefined4 *)((uint)puVar3 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar3 = (undefined4 *)puVar5[2];
            if (puVar3 != (undefined4 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar11 = (int)((ulonglong)uVar22 >> 0x20);
            *(int *)(iVar11 + 0x14) = *(int *)(iVar11 + 0x14) + (int)puVar7;
            *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
            puVar5 = *(uint **)((int)uVar22 + 4);
            if (*(uint **)(iVar11 + 0xc) < puVar5) {
              *(undefined4 **)(iVar11 + 0xc) = puVar7;
            }
            return puVar5;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((undefined4 *)0x7 < puVar7) {
          puVar5 = (uint *)(*(int *)(iVar11 + 8) + 1);
          *(uint **)(iVar11 + 8) = puVar5;
          *(int *)(iVar11 + 0x10) = *(int *)(iVar11 + 0x10) + (int)puVar7;
          return puVar5;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)puVar3[3];
          cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
          if (unaff_r6 == puVar5) {
            if ((uint)puVar3[1] < 4) goto LAB_0ca56e04;
            puVar3 = (undefined4 *)(puVar3[1] & 0xfffffffc);
            cVar20 = SBORROW4((int)puVar3,(int)puVar7);
            if (puVar7 <= puVar3) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar21 = '\0';
          uVar14 = 0xca56e63;
          uVar22 = FUN_0ca3dfe4(0x2ccfdb94);
          ppiVar17 = ppiVar16;
          if (cVar21 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar11 = (int)((ulonglong)uVar22 >> 0x20);
          puVar6 = (uint *)uVar22;
          *(undefined4 *)((int)ppiVar17 + -4) = uVar14;
          *(int ***)((int)ppiVar17 + -8) = ppiVar17;
          *(uint **)((int)ppiVar17 + -0xc) = unaff_r6;
          *(uint **)((int)ppiVar17 + -0x10) = puVar5;
          *(undefined4 **)((int)ppiVar17 + -0x14) = puVar3;
          ppiVar16 = (int **)((int)ppiVar17 + -0x50);
          *(undefined4 *)((int)ppiVar17 + -0x4c) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x48) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x44) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x40) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x3c) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x38) = 0;
          *(undefined4 *)((int)ppiVar17 + -0x50) = 0;
          FUN_0ca56f38(iVar11);
          FUN_0ca572b0(iVar11,0xca56dc9,(undefined1 *)((int)ppiVar17 + -0x50));
          iVar9 = *(int *)(iVar11 + 0x14);
          *(int *)((int)ppiVar17 + -0x40) = *(int *)((int)ppiVar17 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar11 + 0x18);
          uVar14 = *(undefined4 *)(iVar11 + 0x164);
          *(int *)((int)ppiVar17 + -0x50) = iVar9 + 0x170;
          *(int *)((int)ppiVar17 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)ppiVar17 + -0x34),uVar14);
          puVar7 = (undefined4 *)(*(int *)((int)ppiVar17 + -0x40) + *(int *)((int)ppiVar17 + -0x3c))
          ;
          cVar20 = SBORROW4((int)puVar7,(int)*(undefined4 **)((int)ppiVar17 + -0x50));
          *(int *)((int)ppiVar17 + -0x40) =
               *(int *)((int)ppiVar17 + -0x40) - *(int *)((int)ppiVar17 + -0x20);
          *(int *)((int)ppiVar17 + -0x3c) =
               *(int *)((int)ppiVar17 + -0x20) + *(int *)((int)ppiVar17 + -0x3c);
          if (puVar7 == *(undefined4 **)((int)ppiVar17 + -0x50)) {
            uVar2 = *(uint *)((int)ppiVar17 + -0x4c);
            uVar10 = *(uint *)((int)ppiVar17 + -0x48);
            uVar18 = *(uint *)((int)ppiVar17 + -0x44);
            *puVar6 = *(uint *)((int)ppiVar17 + -0x50);
            puVar6[1] = uVar2;
            puVar6[2] = uVar10;
            puVar6[3] = uVar18;
            uVar2 = *(uint *)((int)ppiVar17 + -0x3c);
            uVar10 = *(uint *)((int)ppiVar17 + -0x38);
            puVar6[4] = *(uint *)((int)ppiVar17 + -0x40);
            puVar6[5] = uVar2;
            puVar6[6] = uVar10;
            return puVar6;
          }
          uVar19 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar5 = (uint *)0x0;
          puVar3 = (undefined4 *)0x0;
          if (cVar20 == '\0') {
            *(undefined4 *)((int)ppiVar17 + -0x54) = uVar19;
            *(undefined1 **)((int)ppiVar17 + -0x58) = (undefined1 *)((int)ppiVar17 + -0x50);
            *(undefined4 *)((int)ppiVar17 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)ppiVar17 + -0x7c));
            *(undefined4 *)((int)ppiVar17 + -0x88) = *(undefined4 *)((int)ppiVar17 + -0x6c);
            *(undefined4 *)((int)ppiVar17 + -0x8c) = *(undefined4 *)((int)ppiVar17 + -0x78);
            *(undefined4 *)((int)ppiVar17 + -0x90) = *(undefined4 *)((int)ppiVar17 + -0x74);
            *(undefined4 *)((int)ppiVar17 + -0x94) = *(undefined4 *)((int)ppiVar17 + -0x7c);
            *(undefined4 *)((int)ppiVar17 + -0x98) = *(undefined4 *)((int)ppiVar17 + -0x70);
            puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar5;
          }
        } while( true );
      }
      if ((puVar5[0x59] == 0) || (puVar6 = (uint *)FUN_0ca55ee0(), (int)puVar6 < 0)) {
        iVar11 = FUN_0ca42594(puVar5);
        if (iVar11 < 0) {
          piVar13 = (int *)0x0;
          puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar5,puVar3);
          uVar2 = puVar3[-1];
          unaff_r6 = (uint *)(uVar2 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            piVar4 = (int *)0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar3,uStack_38,uStack_34,uStack_30,
                         uStack_2c,piStack_28,puStack_24,puStack_20,uStack_1c);
            iVar11 = FUN_0ca42720(puVar5);
            if (iVar11 < 0) goto LAB_0ca56cc4;
            puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar5;
          }
          puVar3[-1] = uVar2 & 0xfffffffe;
          uVar2 = uVar2 & 0xfffffffc;
          puVar7 = puVar3 + -2;
          puVar5[7] = puVar5[7] - uVar2;
          puVar6 = (uint *)((int)puVar7 + uVar2);
          piVar4 = (int *)puVar6[1];
          if ((int)piVar4 << 0x1e < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)((int)piVar4 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar6 = uVar2;
            puVar6[1] = (uint)piVar4 | 2;
          }
          else {
            piVar4 = (int *)((uint)piVar4 & 0xfffffffc);
            unaff_r6 = (uint *)((int)puVar6 + (int)piVar4);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(int **)((int)puVar6 + (int)piVar4) != piVar4) goto LAB_0ca56cd8;
            uVar10 = puVar6[3];
            if (uVar10 == 0) goto LAB_0ca56d04;
            uVar18 = puVar6[2];
            *(uint *)(uVar10 + 8) = uVar18;
            if (uVar18 != 0) {
              *(uint *)(uVar18 + 0xc) = puVar6[3];
            }
            uVar2 = uVar2 + (int)piVar4;
            puVar3[-1] = puVar3[-1] & 3 | uVar2;
            *unaff_r6 = uVar2;
            puVar6 = unaff_r6;
          }
          if ((int)(puVar3[-1] << 0x1e) < 0) {
            puVar7 = (undefined4 *)((int)puVar7 - puVar3[-2]);
            piVar4 = (int *)puVar7[1];
            unaff_r6 = (uint *)((int)piVar4 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar3[-2] != ((uint)piVar4 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar10 = puVar7[3];
            if (uVar10 == 0) goto LAB_0ca56d0c;
            iVar11 = puVar7[2];
            *(int *)(uVar10 + 8) = iVar11;
            if (iVar11 != 0) {
              *(undefined4 *)(iVar11 + 0xc) = puVar7[3];
            }
            uVar2 = uVar2 + ((uint)piVar4 & 0xfffffffc);
            puVar7[1] = puVar7[1] & 3 | uVar2;
            *puVar6 = uVar2;
          }
          piVar13 = (int *)puVar7[1];
          piVar15 = (int *)((uint)piVar13 & 0xfffffffc);
          piVar4 = piVar13;
          if (piVar15 < (int *)0x10) goto LAB_0ca56cec;
          piVar4 = (int *)((int)piVar13 << 0x1f);
          if ((int)piVar4 < 0) goto LAB_0ca56cf8;
          if (piVar15 < (int *)0x400000) {
            iVar9 = (0x1f - LZCOUNT((uint)piVar13 >> 4)) * 0x10;
            iVar11 = iVar9 + 0x2c;
          }
          else {
            iVar11 = 0x14c;
            iVar9 = 0x120;
          }
          piVar4 = (int *)(iVar9 + (int)puVar5);
          uVar22 = CONCAT44((int *)(iVar11 + (int)puVar5),puVar7);
          piVar8 = (int *)(iVar11 + (int)puVar5);
          piVar1 = (int *)piVar4[0xd];
          if ((int *)piVar4[0xd] == (int *)0x0) {
            uVar10 = 0;
            goto LAB_0ca56d14;
          }
          do {
            piVar13 = piVar1;
            piVar4 = (int *)piVar13[1];
            if ((piVar4 == (int *)0x0) ||
               (piVar4 = (int *)((uint)piVar4 & 0xfffffffc), piVar15 <= piVar4)) {
              piVar8[2] = (int)puVar7;
              puVar7[2] = piVar13;
              puVar7[3] = piVar8;
              piVar13[3] = (int)puVar7;
              goto LAB_0ca56be2;
            }
            piVar4 = (int *)piVar13[2];
            piVar8 = piVar13;
            piVar1 = piVar4;
          } while (piVar4 != (int *)0x0);
        }
        piVar13[2] = (int)puVar7;
        puVar7[2] = piVar4;
        puVar7[3] = piVar13;
LAB_0ca56be2:
        while (puVar6 = (uint *)FUN_0ca42720(puVar5), (int)puVar6 < 0) {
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
          uVar22 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar11 = (int)uVar22;
          piVar4[0xd] = iVar11;
          *(uint *)(iVar11 + 8) = uVar10;
          *(int *)(iVar11 + 0xc) = (int)((ulonglong)uVar22 >> 0x20);
        }
      }
      return puVar6;
    }
    break;
  case 0x45:
    uVar2 = param_4[0xf];
    iVar9 = FUN_0c367338(7);
    if (iVar9 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfda04,0x2cda03a4);
    }
    puVar5 = (uint *)FUN_0c356794();
    if ((puVar5 == (uint *)0x0) || (puVar5 = (uint *)FUN_0ca57fd4(0x14), puVar5 == (uint *)0x0)) {
      return puVar5;
    }
    *puVar5 = uVar2;
    goto FUN_0c353318;
  case 0x46:
    iVar9 = param_4[0xf];
    puVar5 = (uint *)FUN_0c356794();
    if ((puVar5 == (uint *)0x0) || (puVar5 = (uint *)FUN_0ca57fd4(0x14), puVar5 == (uint *)0x0)) {
      return puVar5;
    }
    *(char *)(puVar5 + 1) = (char)iVar9;
    *puVar5 = 0;
FUN_0c353318:
    puStack_20 = (uint *)(iVar11 + -0x44);
    piVar4 = (int *)FUN_0c27b8c0();
    iVar11 = *piVar4;
    piVar4 = (int *)FUN_0ca57fd4(0x10);
    if (piVar4 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cbfb7fc,0x1d0,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar4[2] = (int)&UNK_0c35bae1;
    piVar4[3] = (int)puVar5;
    FUN_0c2799f4(iVar11 + 0x8c);
    iVar9 = *(int *)(iVar11 + 0xd0);
    *piVar4 = iVar11 + 0xcc;
    piVar4[1] = iVar9;
    **(int **)(iVar11 + 0xd0) = (int)piVar4;
    *(int **)(iVar11 + 0xd0) = piVar4;
    FUN_0c279a10(iVar11 + 0x8c);
    puStack_18 = (undefined1 *)puStack_20;
    piVar4 = (int *)(iVar11 + 0x84);
    if (*piVar4 != 0) {
      return (uint *)0x0;
    }
    piVar13 = (int *)(iVar11 + 0x5c);
    *piVar13 = *piVar13 + 1;
    iVar9 = *piVar4;
    *piVar4 = 1;
    if (iVar9 == 0) {
      uVar14 = *(undefined4 *)(*(int *)(iVar11 + 0x48) + 0x144);
      do {
        iVar11 = FUN_0ca2a76c(uVar14,0x2ccef414,1);
        if (iVar11 != -1) {
          if (iVar11 != 1) goto LAB_0c27ea96;
          goto LAB_0c27ea5e;
        }
        piVar4 = (int *)FUN_0ca40254();
      } while (*piVar4 == 4);
      while ((piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb &&
             (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb))) {
LAB_0c27ea96:
        FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
      }
    }
LAB_0c27ea5e:
    *piVar13 = *piVar13 + -1;
    return (uint *)0x0;
  case 0x47:
    param_1 = (uint *)FUN_0c35c184();
    *(char *)(param_4 + 3) = (char)param_1;
  }
  return param_1;
}



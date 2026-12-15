// FUN_0c6bae6c @ 0xc6bae6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6bae6c(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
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
  int iVar13;
  uint *puVar14;
  uint *unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char cVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  
  puVar5 = puRam20108dfc;
  if (param_1 == (uint *)0x430004) {
    param_2 = (uint *)0x0;
    puVar3 = (uint *)0x0;
code_r0x0c6bdc34:
    if (puRam20108dfc == (uint *)0x0) {
      return puVar3;
    }
    if (puRam20108dfc == (uint *)0x0) {
      return puRam20108dfc;
    }
    uVar8 = puRam20108dfc[5];
    puRam20108dfc[5] = uVar8 + 1;
    puVar4 = puVar5 + 3;
    puVar10 = (uint *)*puVar4;
    puVar2 = puVar5;
    puVar14 = (uint *)*puVar10;
    puStack_20 = unaff_r4;
    if (puVar10 != puVar4) {
      do {
        if (((char)puVar10[4] == '\0') && ((code *)puVar10[2] != (code *)0x0)) {
          puVar2 = (uint *)(*(code *)puVar10[2])(puVar3,param_2,puVar10[3]);
        }
        bVar19 = puVar14 != puVar4;
        puVar10 = puVar14;
        puVar14 = (uint *)*puVar14;
      } while (bVar19);
      uVar8 = puVar5[5] - 1;
    }
    puVar5[5] = uVar8;
    if ((int)uVar8 < 1) {
      if ((char)puVar5[6] != '\0') {
        puVar2 = (uint *)puVar5[3];
        puVar10 = (uint *)*puVar2;
        puVar3 = puVar2;
        while (puVar14 = puVar10, puVar3 != puVar4) {
          if ((char)puVar3[4] == '\0') {
            puVar2 = puVar3;
            puVar10 = (uint *)*puVar14;
            puVar3 = puVar14;
          }
          else {
            puVar2 = (uint *)puVar3[1];
            puVar14[1] = (uint)puVar2;
            *puVar2 = *puVar3;
            puVar2 = (uint *)FUN_0ca57f88();
            puVar10 = (uint *)*puVar14;
            puVar3 = puVar14;
          }
        }
        *(undefined1 *)(puVar5 + 6) = 0;
      }
      if (*(char *)((int)puVar5 + 0x19) != '\0') {
        if ((code *)puVar5[2] != (code *)0x0) {
          (*(code *)puVar5[2])(puVar5);
        }
        puVar2 = (uint *)puVar5[3];
        iVar6 = (int)puVar2 - (int)puVar4;
        puVar10 = (uint *)*puVar2;
        puVar3 = puRam20133f48;
        while (puVar14 = puVar10, puRam20133f48 = puVar3, puVar2 != puVar4) {
          puVar3 = (uint *)puVar2[1];
          puVar14[1] = (uint)puVar3;
          *puVar3 = *puVar2;
          FUN_0ca57f88();
          iVar6 = (int)puVar14 - (int)puVar4;
          puVar10 = (uint *)*puVar14;
          puVar3 = puRam20133f48;
          puVar2 = puVar14;
        }
        cVar18 = SBORROW4((int)puVar2,(int)puVar4);
        cVar17 = iVar6 < 0;
        uVar8 = 0x20133f48;
        if (puVar5 == (uint *)0x0) {
          return puVar3;
        }
        puVar4 = (uint *)&stack0xfffffff0;
        iVar6 = FUN_0ca57a5c();
        if (iVar6 == 0) {
          uVar15 = 0xca56dc5;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
          iVar6 = (int)((ulonglong)uVar20 >> 0x20);
          puVar2 = (uint *)uVar20;
          if (cVar17 != cVar18) goto code_r0x0ca56e66;
          puStack_24 = puVar5;
          puVar14 = &uStack_28;
          puVar10 = (uint *)(puVar2[1] & 0xfffffffc);
          uStack_28 = uVar8;
          puStack_20 = puVar3;
          if ((puVar2[1] & 1) == 0) {
            if ((uint *)0xf < puVar10) {
              puVar5 = (uint *)puVar2[3];
              puVar3 = (uint *)puVar5[2];
              if (puVar3 != puVar2) goto LAB_0ca56e2e;
              puVar5 = (uint *)puVar5[1];
              if (puVar10 < (uint *)((uint)puVar5 & 0xfffffffc)) goto LAB_0ca56e36;
              puVar5 = (uint *)puVar3[2];
              if (puVar5 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
              iVar6 = (int)((ulonglong)uVar20 >> 0x20);
              *(int *)(iVar6 + 0x14) = *(int *)(iVar6 + 0x14) + (int)puVar10;
              *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
              puVar5 = *(uint **)((int)uVar20 + 4);
              if (*(uint **)(iVar6 + 0xc) < puVar5) {
                *(uint **)(iVar6 + 0xc) = puVar10;
              }
              return puVar5;
            }
            FUN_0ca3dfe4(0x2ccfdb94,0x49);
          }
          else if ((uint *)0x7 < puVar10) {
            puVar5 = (uint *)(*(int *)(iVar6 + 8) + 1);
            *(uint **)(iVar6 + 8) = puVar5;
            *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) + (int)puVar10;
            return puVar5;
          }
          do {
            FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
            FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
            unaff_r6 = (uint *)puVar5[3];
            cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
            if (unaff_r6 == puVar3) {
              if (puVar5[1] < 4) goto LAB_0ca56e04;
              puVar5 = (uint *)(puVar5[1] & 0xfffffffc);
              cVar17 = SBORROW4((int)puVar5,(int)puVar10);
              if (puVar10 <= puVar5) goto LAB_0ca56e04;
              FUN_0ca3dfe4(0x2ccfdb94,0x50);
            }
            cVar18 = '\0';
            uVar15 = 0xca56e63;
            uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
            puVar4 = puVar14;
            if (cVar18 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
code_r0x0ca56e66:
            iVar6 = (int)((ulonglong)uVar20 >> 0x20);
            puVar2 = (uint *)uVar20;
            *(undefined4 *)((int)puVar4 + -4) = uVar15;
            *(uint **)((int)puVar4 + -8) = puVar4;
            *(uint **)((int)puVar4 + -0xc) = unaff_r6;
            *(uint **)((int)puVar4 + -0x10) = puVar3;
            *(uint **)((int)puVar4 + -0x14) = puVar5;
            puVar5 = (uint *)0x0;
            puVar14 = (uint *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x4c) = 0;
            *(undefined4 *)((int)puVar4 + -0x48) = 0;
            *(undefined4 *)((int)puVar4 + -0x44) = 0;
            *(undefined4 *)((int)puVar4 + -0x40) = 0;
            *(undefined4 *)((int)puVar4 + -0x3c) = 0;
            *(undefined4 *)((int)puVar4 + -0x38) = 0;
            *(undefined4 *)((int)puVar4 + -0x50) = 0;
            FUN_0ca56f38(iVar6);
            FUN_0ca572b0(iVar6,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
            iVar12 = *(int *)(iVar6 + 0x14);
            *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
            iVar13 = *(int *)(iVar6 + 0x18);
            uVar15 = *(undefined4 *)(iVar6 + 0x164);
            *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
            *(int *)((int)puVar4 + -0x38) = iVar13 + 0x170;
            FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar15);
            puVar10 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
            cVar17 = SBORROW4((int)puVar10,(int)*(uint **)((int)puVar4 + -0x50));
            *(int *)((int)puVar4 + -0x40) =
                 *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
            *(int *)((int)puVar4 + -0x3c) =
                 *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
            if (puVar10 == *(uint **)((int)puVar4 + -0x50)) {
              uVar8 = *(uint *)((int)puVar4 + -0x4c);
              uVar7 = *(uint *)((int)puVar4 + -0x48);
              uVar9 = *(uint *)((int)puVar4 + -0x44);
              *puVar2 = *(uint *)((int)puVar4 + -0x50);
              puVar2[1] = uVar8;
              puVar2[2] = uVar7;
              puVar2[3] = uVar9;
              uVar8 = *(uint *)((int)puVar4 + -0x3c);
              uVar7 = *(uint *)((int)puVar4 + -0x38);
              puVar2[4] = *(uint *)((int)puVar4 + -0x40);
              puVar2[5] = uVar8;
              puVar2[6] = uVar7;
              return puVar2;
            }
            uVar16 = 0xca56ef3;
            uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
            puVar3 = (uint *)0x0;
            if (cVar17 == '\0') {
              *(undefined4 *)((int)puVar4 + -0x54) = uVar16;
              *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
              *(undefined4 *)((int)puVar4 + -0x5c) = 0;
              FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar4 + -0x7c));
              *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
              *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
              *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
              *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
              *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
              puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
              return puVar5;
            }
          } while( true );
        }
        if ((puVar3[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
          iVar6 = FUN_0ca42594(puVar3);
          if (iVar6 < 0) {
            uVar7 = 0;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
          }
          else {
            FUN_0ca5690c(puVar3,puVar5);
            uVar7 = puVar5[-1];
            unaff_r6 = (uint *)(uVar7 & 1);
            if (unaff_r6 == (uint *)0x0) {
              func_0x0cbbb510(&uStack_38,0,0x20);
              FUN_0c9e8620(0,&uStack_38,8,0);
              uVar8 = 0x2ce28000;
              FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar5,uStack_38,uStack_34,uStack_30,
                           uStack_2c,uStack_28,puStack_24,puStack_20,unaff_r5);
              iVar6 = FUN_0ca42720(puVar3);
              if (iVar6 < 0) goto LAB_0ca56cc4;
              puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
              return puVar5;
            }
            puVar5[-1] = uVar7 & 0xfffffffe;
            uVar7 = uVar7 & 0xfffffffc;
            puVar4 = puVar5 + -2;
            puVar3[7] = puVar3[7] - uVar7;
            puVar2 = (uint *)((int)puVar4 + uVar7);
            uVar8 = puVar2[1];
            if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) {
              *puVar2 = uVar7;
              puVar2[1] = uVar8 | 2;
            }
            else {
              uVar8 = uVar8 & 0xfffffffc;
              unaff_r6 = (uint *)((int)puVar2 + uVar8);
              if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
              if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
              uVar9 = puVar2[3];
              if (uVar9 == 0) goto LAB_0ca56d04;
              uVar11 = puVar2[2];
              *(uint *)(uVar9 + 8) = uVar11;
              if (uVar11 != 0) {
                *(uint *)(uVar11 + 0xc) = puVar2[3];
              }
              uVar7 = uVar7 + uVar8;
              puVar5[-1] = puVar5[-1] & 3 | uVar7;
              *unaff_r6 = uVar7;
              puVar2 = unaff_r6;
            }
            if ((int)(puVar5[-1] << 0x1e) < 0) {
              puVar4 = (uint *)((int)puVar4 - puVar5[-2]);
              uVar8 = puVar4[1];
              unaff_r6 = (uint *)(uVar8 << 0x1f);
              if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
              if (puVar5[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
              uVar9 = puVar4[3];
              if (uVar9 == 0) goto LAB_0ca56d0c;
              uVar11 = puVar4[2];
              *(uint *)(uVar9 + 8) = uVar11;
              if (uVar11 != 0) {
                *(uint *)(uVar11 + 0xc) = puVar4[3];
              }
              uVar7 = uVar7 + (uVar8 & 0xfffffffc);
              puVar4[1] = puVar4[1] & 3 | uVar7;
              *puVar2 = uVar7;
            }
            uVar7 = puVar4[1];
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
            uVar20 = CONCAT44(iVar6 + (int)puVar3,puVar4);
            uVar11 = iVar6 + (int)puVar3;
            uVar1 = *(uint *)(uVar8 + 0x34);
            if (*(uint *)(uVar8 + 0x34) == 0) {
              uVar9 = 0;
              goto LAB_0ca56d14;
            }
            do {
              uVar7 = uVar1;
              uVar8 = *(uint *)(uVar7 + 4);
              if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar9 <= uVar8)) {
                *(uint **)(uVar11 + 8) = puVar4;
                puVar4[2] = uVar7;
                puVar4[3] = uVar11;
                *(uint **)(uVar7 + 0xc) = puVar4;
                goto LAB_0ca56be2;
              }
              uVar8 = *(uint *)(uVar7 + 8);
              uVar11 = uVar7;
              uVar1 = uVar8;
            } while (uVar8 != 0);
          }
          *(uint **)(uVar7 + 8) = puVar4;
          puVar4[2] = uVar8;
          puVar4[3] = uVar7;
LAB_0ca56be2:
          while (puVar4 = (uint *)FUN_0ca42720(puVar3), (int)puVar4 < 0) {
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
            uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
            iVar6 = (int)uVar20;
            *(int *)(uVar8 + 0x34) = iVar6;
            *(uint *)(iVar6 + 8) = uVar9;
            *(int *)(iVar6 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
          }
        }
        return puVar4;
      }
    }
    return puVar2;
  }
  if (param_1 != (uint *)0x430002) {
    if (param_1 != (uint *)0x430001) {
      return param_1;
    }
    puVar3 = (uint *)0x2;
    goto code_r0x0c6bdc34;
  }
  puVar5 = (uint *)FUN_0c6bdc34(1);
  if (param_2 == (uint *)0x0) {
    return puVar5;
  }
  if (((byte)param_2[0xc] & 0x1c) == 8) {
    if (-1 < (int)((uint)(byte)param_2[0xc] << 0x1a)) {
      return param_2;
    }
    if ((char)*param_2 == '\x02') {
      puVar5 = (uint *)FUN_0c20010c();
      goto LAB_0c6bae1a;
    }
    if ((*(char *)((int)param_2 + 1) != '\x10') && (*(char *)((int)param_2 + 1) != '\x15')) {
      return param_2;
    }
    puVar5 = (uint *)FUN_0c20010c();
    FUN_0c1ffaf8(0,puVar5,0x2cc6a968);
  }
  else {
    if ((char)*param_2 == '\x02') {
      puVar5 = (uint *)FUN_0c20010c();
LAB_0c6bae1a:
      FUN_0c1ffaf8(0,puVar5,0x2cc6a944);
      uVar15 = 0x2cc6a954;
      goto code_r0x0c1feff0;
    }
    if ((*(char *)((int)param_2 + 1) != '\x10') && (*(char *)((int)param_2 + 1) != '\x15')) {
      return param_2;
    }
    puVar5 = (uint *)FUN_0c20010c();
    FUN_0c1ffaf8(0,puVar5,0x2cc6a968);
  }
  FUN_0c1ffaf8(0,puVar5,0x2cc6a978);
  uVar15 = 0x2cc6a98c;
code_r0x0c1feff0:
  (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,uVar15,puVar5);
  if (puVar5 == (uint *)0x0) {
    return puVar5;
  }
  do {
    uVar8 = puVar5[3];
    puVar3 = (uint *)*puVar5;
    if (-1 < (int)(uVar8 << 0x17)) {
      if (puVar5[2] != 0) {
        FUN_0c1feff0();
        uVar8 = puVar5[3];
        if ((int)(uVar8 << 0x17) < 0) goto LAB_0c1ff01c;
      }
      if (puVar5[4] != 0) {
        (*pcRam200d2c80)();
        uVar8 = puVar5[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < (int)(uVar8 << 0x16)) && (puVar5[10] != 0)) {
      (*pcRam200d2c80)();
    }
    puVar4 = (uint *)(*pcRam200d2c80)(puVar5);
    puVar5 = puVar3;
    if (puVar3 == (uint *)0x0) {
      return puVar4;
    }
  } while( true );
}



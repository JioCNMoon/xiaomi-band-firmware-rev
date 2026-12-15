// FUN_0cb68f68 @ 0xcb68f68  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb68f68(uint *param_1,char *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *unaff_r4;
  uint uVar11;
  uint *unaff_r6;
  uint *puVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  undefined8 uVar18;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  if (*param_2 != '\0') {
    return param_1;
  }
  puVar3 = (uint *)FUN_0cb6f050(param_1,*(undefined2 *)(param_2 + 2));
  puVar4 = puVar3;
  if ((puVar3 != (uint *)0x0) && ((char)puVar3[3] == '\x01')) {
    cVar17 = param_2[4];
    *(char *)(puVar3 + 0xb) = cVar17;
    if (cVar17 != '\0') {
      if ((param_1 == (uint *)0x0) || (param_1[5] == 0)) {
        return param_1;
      }
      for (piVar10 = *(int **)(*piRam2014f51c + 0x10); piVar10 != (int *)0x0;
          piVar10 = (int *)piVar10[-2]) {
        if ((((param_1 == (uint *)*piVar10) && ((char)piVar10[3] == '\x01')) &&
            ((int)((uint)*(byte *)((int)piVar10 + 0x29) << 0x1e) < 0)) &&
           (((char)piVar10[0xb] == '\0' && (piVar10[0xc] != 0)))) {
          return param_1;
        }
      }
      cVar17 = SCARRY4((int)param_1,0x14);
      param_1 = param_1 + 5;
      uVar11 = *param_1;
      if (uVar11 == 0) {
        return param_1;
      }
      puStack_18 = unaff_r4;
      FUN_0cbb5f88(uRam2014f4e4);
      for (iVar1 = iRam2014f4f0; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
        cVar17 = SBORROW4(uVar11,*(uint *)(iVar1 + 0x10));
        if (uVar11 == *(uint *)(iVar1 + 0x10)) {
          uVar11 = *(uint *)(iVar1 + 0xc);
          FUN_0cb5fd00(0x2014f4f0,iVar1);
          FUN_0cbb5fa0(uRam2014f4e4);
          FUN_0cbb616c(*(undefined4 *)(iVar1 + 0x10));
          FUN_0cbb5f4c(iVar1 + -8);
          goto FUN_0ca56d98;
        }
      }
      FUN_0cbb5fa0(uRam2014f4e4);
      uVar11 = 0;
FUN_0ca56d98:
      cVar16 = '\0';
      *param_1 = 0;
      puVar4 = puRam20133f48;
      uVar9 = 0x20133f48;
      if (uVar11 == 0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar1 = FUN_0ca57a5c();
      if (iVar1 == 0) {
        uVar14 = 0xca56dc5;
        uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar1 = (int)((ulonglong)uVar18 >> 0x20);
        puVar2 = (uint *)uVar18;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puStack_20 = puVar4;
        puVar12 = &uStack_28;
        uVar5 = puVar2[1] & 0xfffffffc;
        uStack_28 = uVar9;
        uStack_24 = uVar11;
        puStack_18 = (undefined1 *)puVar3;
        if ((puVar2[1] & 1) == 0) {
          if (0xf < uVar5) {
            uVar11 = puVar2[3];
            puVar4 = *(uint **)(uVar11 + 8);
            if (puVar4 != puVar2) goto LAB_0ca56e2e;
            uVar11 = *(uint *)(uVar11 + 4);
            if (uVar5 < (uVar11 & 0xfffffffc)) goto LAB_0ca56e36;
            uVar11 = puVar4[2];
            if (uVar11 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar1 = (int)((ulonglong)uVar18 >> 0x20);
            *(uint *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + uVar5;
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
            puVar4 = *(uint **)((int)uVar18 + 4);
            if (*(uint **)(iVar1 + 0xc) < puVar4) {
              *(uint *)(iVar1 + 0xc) = uVar5;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if (7 < uVar5) {
          puVar4 = (uint *)(*(int *)(iVar1 + 8) + 1);
          *(uint **)(iVar1 + 8) = puVar4;
          *(uint *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + uVar5;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = *(uint **)(uVar11 + 0xc);
          cVar17 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (*(uint *)(uVar11 + 4) < 4) goto LAB_0ca56e04;
            uVar11 = *(uint *)(uVar11 + 4) & 0xfffffffc;
            cVar17 = SBORROW4(uVar11,uVar5);
            if (uVar5 <= uVar11) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar16 = '\0';
          uVar14 = 0xca56e63;
          uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar12;
          if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar1 = (int)((ulonglong)uVar18 >> 0x20);
          puVar2 = (uint *)uVar18;
          *(undefined4 *)((int)puVar3 + -4) = uVar14;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar4;
          *(uint *)((int)puVar3 + -0x14) = uVar11;
          puVar12 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar1);
          FUN_0ca572b0(iVar1,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar7 = *(int *)(iVar1 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar8 = *(int *)(iVar1 + 0x18);
          uVar14 = *(undefined4 *)(iVar1 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar7 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar8 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar14);
          uVar5 = *(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c);
          cVar17 = SBORROW4(uVar5,*(uint *)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (uVar5 == *(uint *)((int)puVar3 + -0x50)) {
            uVar11 = *(uint *)((int)puVar3 + -0x4c);
            uVar9 = *(uint *)((int)puVar3 + -0x48);
            uVar5 = *(uint *)((int)puVar3 + -0x44);
            *puVar2 = *(uint *)((int)puVar3 + -0x50);
            puVar2[1] = uVar11;
            puVar2[2] = uVar9;
            puVar2[3] = uVar5;
            uVar11 = *(uint *)((int)puVar3 + -0x3c);
            uVar9 = *(uint *)((int)puVar3 + -0x38);
            puVar2[4] = *(uint *)((int)puVar3 + -0x40);
            puVar2[5] = uVar11;
            puVar2[6] = uVar9;
            return puVar2;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          uVar11 = 0;
          if (cVar17 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar15;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar1 = FUN_0ca42594(puVar4);
        if (iVar1 < 0) {
          uVar11 = 0;
          iVar1 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,uVar11);
          uVar5 = *(uint *)(uVar11 - 4);
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,uVar11,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,uStack_24,puStack_20,uStack_1c);
            iVar1 = FUN_0ca42720(puVar4);
            if (iVar1 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          *(uint *)(uVar11 - 4) = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          iVar1 = uVar11 - 8;
          puVar4[7] = puVar4[7] - uVar5;
          puVar3 = (uint *)(iVar1 + uVar5);
          uVar9 = puVar3[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar5;
            puVar3[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar6 = puVar3[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar13 = puVar3[2];
            *(uint *)(uVar6 + 8) = uVar13;
            if (uVar13 != 0) {
              *(uint *)(uVar13 + 0xc) = puVar3[3];
            }
            uVar5 = uVar5 + uVar9;
            *(uint *)(uVar11 - 4) = *(uint *)(uVar11 - 4) & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar3 = unaff_r6;
          }
          if (*(int *)(uVar11 - 4) << 0x1e < 0) {
            iVar1 = iVar1 - *(uint *)(uVar11 - 8);
            uVar9 = *(uint *)(iVar1 + 4);
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (*(uint *)(uVar11 - 8) != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = *(uint *)(iVar1 + 0xc);
            if (uVar6 == 0) goto LAB_0ca56d0c;
            iVar7 = *(int *)(iVar1 + 8);
            *(int *)(uVar6 + 8) = iVar7;
            if (iVar7 != 0) {
              *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar1 + 0xc);
            }
            uVar5 = uVar5 + (uVar9 & 0xfffffffc);
            *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 3 | uVar5;
            *puVar3 = uVar5;
          }
          uVar11 = *(uint *)(iVar1 + 4);
          uVar5 = uVar11 & 0xfffffffc;
          uVar9 = uVar11;
          if (uVar5 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar11 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar5 < 0x400000) {
            iVar8 = (0x1f - LZCOUNT(uVar11 >> 4)) * 0x10;
            iVar7 = iVar8 + 0x2c;
          }
          else {
            iVar7 = 0x14c;
            iVar8 = 0x120;
          }
          uVar9 = iVar8 + (int)puVar4;
          uVar18 = CONCAT44(iVar7 + (int)puVar4,iVar1);
          uVar6 = iVar7 + (int)puVar4;
          uVar13 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar11 = uVar13;
            uVar9 = *(uint *)(uVar11 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar5 <= uVar9)) {
              *(int *)(uVar6 + 8) = iVar1;
              *(uint *)(iVar1 + 8) = uVar11;
              *(uint *)(iVar1 + 0xc) = uVar6;
              *(int *)(uVar11 + 0xc) = iVar1;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar11 + 8);
            uVar6 = uVar11;
            uVar13 = uVar9;
          } while (uVar9 != 0);
        }
        *(int *)(uVar11 + 8) = iVar1;
        *(uint *)(iVar1 + 8) = uVar9;
        *(uint *)(iVar1 + 0xc) = uVar11;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar4), (int)puVar3 < 0) {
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
          uVar6 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar1 = (int)uVar18;
          *(int *)(uVar9 + 0x34) = iVar1;
          *(uint *)(iVar1 + 8) = uVar6;
          *(int *)(iVar1 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
        }
      }
      return puVar3;
    }
    puVar4 = (uint *)FUN_0cb6f82c(param_1,param_1[0x23] & 2);
    if (puVar3[0xc] != 0) {
      *(undefined2 *)((int)puVar3 + 0x2e) = 0;
      puStack_20 = (uint *)0x8;
      uStack_1c = 3;
      puVar4 = (uint *)FUN_0cb69828(param_1,0x2cd1f2e4,1000,0);
    }
  }
  return puVar4;
}



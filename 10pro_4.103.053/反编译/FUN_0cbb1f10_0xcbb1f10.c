// FUN_0cbb1f10 @ 0xcbb1f10  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cbb1f10(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char cVar17;
  char in_NG;
  char in_OV;
  char cVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined1 *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = param_4;
  if (piRam2014fb30 != (int *)0x0) {
    uVar8 = (uint)(param_3 << 0x10) >> 0x18;
    in_NG = '\0';
    if ((uVar8 & 0x18) == 0) {
      uVar8 = uVar8 & 0x1f;
      in_OV = SCARRY4(uVar8,2);
      in_NG = '\0';
      iVar12 = *(int *)(*piRam2014fb30 + (uVar8 + 2) * 4);
      if (iVar12 != 0) {
        uVar8 = *(uint *)(iVar12 + 8) & 0xff00;
        in_OV = SBORROW4(uVar8,0x300);
        in_NG = (int)(uVar8 - 0x300) < 0;
        if (uVar8 == 0x300) {
          for (piVar11 = *(int **)(iVar12 + 0x68); piVar11 != (int *)0x0;
              piVar11 = (int *)piVar11[-1]) {
            if (*piVar11 == 0xcbb1f11) {
              FUN_0cb5ff10(iVar12 + 0x68,piVar11);
              FUN_0cbb5f4c(piVar11 + -1);
              break;
            }
          }
          *(char *)(iVar12 + 0x17) = *(char *)(iVar12 + 0x17) + '\x01';
          uVar8 = (uint)(byte)param_4[2];
          in_OV = SBORROW4(uVar8,0xc3);
          in_NG = (int)(uVar8 - 0xc3) < 0;
          if (uVar8 != 0xc3) {
            FUN_0cbb1d90(iVar12);
          }
        }
      }
    }
  }
  puVar4 = puRam20133f48;
  uVar8 = 0x20133f48;
  if (param_4 == (undefined1 *)0x0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar15 = 0xca56dc5;
    uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    puVar5 = (uint *)uVar19;
    if (in_NG != in_OV) goto code_r0x0ca56e66;
    puStack_20 = puVar4;
    puVar13 = &uStack_28;
    puVar3 = (undefined1 *)(puVar5[1] & 0xfffffffc);
    uStack_28 = uVar8;
    puStack_24 = param_4;
    puStack_18 = (undefined1 *)puVar2;
    if ((puVar5[1] & 1) == 0) {
      if ((undefined1 *)0xf < puVar3) {
        param_4 = (undefined1 *)puVar5[3];
        puVar4 = *(uint **)(param_4 + 8);
        if (puVar4 != puVar5) goto LAB_0ca56e2e;
        param_4 = *(undefined1 **)(param_4 + 4);
        if (puVar3 < (undefined1 *)((uint)param_4 & 0xfffffffc)) goto LAB_0ca56e36;
        param_4 = (undefined1 *)puVar4[2];
        if (param_4 != (undefined1 *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar19 >> 0x20);
        *(undefined1 **)(iVar12 + 0x14) = puVar3 + *(int *)(iVar12 + 0x14);
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar4 = *(uint **)((int)uVar19 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar4) {
          *(undefined1 **)(iVar12 + 0xc) = puVar3;
        }
        return puVar4;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((undefined1 *)0x7 < puVar3) {
      puVar4 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar4;
      *(undefined1 **)(iVar12 + 0x10) = puVar3 + *(int *)(iVar12 + 0x10);
      return puVar4;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_4 + 0xc);
      cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
      if (unaff_r6 == puVar4) {
        if (*(uint *)(param_4 + 4) < 4) goto LAB_0ca56e04;
        param_4 = (undefined1 *)(*(uint *)(param_4 + 4) & 0xfffffffc);
        cVar18 = SBORROW4((int)param_4,(int)puVar3);
        if (puVar3 <= param_4) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar17 = '\0';
      uVar15 = 0xca56e63;
      uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar17 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      puVar5 = (uint *)uVar19;
      *(undefined4 *)((int)puVar2 + -4) = uVar15;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar4;
      *(undefined1 **)((int)puVar2 + -0x14) = param_4;
      puVar13 = (uint *)((int)puVar2 + -0x50);
      *(undefined4 *)((int)puVar2 + -0x4c) = 0;
      *(undefined4 *)((int)puVar2 + -0x48) = 0;
      *(undefined4 *)((int)puVar2 + -0x44) = 0;
      *(undefined4 *)((int)puVar2 + -0x40) = 0;
      *(undefined4 *)((int)puVar2 + -0x3c) = 0;
      *(undefined4 *)((int)puVar2 + -0x38) = 0;
      *(undefined4 *)((int)puVar2 + -0x50) = 0;
      FUN_0ca56f38(iVar12);
      FUN_0ca572b0(iVar12,0xca56dc9,(undefined1 *)((int)puVar2 + -0x50));
      iVar9 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar10 = *(int *)(iVar12 + 0x18);
      uVar15 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar9 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar10 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar15);
      puVar3 = (undefined1 *)(*(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c));
      cVar18 = SBORROW4((int)puVar3,(int)*(undefined1 **)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (puVar3 == *(undefined1 **)((int)puVar2 + -0x50)) {
        uVar8 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar5 = *(uint *)((int)puVar2 + -0x50);
        puVar5[1] = uVar8;
        puVar5[2] = uVar6;
        puVar5[3] = uVar7;
        uVar8 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar5[4] = *(uint *)((int)puVar2 + -0x40);
        puVar5[5] = uVar8;
        puVar5[6] = uVar6;
        return puVar5;
      }
      uVar16 = 0xca56ef3;
      uVar15 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar4 = (uint *)0x0;
      param_4 = (undefined1 *)0x0;
      if (cVar18 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar16;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar15,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar4;
      }
    } while( true );
  }
  if ((puVar4[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar12 = FUN_0ca42594(puVar4);
    if (iVar12 < 0) {
      uVar6 = 0;
      puVar3 = (undefined1 *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar4,param_4);
      uVar6 = *(uint *)(param_4 + -4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar8 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_4,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,puStack_24,puStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(puVar4);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar4;
      }
      *(uint *)(param_4 + -4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      puVar3 = param_4 + -8;
      puVar4[7] = puVar4[7] - uVar6;
      puVar2 = (uint *)(puVar3 + uVar6);
      uVar8 = puVar2[1];
      if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar8 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar8 | 2;
      }
      else {
        uVar8 = uVar8 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar8);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar8) != uVar8) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar8;
        *(uint *)(param_4 + -4) = *(uint *)(param_4 + -4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_4 + -4) << 0x1e < 0) {
        puVar3 = puVar3 + -*(uint *)(param_4 + -8);
        uVar8 = *(uint *)(puVar3 + 4);
        unaff_r6 = (uint *)(uVar8 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_4 + -8) != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(puVar3 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar12 = *(int *)(puVar3 + 8);
        *(int *)(uVar7 + 8) = iVar12;
        if (iVar12 != 0) {
          *(undefined4 *)(iVar12 + 0xc) = *(undefined4 *)(puVar3 + 0xc);
        }
        uVar6 = uVar6 + (uVar8 & 0xfffffffc);
        *(uint *)(puVar3 + 4) = *(uint *)(puVar3 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(puVar3 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar8 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar8 = uVar6 << 0x1f;
      if ((int)uVar8 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar12 = iVar9 + 0x2c;
      }
      else {
        iVar12 = 0x14c;
        iVar9 = 0x120;
      }
      uVar8 = iVar9 + (int)puVar4;
      uVar19 = CONCAT44(iVar12 + (int)puVar4,puVar3);
      uVar14 = iVar12 + (int)puVar4;
      uVar1 = *(uint *)(uVar8 + 0x34);
      if (*(uint *)(uVar8 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar8 = *(uint *)(uVar6 + 4);
        if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar7 <= uVar8)) {
          *(undefined1 **)(uVar14 + 8) = puVar3;
          *(uint *)(puVar3 + 8) = uVar6;
          *(uint *)(puVar3 + 0xc) = uVar14;
          *(undefined1 **)(uVar6 + 0xc) = puVar3;
          goto LAB_0ca56be2;
        }
        uVar8 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar8;
      } while (uVar8 != 0);
    }
    *(undefined1 **)(uVar6 + 8) = puVar3;
    *(uint *)(puVar3 + 8) = uVar8;
    *(uint *)(puVar3 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar4), (int)puVar2 < 0) {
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
      uVar7 = 0;
      FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
      FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
      uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar19;
      *(int *)(uVar8 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar7;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
    }
  }
  return puVar2;
}



// FUN_0cb90508 @ 0xcb90508  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cb90508(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *unaff_r6;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  undefined4 uVar15;
  char cVar16;
  char in_NG;
  char in_OV;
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
  
  if (param_1 != 0) {
    iVar12 = *(int *)(param_3 + 8);
    if (iVar12 == 0) {
      uVar5 = *(undefined4 *)(param_3 + 0xc);
      cVar17 = '\0';
      in_NG = (int)puRam2014f9a4 < 0;
      in_OV = '\0';
      puVar11 = puRam2014f9a4;
      if (puRam2014f9a4 == (undefined4 *)0x0) goto FUN_0ca56d98;
LAB_0cb9057c:
      puStack_20 = (uint *)(uint)*(ushort *)(param_3 + 6);
      in_NG = '\0';
      FUN_0cbb1a10(*puVar11,1,param_2,uVar5);
    }
    else {
      puVar11 = puRam2014f99c;
      cVar17 = in_OV;
      if (puRam2014f99c != (undefined4 *)0x0) {
        do {
          while( true ) {
            uVar10 = (uint)*(byte *)(puVar11 + 1);
            in_NG = (int)(uVar10 << 0x1f) < 0;
            in_OV = cVar17;
            if ((!(bool)in_NG) && (in_NG = (int)(puVar11[2] << 0x1f) < 0, (bool)in_NG)) break;
LAB_0cb9052e:
            puVar11 = (undefined4 *)puVar11[-2];
            cVar17 = in_OV;
            if (puVar11 == (undefined4 *)0x0) goto LAB_0cb9055e;
          }
          in_OV = SBORROW4(uVar10,2);
          if (2 < uVar10) {
LAB_0cb90524:
            in_NG = (int)(uVar10 - 2) < 0;
            iVar8 = FUN_0cb88ec4(iVar12,puVar11[3]);
            if (iVar8 == 0) goto LAB_0cb9052e;
LAB_0cb9058c:
            uVar5 = *(undefined4 *)(param_3 + 0xc);
            goto LAB_0cb9057c;
          }
          iVar8 = FUN_0ca4ed90(iVar12,puVar11[3],6);
          if (iVar8 == 0) goto LAB_0cb9058c;
          uVar10 = (uint)*(byte *)(puVar11 + 1);
          in_OV = SBORROW4(uVar10,2);
          if (2 < uVar10) goto LAB_0cb90524;
          puVar11 = (undefined4 *)puVar11[-2];
          in_NG = (int)puVar11 < 0;
          in_OV = '\0';
          cVar17 = '\0';
        } while (puVar11 != (undefined4 *)0x0);
      }
    }
  }
LAB_0cb9055e:
  uVar5 = *(undefined4 *)(param_3 + 0xc);
  cVar17 = in_OV;
FUN_0ca56d98:
  FUN_0cbb5f4c(uVar5);
  puVar3 = puRam20133f48;
  uVar10 = 0x20133f48;
  if (param_3 == 0) {
    return puRam20133f48;
  }
  puVar2 = (uint *)&stack0xfffffff0;
  iVar12 = FUN_0ca57a5c();
  if (iVar12 == 0) {
    uVar5 = 0xca56dc5;
    uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar12 = (int)((ulonglong)uVar18 >> 0x20);
    puVar4 = (uint *)uVar18;
    if (in_NG != cVar17) goto code_r0x0ca56e66;
    puStack_20 = puVar3;
    puVar13 = &uStack_28;
    uVar6 = puVar4[1] & 0xfffffffc;
    uStack_28 = uVar10;
    uStack_24 = param_3;
    if ((puVar4[1] & 1) == 0) {
      if (0xf < uVar6) {
        param_3 = puVar4[3];
        puVar3 = *(uint **)(param_3 + 8);
        if (puVar3 != puVar4) goto LAB_0ca56e2e;
        param_3 = *(uint *)(param_3 + 4);
        if (uVar6 < (param_3 & 0xfffffffc)) goto LAB_0ca56e36;
        param_3 = puVar3[2];
        if (param_3 != 0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar12 = (int)((ulonglong)uVar18 >> 0x20);
        *(uint *)(iVar12 + 0x14) = *(int *)(iVar12 + 0x14) + uVar6;
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + 1;
        puVar3 = *(uint **)((int)uVar18 + 4);
        if (*(uint **)(iVar12 + 0xc) < puVar3) {
          *(uint *)(iVar12 + 0xc) = uVar6;
        }
        return puVar3;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if (7 < uVar6) {
      puVar3 = (uint *)(*(int *)(iVar12 + 8) + 1);
      *(uint **)(iVar12 + 8) = puVar3;
      *(uint *)(iVar12 + 0x10) = *(int *)(iVar12 + 0x10) + uVar6;
      return puVar3;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = *(uint **)(param_3 + 0xc);
      cVar17 = SBORROW4((int)unaff_r6,(int)puVar3);
      if (unaff_r6 == puVar3) {
        if (*(uint *)(param_3 + 4) < 4) goto LAB_0ca56e04;
        param_3 = *(uint *)(param_3 + 4) & 0xfffffffc;
        cVar17 = SBORROW4(param_3,uVar6);
        if (uVar6 <= param_3) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar16 = '\0';
      uVar5 = 0xca56e63;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94);
      puVar2 = puVar13;
      if (cVar16 != cVar17) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar12 = (int)((ulonglong)uVar18 >> 0x20);
      puVar4 = (uint *)uVar18;
      *(undefined4 *)((int)puVar2 + -4) = uVar5;
      *(uint **)((int)puVar2 + -8) = puVar2;
      *(uint **)((int)puVar2 + -0xc) = unaff_r6;
      *(uint **)((int)puVar2 + -0x10) = puVar3;
      *(uint *)((int)puVar2 + -0x14) = param_3;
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
      iVar8 = *(int *)(iVar12 + 0x14);
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) + 0x170;
      iVar9 = *(int *)(iVar12 + 0x18);
      uVar5 = *(undefined4 *)(iVar12 + 0x164);
      *(int *)((int)puVar2 + -0x50) = iVar8 + 0x170;
      *(int *)((int)puVar2 + -0x38) = iVar9 + 0x170;
      FUN_0ca56148((undefined1 *)((int)puVar2 + -0x34),uVar5);
      uVar6 = *(int *)((int)puVar2 + -0x40) + *(int *)((int)puVar2 + -0x3c);
      cVar17 = SBORROW4(uVar6,*(uint *)((int)puVar2 + -0x50));
      *(int *)((int)puVar2 + -0x40) = *(int *)((int)puVar2 + -0x40) - *(int *)((int)puVar2 + -0x20);
      *(int *)((int)puVar2 + -0x3c) = *(int *)((int)puVar2 + -0x20) + *(int *)((int)puVar2 + -0x3c);
      if (uVar6 == *(uint *)((int)puVar2 + -0x50)) {
        uVar10 = *(uint *)((int)puVar2 + -0x4c);
        uVar6 = *(uint *)((int)puVar2 + -0x48);
        uVar7 = *(uint *)((int)puVar2 + -0x44);
        *puVar4 = *(uint *)((int)puVar2 + -0x50);
        puVar4[1] = uVar10;
        puVar4[2] = uVar6;
        puVar4[3] = uVar7;
        uVar10 = *(uint *)((int)puVar2 + -0x3c);
        uVar6 = *(uint *)((int)puVar2 + -0x38);
        puVar4[4] = *(uint *)((int)puVar2 + -0x40);
        puVar4[5] = uVar10;
        puVar4[6] = uVar6;
        return puVar4;
      }
      uVar15 = 0xca56ef3;
      uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar3 = (uint *)0x0;
      param_3 = 0;
      if (cVar17 == '\0') {
        *(undefined4 *)((int)puVar2 + -0x54) = uVar15;
        *(undefined1 **)((int)puVar2 + -0x58) = (undefined1 *)((int)puVar2 + -0x50);
        *(undefined4 *)((int)puVar2 + -0x5c) = 0;
        FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar2 + -0x7c));
        *(undefined4 *)((int)puVar2 + -0x88) = *(undefined4 *)((int)puVar2 + -0x6c);
        *(undefined4 *)((int)puVar2 + -0x8c) = *(undefined4 *)((int)puVar2 + -0x78);
        *(undefined4 *)((int)puVar2 + -0x90) = *(undefined4 *)((int)puVar2 + -0x74);
        *(undefined4 *)((int)puVar2 + -0x94) = *(undefined4 *)((int)puVar2 + -0x7c);
        *(undefined4 *)((int)puVar2 + -0x98) = *(undefined4 *)((int)puVar2 + -0x70);
        puVar3 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar3;
      }
    } while( true );
  }
  if ((puVar3[0x59] == 0) || (puVar2 = (uint *)FUN_0ca55ee0(), (int)puVar2 < 0)) {
    iVar12 = FUN_0ca42594(puVar3);
    if (iVar12 < 0) {
      uVar6 = 0;
      iVar12 = FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar3,param_3);
      uVar6 = *(uint *)(param_3 - 4);
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        uVar10 = 0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_3,uStack_38,uStack_34,uStack_30,uStack_2c,
                     uStack_28,uStack_24,puStack_20,uStack_1c);
        iVar12 = FUN_0ca42720(puVar3);
        if (iVar12 < 0) goto LAB_0ca56cc4;
        puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar3;
      }
      *(uint *)(param_3 - 4) = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      iVar12 = param_3 - 8;
      puVar3[7] = puVar3[7] - uVar6;
      puVar2 = (uint *)(iVar12 + uVar6);
      uVar10 = puVar2[1];
      if ((int)(uVar10 << 0x1e) < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)(uVar10 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar2 = uVar6;
        puVar2[1] = uVar10 | 2;
      }
      else {
        uVar10 = uVar10 & 0xfffffffc;
        unaff_r6 = (uint *)((int)puVar2 + uVar10);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(uint *)((int)puVar2 + uVar10) != uVar10) goto LAB_0ca56cd8;
        uVar7 = puVar2[3];
        if (uVar7 == 0) goto LAB_0ca56d04;
        uVar14 = puVar2[2];
        *(uint *)(uVar7 + 8) = uVar14;
        if (uVar14 != 0) {
          *(uint *)(uVar14 + 0xc) = puVar2[3];
        }
        uVar6 = uVar6 + uVar10;
        *(uint *)(param_3 - 4) = *(uint *)(param_3 - 4) & 3 | uVar6;
        *unaff_r6 = uVar6;
        puVar2 = unaff_r6;
      }
      if (*(int *)(param_3 - 4) << 0x1e < 0) {
        iVar12 = iVar12 - *(uint *)(param_3 - 8);
        uVar10 = *(uint *)(iVar12 + 4);
        unaff_r6 = (uint *)(uVar10 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (*(uint *)(param_3 - 8) != (uVar10 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar7 = *(uint *)(iVar12 + 0xc);
        if (uVar7 == 0) goto LAB_0ca56d0c;
        iVar8 = *(int *)(iVar12 + 8);
        *(int *)(uVar7 + 8) = iVar8;
        if (iVar8 != 0) {
          *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(iVar12 + 0xc);
        }
        uVar6 = uVar6 + (uVar10 & 0xfffffffc);
        *(uint *)(iVar12 + 4) = *(uint *)(iVar12 + 4) & 3 | uVar6;
        *puVar2 = uVar6;
      }
      uVar6 = *(uint *)(iVar12 + 4);
      uVar7 = uVar6 & 0xfffffffc;
      uVar10 = uVar6;
      if (uVar7 < 0x10) goto LAB_0ca56cec;
      uVar10 = uVar6 << 0x1f;
      if ((int)uVar10 < 0) goto LAB_0ca56cf8;
      if (uVar7 < 0x400000) {
        iVar9 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
        iVar8 = iVar9 + 0x2c;
      }
      else {
        iVar8 = 0x14c;
        iVar9 = 0x120;
      }
      uVar10 = iVar9 + (int)puVar3;
      uVar18 = CONCAT44(iVar8 + (int)puVar3,iVar12);
      uVar14 = iVar8 + (int)puVar3;
      uVar1 = *(uint *)(uVar10 + 0x34);
      if (*(uint *)(uVar10 + 0x34) == 0) {
        uVar7 = 0;
        goto LAB_0ca56d14;
      }
      do {
        uVar6 = uVar1;
        uVar10 = *(uint *)(uVar6 + 4);
        if ((uVar10 == 0) || (uVar10 = uVar10 & 0xfffffffc, uVar7 <= uVar10)) {
          *(int *)(uVar14 + 8) = iVar12;
          *(uint *)(iVar12 + 8) = uVar6;
          *(uint *)(iVar12 + 0xc) = uVar14;
          *(int *)(uVar6 + 0xc) = iVar12;
          goto LAB_0ca56be2;
        }
        uVar10 = *(uint *)(uVar6 + 8);
        uVar14 = uVar6;
        uVar1 = uVar10;
      } while (uVar10 != 0);
    }
    *(int *)(uVar6 + 8) = iVar12;
    *(uint *)(iVar12 + 8) = uVar10;
    *(uint *)(iVar12 + 0xc) = uVar6;
LAB_0ca56be2:
    while (puVar2 = (uint *)FUN_0ca42720(puVar3), (int)puVar2 < 0) {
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
      uVar18 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar12 = (int)uVar18;
      *(int *)(uVar10 + 0x34) = iVar12;
      *(uint *)(iVar12 + 8) = uVar7;
      *(int *)(iVar12 + 0xc) = (int)((ulonglong)uVar18 >> 0x20);
    }
  }
  return puVar2;
}



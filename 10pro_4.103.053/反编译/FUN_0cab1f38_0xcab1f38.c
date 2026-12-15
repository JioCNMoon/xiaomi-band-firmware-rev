// FUN_0cab1f38 @ 0xcab1f38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0cab1f38(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint *unaff_r6;
  uint *puVar16;
  uint *puVar17;
  undefined4 uVar18;
  char cVar19;
  char cVar20;
  undefined8 uVar21;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  undefined1 *puStack_18;
  
  puVar4 = (uint *)FUN_0caaf5a0(param_3);
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar5 = FUN_0caaf644();
  func_0x0cbbb388(uVar5,param_2,param_3);
  FUN_0caaf654(puVar4,param_3);
  puStack_20 = param_3;
  FUN_0cab9fb4(param_1,1,puVar4,0);
  if (puVar4 == (uint *)0x0) {
    return puVar4;
  }
  uVar8 = puVar4[1];
  puVar4[1] = uVar8 - 1;
  puVar14 = puRam20133f48;
  if (uVar8 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd07464);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
    puStack_1c = &stack0xfffffff4;
    puVar4 = (uint *)FUN_0ca4ef74(6,0x2cd07518);
    return puVar4;
  }
  cVar20 = SBORROW4(uVar8,1);
  cVar19 = (int)(uVar8 - 1) < 0;
  if (uVar8 != 1) {
    return puVar4;
  }
  puVar15 = (uint *)puVar4[2];
  if ((char)puVar4[4] == '\0') {
LAB_0caaf4b4:
    if (puVar15 == (uint *)0x0) {
      uVar8 = 0x20133f48;
      if (puVar4 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar15 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar5 = 0xca56dc5;
        uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar21 >> 0x20);
        puVar16 = (uint *)uVar21;
        if (cVar19 != cVar20) goto code_r0x0ca56e66;
        puStack_20 = puVar14;
        puVar17 = &uStack_28;
        puVar12 = (uint *)(puVar16[1] & 0xfffffffc);
        uStack_28 = uVar8;
        puStack_24 = puVar4;
        puStack_18 = (undefined1 *)puVar15;
        if ((puVar16[1] & 1) == 0) {
          if ((uint *)0xf < puVar12) {
            puVar4 = (uint *)puVar16[3];
            puVar14 = (uint *)puVar4[2];
            if (puVar14 != puVar16) goto LAB_0ca56e2e;
            puVar4 = (uint *)puVar4[1];
            if (puVar12 < (uint *)((uint)puVar4 & 0xfffffffc)) goto LAB_0ca56e36;
            puVar4 = (uint *)puVar14[2];
            if (puVar4 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar21 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar12;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar4 = *(uint **)((int)uVar21 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar4) {
              *(uint **)(iVar3 + 0xc) = puVar12;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar12) {
          puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar4;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar12;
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
          cVar19 = SBORROW4((int)unaff_r6,(int)puVar14);
          if (unaff_r6 == puVar14) {
            if (puVar4[1] < 4) goto LAB_0ca56e04;
            puVar4 = (uint *)(puVar4[1] & 0xfffffffc);
            cVar19 = SBORROW4((int)puVar4,(int)puVar12);
            if (puVar12 <= puVar4) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar20 = '\0';
          uVar5 = 0xca56e63;
          uVar21 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar15 = puVar17;
          if (cVar20 != cVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar21 >> 0x20);
          puVar16 = (uint *)uVar21;
          *(undefined4 *)((int)puVar15 + -4) = uVar5;
          *(uint **)((int)puVar15 + -8) = puVar15;
          *(uint **)((int)puVar15 + -0xc) = unaff_r6;
          *(uint **)((int)puVar15 + -0x10) = puVar14;
          *(uint **)((int)puVar15 + -0x14) = puVar4;
          puVar17 = (uint *)((int)puVar15 + -0x50);
          *(undefined4 *)((int)puVar15 + -0x4c) = 0;
          *(undefined4 *)((int)puVar15 + -0x48) = 0;
          *(undefined4 *)((int)puVar15 + -0x44) = 0;
          *(undefined4 *)((int)puVar15 + -0x40) = 0;
          *(undefined4 *)((int)puVar15 + -0x3c) = 0;
          *(undefined4 *)((int)puVar15 + -0x38) = 0;
          *(undefined4 *)((int)puVar15 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar15 + -0x50));
          iVar11 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar15 + -0x40) = *(int *)((int)puVar15 + -0x40) + 0x170;
          iVar13 = *(int *)(iVar3 + 0x18);
          uVar5 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar15 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar15 + -0x38) = iVar13 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar15 + -0x34),uVar5);
          puVar12 = (uint *)(*(int *)((int)puVar15 + -0x40) + *(int *)((int)puVar15 + -0x3c));
          cVar19 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar15 + -0x50));
          *(int *)((int)puVar15 + -0x40) =
               *(int *)((int)puVar15 + -0x40) - *(int *)((int)puVar15 + -0x20);
          *(int *)((int)puVar15 + -0x3c) =
               *(int *)((int)puVar15 + -0x20) + *(int *)((int)puVar15 + -0x3c);
          if (puVar12 == *(uint **)((int)puVar15 + -0x50)) {
            uVar8 = *(uint *)((int)puVar15 + -0x4c);
            uVar6 = *(uint *)((int)puVar15 + -0x48);
            uVar7 = *(uint *)((int)puVar15 + -0x44);
            *puVar16 = *(uint *)((int)puVar15 + -0x50);
            puVar16[1] = uVar8;
            puVar16[2] = uVar6;
            puVar16[3] = uVar7;
            uVar8 = *(uint *)((int)puVar15 + -0x3c);
            uVar6 = *(uint *)((int)puVar15 + -0x38);
            puVar16[4] = *(uint *)((int)puVar15 + -0x40);
            puVar16[5] = uVar8;
            puVar16[6] = uVar6;
            return puVar16;
          }
          uVar18 = 0xca56ef3;
          uVar5 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar14 = (uint *)0x0;
          puVar4 = (uint *)0x0;
          if (cVar19 == '\0') {
            *(undefined4 *)((int)puVar15 + -0x54) = uVar18;
            *(undefined1 **)((int)puVar15 + -0x58) = (undefined1 *)((int)puVar15 + -0x50);
            *(undefined4 *)((int)puVar15 + -0x5c) = 0;
            FUN_0ca5553c(uVar5,(undefined1 *)((int)puVar15 + -0x7c));
            *(undefined4 *)((int)puVar15 + -0x88) = *(undefined4 *)((int)puVar15 + -0x6c);
            *(undefined4 *)((int)puVar15 + -0x8c) = *(undefined4 *)((int)puVar15 + -0x78);
            *(undefined4 *)((int)puVar15 + -0x90) = *(undefined4 *)((int)puVar15 + -0x74);
            *(undefined4 *)((int)puVar15 + -0x94) = *(undefined4 *)((int)puVar15 + -0x7c);
            *(undefined4 *)((int)puVar15 + -0x98) = *(undefined4 *)((int)puVar15 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar14[0x59] == 0) || (puVar15 = (uint *)FUN_0ca55ee0(), (int)puVar15 < 0)) {
        iVar3 = FUN_0ca42594(puVar14);
        if (iVar3 < 0) {
          uVar6 = 0;
          puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar14,puVar4);
          uVar6 = puVar4[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar8 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar4,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
            iVar3 = FUN_0ca42720(puVar14);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          puVar4[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar15 = puVar4 + -2;
          puVar14[7] = puVar14[7] - uVar6;
          puVar16 = (uint *)((int)puVar15 + uVar6);
          uVar8 = puVar16[1];
          if ((int)(uVar8 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar8 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar16 = uVar6;
            puVar16[1] = uVar8 | 2;
          }
          else {
            uVar8 = uVar8 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar16 + uVar8);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar16 + uVar8) != uVar8) goto LAB_0ca56cd8;
            uVar7 = puVar16[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar10 = puVar16[2];
            *(uint *)(uVar7 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar16[3];
            }
            uVar6 = uVar6 + uVar8;
            puVar4[-1] = puVar4[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar16 = unaff_r6;
          }
          if ((int)(puVar4[-1] << 0x1e) < 0) {
            puVar15 = (uint *)((int)puVar15 - puVar4[-2]);
            uVar8 = puVar15[1];
            unaff_r6 = (uint *)(uVar8 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (puVar4[-2] != (uVar8 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar15[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar10 = puVar15[2];
            *(uint *)(uVar7 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar15[3];
            }
            uVar6 = uVar6 + (uVar8 & 0xfffffffc);
            puVar15[1] = puVar15[1] & 3 | uVar6;
            *puVar16 = uVar6;
          }
          uVar6 = puVar15[1];
          uVar7 = uVar6 & 0xfffffffc;
          uVar8 = uVar6;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar8 = uVar6 << 0x1f;
          if ((int)uVar8 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar3 = iVar11 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar11 = 0x120;
          }
          uVar8 = iVar11 + (int)puVar14;
          uVar21 = CONCAT44(iVar3 + (int)puVar14,puVar15);
          uVar10 = iVar3 + (int)puVar14;
          uVar2 = *(uint *)(uVar8 + 0x34);
          if (*(uint *)(uVar8 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar2;
            uVar8 = *(uint *)(uVar6 + 4);
            if ((uVar8 == 0) || (uVar8 = uVar8 & 0xfffffffc, uVar7 <= uVar8)) {
              *(uint **)(uVar10 + 8) = puVar15;
              puVar15[2] = uVar6;
              puVar15[3] = uVar10;
              *(uint **)(uVar6 + 0xc) = puVar15;
              goto LAB_0ca56be2;
            }
            uVar8 = *(uint *)(uVar6 + 8);
            uVar10 = uVar6;
            uVar2 = uVar8;
          } while (uVar8 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar15;
        puVar15[2] = uVar8;
        puVar15[3] = uVar6;
LAB_0ca56be2:
        while (puVar15 = (uint *)FUN_0ca42720(puVar14), (int)puVar15 < 0) {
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
          uVar21 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar21;
          *(int *)(uVar8 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar21 >> 0x20);
        }
      }
      return puVar15;
    }
    bVar1 = false;
  }
  else {
    cVar20 = SBORROW4(iRam2013afb0,1);
    iRam2013afb0 = iRam2013afb0 + -1;
    cVar19 = iRam2013afb0 < 0;
    if (pcRam2013afa4 == (code *)0x0) goto LAB_0caaf4b4;
    cVar19 = iRam2013afac < 0;
    cVar20 = false;
    if (iRam2013afac < 1) goto LAB_0caaf4b4;
    cVar20 = SBORROW4(iRam2013afb0,iRam2013afa8);
    cVar19 = iRam2013afb0 - iRam2013afa8 < 0;
    if (iRam2013afb0 != iRam2013afa8) goto LAB_0caaf4b4;
    if (puVar15 == (uint *)0x0) {
      FUN_0c914ef4();
      goto LAB_0caaf4d6;
    }
    bVar1 = true;
  }
  uVar8 = *puVar15;
  *puVar4 = uVar8;
  sVar9 = (short)puVar15[4] + 1;
  *puVar15 = (uint)puVar4;
  *(short *)(puVar15 + 4) = sVar9;
  if (((char)puVar15[5] == '\0') || ((short)puVar15[3] != sVar9)) {
    if ((uVar8 == 0) && ((code *)puVar15[1] != (code *)0x0)) {
      puVar4 = (uint *)(*(code *)puVar15[1])(puVar15[2]);
    }
  }
  else {
    do {
      puVar14 = (uint *)*puVar4;
      FUN_0c914ef4(puVar4);
      puVar4 = puVar14;
    } while (puVar14 != (uint *)0x0);
    puVar4 = (uint *)FUN_0c914ef4(puVar15);
  }
  if (!bVar1) {
    return puVar4;
  }
LAB_0caaf4d6:
                    /* WARNING: Could not recover jumptable at 0x0caaf4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar4 = (uint *)(*pcRam2013afa4)(uRam2013afa0);
  return puVar4;
}



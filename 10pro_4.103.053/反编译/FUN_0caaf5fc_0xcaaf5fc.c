// FUN_0caaf5fc @ 0xcaaf5fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0caaf5fc(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *unaff_r6;
  uint *puVar14;
  uint *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_10;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar7 = param_1[1];
  param_1[1] = uVar7 - 1;
  puVar4 = puRam20133f48;
  if (uVar7 == 0) {
    iVar3 = FUN_0caaf2b4(0x2cd07464);
    if (iVar3 == 0) {
      return (uint *)0x0;
    }
    uStack_10 = 0x2cd07518;
    puStack_1c = &stack0xfffffff4;
    puVar4 = (uint *)FUN_0ca4ef74(6,0x2cd07518);
    return puVar4;
  }
  cVar19 = SBORROW4(uVar7,1);
  cVar18 = (int)(uVar7 - 1) < 0;
  if (uVar7 != 1) {
    return param_1;
  }
  puVar13 = (uint *)param_1[2];
  if ((char)param_1[4] == '\0') {
LAB_0caaf4b4:
    if (puVar13 == (uint *)0x0) {
      uVar7 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar13 = &uStack_10;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar20 >> 0x20);
        puVar14 = (uint *)uVar20;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_20 = puVar4;
        puVar15 = &uStack_28;
        puVar11 = (uint *)(puVar14[1] & 0xfffffffc);
        uStack_28 = uVar7;
        puStack_24 = param_1;
        if ((puVar14[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            param_1 = (uint *)puVar14[3];
            puVar4 = (uint *)param_1[2];
            if (puVar4 != puVar14) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar11 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar4[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar4 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar3 + 0xc) < puVar4) {
              *(uint **)(iVar3 + 0xc) = puVar11;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar11) {
          puVar4 = (uint *)(*(int *)(iVar3 + 8) + 1);
          *(uint **)(iVar3 + 8) = puVar4;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + (int)puVar11;
          return puVar4;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar4);
          if (unaff_r6 == puVar4) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)param_1,(int)puVar11);
            if (puVar11 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar13 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar20 >> 0x20);
          puVar14 = (uint *)uVar20;
          puVar13[-1] = uVar16;
          puVar13[-2] = (uint)puVar13;
          puVar13[-3] = (uint)unaff_r6;
          puVar13[-4] = (uint)puVar4;
          puVar13[-5] = (uint)param_1;
          puVar15 = puVar13 + -0x14;
          puVar13[-0x13] = 0;
          puVar13[-0x12] = 0;
          puVar13[-0x11] = 0;
          puVar13[-0x10] = 0;
          puVar13[-0xf] = 0;
          puVar13[-0xe] = 0;
          puVar13[-0x14] = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,puVar13 + -0x14);
          iVar10 = *(int *)(iVar3 + 0x14);
          puVar13[-0x10] = puVar13[-0x10] + 0x170;
          iVar12 = *(int *)(iVar3 + 0x18);
          uVar16 = *(undefined4 *)(iVar3 + 0x164);
          puVar13[-0x14] = iVar10 + 0x170;
          puVar13[-0xe] = iVar12 + 0x170;
          FUN_0ca56148(puVar13 + -0xd,uVar16);
          puVar11 = (uint *)(puVar13[-0x10] + puVar13[-0xf]);
          cVar18 = SBORROW4((int)puVar11,(int)puVar13[-0x14]);
          puVar13[-0x10] = puVar13[-0x10] - puVar13[-8];
          puVar13[-0xf] = puVar13[-8] + puVar13[-0xf];
          if (puVar11 == (uint *)puVar13[-0x14]) {
            uVar7 = puVar13[-0x13];
            uVar5 = puVar13[-0x12];
            uVar6 = puVar13[-0x11];
            *puVar14 = puVar13[-0x14];
            puVar14[1] = uVar7;
            puVar14[2] = uVar5;
            puVar14[3] = uVar6;
            uVar7 = puVar13[-0xf];
            uVar5 = puVar13[-0xe];
            puVar14[4] = puVar13[-0x10];
            puVar14[5] = uVar7;
            puVar14[6] = uVar5;
            return puVar14;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          param_1 = (uint *)0x0;
          if (cVar18 == '\0') {
            puVar13[-0x15] = uVar17;
            puVar13[-0x16] = (uint)(puVar13 + -0x14);
            puVar13[-0x17] = 0;
            FUN_0ca5553c(uVar16,puVar13 + -0x1f);
            puVar13[-0x22] = puVar13[-0x1b];
            puVar13[-0x23] = puVar13[-0x1e];
            puVar13[-0x24] = puVar13[-0x1d];
            puVar13[-0x25] = puVar13[-0x1f];
            puVar13[-0x26] = puVar13[-0x1c];
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar4[0x59] == 0) || (puVar13 = (uint *)FUN_0ca55ee0(), (int)puVar13 < 0)) {
        iVar3 = FUN_0ca42594(puVar4);
        if (iVar3 < 0) {
          uVar5 = 0;
          puVar13 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,param_1);
          uVar5 = param_1[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar7 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,puStack_1c);
            iVar3 = FUN_0ca42720(puVar4);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          param_1[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar13 = param_1 + -2;
          puVar4[7] = puVar4[7] - uVar5;
          puVar14 = (uint *)((int)puVar13 + uVar5);
          uVar7 = puVar14[1];
          if ((int)(uVar7 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar7 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar14 = uVar5;
            puVar14[1] = uVar7 | 2;
          }
          else {
            uVar7 = uVar7 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar14 + uVar7);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar14 + uVar7) != uVar7) goto LAB_0ca56cd8;
            uVar6 = puVar14[3];
            if (uVar6 == 0) goto LAB_0ca56d04;
            uVar9 = puVar14[2];
            *(uint *)(uVar6 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar14[3];
            }
            uVar5 = uVar5 + uVar7;
            param_1[-1] = param_1[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar14 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar13 = (uint *)((int)puVar13 - param_1[-2]);
            uVar7 = puVar13[1];
            unaff_r6 = (uint *)(uVar7 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar7 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar6 = puVar13[3];
            if (uVar6 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar13[2];
            *(uint *)(uVar6 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar13[3];
            }
            uVar5 = uVar5 + (uVar7 & 0xfffffffc);
            puVar13[1] = puVar13[1] & 3 | uVar5;
            *puVar14 = uVar5;
          }
          uVar5 = puVar13[1];
          uVar6 = uVar5 & 0xfffffffc;
          uVar7 = uVar5;
          if (uVar6 < 0x10) goto LAB_0ca56cec;
          uVar7 = uVar5 << 0x1f;
          if ((int)uVar7 < 0) goto LAB_0ca56cf8;
          if (uVar6 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar3 = iVar10 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar10 = 0x120;
          }
          uVar7 = iVar10 + (int)puVar4;
          uVar20 = CONCAT44(iVar3 + (int)puVar4,puVar13);
          uVar9 = iVar3 + (int)puVar4;
          uVar2 = *(uint *)(uVar7 + 0x34);
          if (*(uint *)(uVar7 + 0x34) == 0) {
            uVar6 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar2;
            uVar7 = *(uint *)(uVar5 + 4);
            if ((uVar7 == 0) || (uVar7 = uVar7 & 0xfffffffc, uVar6 <= uVar7)) {
              *(uint **)(uVar9 + 8) = puVar13;
              puVar13[2] = uVar5;
              puVar13[3] = uVar9;
              *(uint **)(uVar5 + 0xc) = puVar13;
              goto LAB_0ca56be2;
            }
            uVar7 = *(uint *)(uVar5 + 8);
            uVar9 = uVar5;
            uVar2 = uVar7;
          } while (uVar7 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar13;
        puVar13[2] = uVar7;
        puVar13[3] = uVar5;
LAB_0ca56be2:
        while (puVar13 = (uint *)FUN_0ca42720(puVar4), (int)puVar13 < 0) {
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
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar3 = (int)uVar20;
          *(int *)(uVar7 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar6;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar13;
    }
    bVar1 = false;
  }
  else {
    cVar19 = SBORROW4(iRam2013afb0,1);
    iRam2013afb0 = iRam2013afb0 + -1;
    cVar18 = iRam2013afb0 < 0;
    if (pcRam2013afa4 == (code *)0x0) goto LAB_0caaf4b4;
    cVar18 = iRam2013afac < 0;
    cVar19 = false;
    if (iRam2013afac < 1) goto LAB_0caaf4b4;
    cVar19 = SBORROW4(iRam2013afb0,iRam2013afa8);
    cVar18 = iRam2013afb0 - iRam2013afa8 < 0;
    if (iRam2013afb0 != iRam2013afa8) goto LAB_0caaf4b4;
    if (puVar13 == (uint *)0x0) {
      FUN_0c914ef4();
      goto LAB_0caaf4d6;
    }
    bVar1 = true;
  }
  uVar7 = *puVar13;
  *param_1 = uVar7;
  sVar8 = (short)puVar13[4] + 1;
  *puVar13 = (uint)param_1;
  *(short *)(puVar13 + 4) = sVar8;
  if (((char)puVar13[5] == '\0') || ((short)puVar13[3] != sVar8)) {
    if ((uVar7 == 0) && ((code *)puVar13[1] != (code *)0x0)) {
      param_1 = (uint *)(*(code *)puVar13[1])(puVar13[2]);
    }
  }
  else {
    do {
      puVar4 = (uint *)*param_1;
      FUN_0c914ef4(param_1);
      param_1 = puVar4;
    } while (puVar4 != (uint *)0x0);
    param_1 = (uint *)FUN_0c914ef4(puVar13);
  }
  if (!bVar1) {
    return param_1;
  }
LAB_0caaf4d6:
                    /* WARNING: Could not recover jumptable at 0x0caaf4e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar4 = (uint *)(*pcRam2013afa4)(uRam2013afa0);
  return puVar4;
}



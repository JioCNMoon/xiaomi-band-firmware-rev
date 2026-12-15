// FUN_0c987d94 @ 0xc987d94  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c987d94(uint *param_1,byte *param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *puVar16;
  uint *unaff_r6;
  code *pcVar17;
  uint *puVar18;
  undefined4 in_lr;
  undefined4 uVar19;
  undefined4 uVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  undefined4 uStack_4;
  
  uVar9 = (uint)*param_2;
  if (uVar9 == 0x25) {
    if (*(short *)(param_2 + 0x10) == 0x2e) {
      iVar5 = *(int *)(param_2 + 0x18);
      FUN_0c2799f4(iVar5 + 0xd4);
      piVar10 = *(int **)(iVar5 + 0xcc);
      piVar3 = (int *)*piVar10;
      while (piVar1 = piVar3, piVar10 != (int *)(iVar5 + 0xcc)) {
        if (((undefined4 *)piVar10[2] != (undefined4 *)0x0) &&
           (pcVar17 = *(code **)piVar10[2], pcVar17 != (code *)0x0)) {
          uStack_28 = (uint)(byte)**(undefined2 **)(param_2 + 0x24);
          (*pcVar17)(iVar5,*(undefined2 **)(param_2 + 0x20) + 1,
                     (char)**(undefined2 **)(param_2 + 0x20),*(undefined2 **)(param_2 + 0x24) + 1);
        }
        piVar3 = (int *)*piVar1;
        piVar10 = piVar1;
      }
      iVar5 = FUN_0ca458a8(iVar5 + 0xd4);
      if (iVar5 != 0) {
        uVar23 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
        *(undefined4 *)((int)((ulonglong)uVar23 >> 0x20) * 2) = unaff_r4;
        iVar5 = FUN_0ca45934((int)uVar23,0);
        return (uint *)-iVar5;
      }
      return (uint *)0x0;
    }
  }
  else if (uVar9 < 0x26) {
    if (uVar9 - 0x22 < 3) goto LAB_0c987678;
  }
  else if (uVar9 == 0x29) {
LAB_0c987678:
    uStack_4 = (uint)param_2[1];
    if (uStack_4 == 0) {
      puVar15 = (uint *)FUN_0ca4efc4();
      if (puVar15 != (uint *)0x0) {
        puStack_24 = &uStack_4;
        puVar15 = (uint *)FUN_0c9fbb04(3,0,0x2ccf04dc,&puStack_24);
      }
      return puVar15;
    }
    puVar4 = param_1 + 0xf0;
    uStack_4 = in_lr;
    FUN_0c2799f4(puVar4);
    puVar15 = (uint *)param_1[0xee];
    puVar16 = param_1 + 0xee;
    if (puVar16 == puVar15) {
      FUN_0c279a10(puVar4);
      uStack_30 = *(uint *)(param_2 + 8);
      puVar15 = (uint *)FUN_0ca4ef40(3,0,0x2ccf04f4,*param_2);
      return puVar15;
    }
    puVar8 = (uint *)puVar15[1];
    *(uint **)(*puVar15 + 4) = puVar8;
    *puVar8 = *puVar15;
    *puVar15 = 0;
    puVar15[1] = 0;
    FUN_0c279a10(puVar4);
    puVar8 = *(uint **)(param_2 + 8);
    cVar22 = SBORROW4((int)puVar15,(int)puVar8);
    cVar21 = (int)puVar15 - (int)puVar8 < 0;
    if (puVar15 == puVar8) {
      if ((code *)puVar15[2] != (code *)0x0) {
        (*(code *)puVar15[2])(param_1,param_2,puVar15[8],puVar15[9]);
      }
    }
    else {
      uStack_28 = (uint)*param_2;
      uStack_30 = puVar15[4];
      uStack_2c = puVar15[5];
      FUN_0ca4ef40(3,0,0x2ccf0524,(char)puVar15[3]);
      FUN_0c2799f4(puVar4);
      puVar8 = (uint *)param_1[0xee];
      iVar5 = 0;
      while( true ) {
        iVar12 = (int)puVar16 - (int)puVar8;
        cVar22 = SBORROW4((int)puVar16,(int)puVar8);
        if (puVar16 == puVar8) break;
        uStack_28 = puVar8[4];
        puStack_24 = (uint *)puVar8[5];
        uStack_30 = (uint)(byte)puVar8[3];
        iVar14 = iVar5 + 1;
        FUN_0ca4ef40(3,0,0x2ccf0560,iVar5);
        cVar22 = SBORROW4(iVar14,8);
        iVar12 = iVar5 + -7;
        if (iVar14 == 8) break;
        puVar8 = (uint *)*puVar8;
        iVar5 = iVar14;
      }
      cVar21 = iVar12 < 0;
      FUN_0c279a10(puVar4);
    }
    puVar16 = puRam20133f48;
    uVar9 = 0x20133f48;
    if (puVar15 == (uint *)0x0) {
      return puRam20133f48;
    }
    puVar4 = (uint *)&stack0xfffffff0;
    iVar5 = FUN_0ca57a5c();
    if (iVar5 == 0) {
      uVar19 = 0xca56dc5;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
      iVar5 = (int)((ulonglong)uVar23 >> 0x20);
      puVar8 = (uint *)uVar23;
      if (cVar21 != cVar22) {
        uStack_4._0_3_ = CONCAT12((char)uVar23,(undefined2)uStack_4);
        goto code_r0x0ca56e66;
      }
      puVar18 = &uStack_28;
      puVar13 = (uint *)(puVar8[1] & 0xfffffffc);
      uStack_28 = uVar9;
      puStack_24 = puVar15;
      if ((puVar8[1] & 1) == 0) {
        if ((uint *)0xf < puVar13) {
          puVar15 = (uint *)puVar8[3];
          puVar16 = (uint *)puVar15[2];
          if (puVar16 != puVar8) goto LAB_0ca56e2e;
          puVar15 = (uint *)puVar15[1];
          if (puVar13 < (uint *)((uint)puVar15 & 0xfffffffc)) goto LAB_0ca56e36;
          puVar15 = (uint *)puVar16[2];
          if (puVar15 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
          iVar5 = (int)((ulonglong)uVar23 >> 0x20);
          *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar13;
          *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
          puVar15 = *(uint **)((int)uVar23 + 4);
          if (*(uint **)(iVar5 + 0xc) < puVar15) {
            *(uint **)(iVar5 + 0xc) = puVar13;
          }
          return puVar15;
        }
        FUN_0ca3dfe4(0x2ccfdb94,0x49);
      }
      else if ((uint *)0x7 < puVar13) {
        puVar15 = (uint *)(*(int *)(iVar5 + 8) + 1);
        *(uint **)(iVar5 + 8) = puVar15;
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar13;
        return puVar15;
      }
      do {
        FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
        FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
        unaff_r6 = (uint *)puVar15[3];
        cVar22 = SBORROW4((int)unaff_r6,(int)puVar16);
        if (unaff_r6 == puVar16) {
          if (puVar15[1] < 4) goto LAB_0ca56e04;
          puVar15 = (uint *)(puVar15[1] & 0xfffffffc);
          cVar22 = SBORROW4((int)puVar15,(int)puVar13);
          if (puVar13 <= puVar15) goto LAB_0ca56e04;
          FUN_0ca3dfe4(0x2ccfdb94,0x50);
        }
        cVar21 = '\0';
        uVar19 = 0xca56e63;
        uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
        puVar4 = puVar18;
        if (cVar21 != cVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
code_r0x0ca56e66:
        iVar5 = (int)((ulonglong)uVar23 >> 0x20);
        puVar8 = (uint *)uVar23;
        *(undefined4 *)((int)puVar4 + -4) = uVar19;
        *(uint **)((int)puVar4 + -8) = puVar4;
        *(uint **)((int)puVar4 + -0xc) = unaff_r6;
        *(uint **)((int)puVar4 + -0x10) = puVar16;
        *(uint **)((int)puVar4 + -0x14) = puVar15;
        puVar18 = (uint *)((int)puVar4 + -0x50);
        *(undefined4 *)((int)puVar4 + -0x4c) = 0;
        *(undefined4 *)((int)puVar4 + -0x48) = 0;
        *(undefined4 *)((int)puVar4 + -0x44) = 0;
        *(undefined4 *)((int)puVar4 + -0x40) = 0;
        *(undefined4 *)((int)puVar4 + -0x3c) = 0;
        *(undefined4 *)((int)puVar4 + -0x38) = 0;
        *(undefined4 *)((int)puVar4 + -0x50) = 0;
        FUN_0ca56f38(iVar5);
        FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
        iVar12 = *(int *)(iVar5 + 0x14);
        *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
        iVar14 = *(int *)(iVar5 + 0x18);
        uVar19 = *(undefined4 *)(iVar5 + 0x164);
        *(int *)((int)puVar4 + -0x50) = iVar12 + 0x170;
        *(int *)((int)puVar4 + -0x38) = iVar14 + 0x170;
        FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar19);
        puVar13 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
        cVar22 = SBORROW4((int)puVar13,(int)*(uint **)((int)puVar4 + -0x50));
        *(int *)((int)puVar4 + -0x40) =
             *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
        *(int *)((int)puVar4 + -0x3c) =
             *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
        if (puVar13 == *(uint **)((int)puVar4 + -0x50)) {
          uVar9 = *(uint *)((int)puVar4 + -0x4c);
          uVar6 = *(uint *)((int)puVar4 + -0x48);
          uVar7 = *(uint *)((int)puVar4 + -0x44);
          *puVar8 = *(uint *)((int)puVar4 + -0x50);
          puVar8[1] = uVar9;
          puVar8[2] = uVar6;
          puVar8[3] = uVar7;
          uVar9 = *(uint *)((int)puVar4 + -0x3c);
          uVar6 = *(uint *)((int)puVar4 + -0x38);
          puVar8[4] = *(uint *)((int)puVar4 + -0x40);
          puVar8[5] = uVar9;
          puVar8[6] = uVar6;
          return puVar8;
        }
        uVar20 = 0xca56ef3;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
        puVar16 = (uint *)0x0;
        puVar15 = (uint *)0x0;
        if (cVar22 == '\0') {
          *(undefined4 *)((int)puVar4 + -0x54) = uVar20;
          *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x5c) = 0;
          FUN_0ca5553c(uVar19,(undefined1 *)((int)puVar4 + -0x7c));
          *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
          *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
          *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
          *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
          *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
          puVar15 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
          return puVar15;
        }
      } while( true );
    }
    if ((puVar16[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
      iVar5 = FUN_0ca42594(puVar16);
      if (iVar5 < 0) {
        uVar6 = 0;
        puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
      }
      else {
        FUN_0ca5690c(puVar16,puVar15);
        uVar6 = puVar15[-1];
        unaff_r6 = (uint *)(uVar6 & 1);
        if (unaff_r6 == (uint *)0x0) {
          func_0x0cbbb510(&uStack_38,0,0x20);
          FUN_0c9e8620(0,&uStack_38,8,0);
          uVar9 = 0x2ce28000;
          FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,puVar15,uStack_38,uStack_34,uStack_30,
                       uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
          iVar5 = FUN_0ca42720(puVar16);
          if (iVar5 < 0) goto LAB_0ca56cc4;
          puVar15 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
          return puVar15;
        }
        puVar15[-1] = uVar6 & 0xfffffffe;
        uVar6 = uVar6 & 0xfffffffc;
        puVar4 = puVar15 + -2;
        puVar16[7] = puVar16[7] - uVar6;
        puVar8 = (uint *)((int)puVar4 + uVar6);
        uVar9 = puVar8[1];
        if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
        unaff_r6 = (uint *)(uVar9 << 0x1f);
        if ((int)unaff_r6 < 0) {
          *puVar8 = uVar6;
          puVar8[1] = uVar9 | 2;
        }
        else {
          uVar9 = uVar9 & 0xfffffffc;
          unaff_r6 = (uint *)((int)puVar8 + uVar9);
          if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
          if (*(uint *)((int)puVar8 + uVar9) != uVar9) goto LAB_0ca56cd8;
          uVar7 = puVar8[3];
          if (uVar7 == 0) goto LAB_0ca56d04;
          uVar11 = puVar8[2];
          *(uint *)(uVar7 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar8[3];
          }
          uVar6 = uVar6 + uVar9;
          puVar15[-1] = puVar15[-1] & 3 | uVar6;
          *unaff_r6 = uVar6;
          puVar8 = unaff_r6;
        }
        if ((int)(puVar15[-1] << 0x1e) < 0) {
          puVar4 = (uint *)((int)puVar4 - puVar15[-2]);
          uVar9 = puVar4[1];
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
          if (puVar15[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
          uVar7 = puVar4[3];
          if (uVar7 == 0) goto LAB_0ca56d0c;
          uVar11 = puVar4[2];
          *(uint *)(uVar7 + 8) = uVar11;
          if (uVar11 != 0) {
            *(uint *)(uVar11 + 0xc) = puVar4[3];
          }
          uVar6 = uVar6 + (uVar9 & 0xfffffffc);
          puVar4[1] = puVar4[1] & 3 | uVar6;
          *puVar8 = uVar6;
        }
        uVar6 = puVar4[1];
        uVar7 = uVar6 & 0xfffffffc;
        uVar9 = uVar6;
        if (uVar7 < 0x10) goto LAB_0ca56cec;
        uVar9 = uVar6 << 0x1f;
        if ((int)uVar9 < 0) goto LAB_0ca56cf8;
        if (uVar7 < 0x400000) {
          iVar12 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
          iVar5 = iVar12 + 0x2c;
        }
        else {
          iVar5 = 0x14c;
          iVar12 = 0x120;
        }
        uVar9 = iVar12 + (int)puVar16;
        uVar23 = CONCAT44(iVar5 + (int)puVar16,puVar4);
        uVar11 = iVar5 + (int)puVar16;
        uVar2 = *(uint *)(uVar9 + 0x34);
        if (*(uint *)(uVar9 + 0x34) == 0) {
          uVar7 = 0;
          goto LAB_0ca56d14;
        }
        do {
          uVar6 = uVar2;
          uVar9 = *(uint *)(uVar6 + 4);
          if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar7 <= uVar9)) {
            *(uint **)(uVar11 + 8) = puVar4;
            puVar4[2] = uVar6;
            puVar4[3] = uVar11;
            *(uint **)(uVar6 + 0xc) = puVar4;
            goto LAB_0ca56be2;
          }
          uVar9 = *(uint *)(uVar6 + 8);
          uVar11 = uVar6;
          uVar2 = uVar9;
        } while (uVar9 != 0);
      }
      *(uint **)(uVar6 + 8) = puVar4;
      puVar4[2] = uVar9;
      puVar4[3] = uVar6;
LAB_0ca56be2:
      while (puVar4 = (uint *)FUN_0ca42720(puVar16), (int)puVar4 < 0) {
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
        uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
        iVar5 = (int)uVar23;
        *(int *)(uVar9 + 0x34) = iVar5;
        *(uint *)(iVar5 + 8) = uVar7;
        *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
      }
    }
    return puVar4;
  }
  return param_1;
}



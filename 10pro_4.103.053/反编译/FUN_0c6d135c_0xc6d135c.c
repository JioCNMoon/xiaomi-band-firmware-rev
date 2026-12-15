// FUN_0c6d135c @ 0xc6d135c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0c6d135c(uint *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  uint *unaff_r6;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char cVar16;
  char cVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint *puStack_24;
  
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  if (((char)param_1[0x27] == '\x02') || (param_2 == 0xc)) {
    return param_1;
  }
  if (param_2 == 6) {
    if (param_1[0x26] != 0) {
      FUN_0c6d0f4c(param_1 + 0x25);
      iVar3 = (**(code **)param_1[0x26])();
      if (((char)param_1[0x27] != '\x02') &&
         ((iVar10 = FUN_0c8fff2c(), iVar10 == 1 || (iVar3 != 0)))) {
        FUN_0c6d1124(param_1 + 0x25,iVar3);
      }
    }
  }
  else if (param_2 == 8) {
    if ((param_1[0x26] != 0) && (iVar3 = (**(code **)(param_1[0x26] + 8))(), iVar3 == 0)) {
      *(undefined1 *)(param_1 + 0x28) = 0;
    }
  }
  else if (param_2 == 7) {
    if (((param_1[0x26] != 0) &&
        (iVar3 = (**(code **)(param_1[0x26] + 4))(), (char)param_1[0x27] != '\x02')) &&
       ((iVar3 == 0 || (iVar10 = FUN_0c8fff2c(), iVar10 == 2)))) {
      FUN_0c6d1124(param_1 + 0x25,iVar3);
    }
  }
  else {
    if (param_2 != 2) {
      puVar4 = (uint *)FUN_0c5f5820();
      if ((code *)param_1[0x29] == (code *)0x0) {
        return puVar4;
      }
      if (param_2 != 0) {
        return puVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c6d1466. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar4 = (uint *)(*(code *)param_1[0x29])(0,param_3);
      return puVar4;
    }
    iVar3 = FUN_0c861974();
    if (iVar3 == 0) {
      if (*(char *)((int)param_1 + 0x9f) == '\x01') {
        uVar14 = 4;
      }
      else {
        uVar14 = 1;
      }
    }
    else {
      uVar14 = 8;
    }
    uVar6 = param_1[0x25];
    if ((uVar6 == 0) || (iVar3 = (**(code **)(uVar6 + 0x10))(uVar6,uVar14), iVar3 == 0)) {
      param_2 = 2;
    }
    else {
      param_2 = 2;
      *(undefined1 *)((int)param_1 + 0x9e) = *(undefined1 *)(iVar3 + 0x84);
    }
  }
  if (param_1 == (uint *)0x0) {
    return (uint *)0x0;
  }
  uVar6 = param_1[5];
  param_1[5] = uVar6 + 1;
  puVar4 = param_1 + 3;
  puVar8 = (uint *)*puVar4;
  puVar2 = param_1;
  puVar11 = (uint *)*puVar8;
  if (puVar8 != puVar4) {
    do {
      if (((char)puVar8[4] == '\0') && ((code *)puVar8[2] != (code *)0x0)) {
        puVar2 = (uint *)(*(code *)puVar8[2])(param_2,param_3,puVar8[3]);
      }
      bVar18 = puVar11 != puVar4;
      puVar8 = puVar11;
      puVar11 = (uint *)*puVar11;
    } while (bVar18);
    uVar6 = param_1[5] - 1;
  }
  param_1[5] = uVar6;
  if ((int)uVar6 < 1) {
    if ((char)param_1[6] != '\0') {
      puVar2 = (uint *)param_1[3];
      puVar11 = (uint *)*puVar2;
      puVar8 = puVar2;
      while (puVar13 = puVar11, puVar8 != puVar4) {
        if ((char)puVar8[4] == '\0') {
          puVar2 = puVar8;
          puVar11 = (uint *)*puVar13;
          puVar8 = puVar13;
        }
        else {
          puVar2 = (uint *)puVar8[1];
          puVar13[1] = (uint)puVar2;
          *puVar2 = *puVar8;
          puVar2 = (uint *)FUN_0ca57f88();
          puVar11 = (uint *)*puVar13;
          puVar8 = puVar13;
        }
      }
      *(undefined1 *)(param_1 + 6) = 0;
    }
    if (*(char *)((int)param_1 + 0x19) != '\0') {
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_1);
      }
      puVar8 = (uint *)param_1[3];
      iVar3 = (int)puVar8 - (int)puVar4;
      puVar11 = (uint *)*puVar8;
      puVar2 = puRam20133f48;
      while (puVar13 = puVar11, puRam20133f48 = puVar2, puVar8 != puVar4) {
        puVar2 = (uint *)puVar8[1];
        puVar13[1] = (uint)puVar2;
        *puVar2 = *puVar8;
        FUN_0ca57f88();
        iVar3 = (int)puVar13 - (int)puVar4;
        puVar11 = (uint *)*puVar13;
        puVar2 = puRam20133f48;
        puVar8 = puVar13;
      }
      cVar17 = SBORROW4((int)puVar8,(int)puVar4);
      cVar16 = iVar3 < 0;
      uVar6 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puVar2;
      }
      puVar4 = (uint *)&stack0xfffffff0;
      iVar3 = FUN_0ca57a5c();
      if (iVar3 == 0) {
        uVar14 = 0xca56dc5;
        uVar19 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar3 = (int)((ulonglong)uVar19 >> 0x20);
        puVar8 = (uint *)uVar19;
        if (cVar16 != cVar17) goto code_r0x0ca56e66;
        puVar13 = &uStack_28;
        puVar11 = (uint *)(puVar8[1] & 0xfffffffc);
        uStack_28 = uVar6;
        puStack_24 = param_1;
        if ((puVar8[1] & 1) == 0) {
          if ((uint *)0xf < puVar11) {
            param_1 = (uint *)puVar8[3];
            puVar2 = (uint *)param_1[2];
            if (puVar2 != puVar8) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar11 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar2[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar3 = (int)((ulonglong)uVar19 >> 0x20);
            *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + (int)puVar11;
            *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
            puVar4 = *(uint **)((int)uVar19 + 4);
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
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar16 = SBORROW4((int)unaff_r6,(int)puVar2);
          if (unaff_r6 == puVar2) {
            if (param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (uint *)(param_1[1] & 0xfffffffc);
            cVar16 = SBORROW4((int)param_1,(int)puVar11);
            if (puVar11 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar17 = '\0';
          uVar14 = 0xca56e63;
          uVar19 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar4 = puVar13;
          if (cVar17 != cVar16) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar3 = (int)((ulonglong)uVar19 >> 0x20);
          puVar8 = (uint *)uVar19;
          *(undefined4 *)((int)puVar4 + -4) = uVar14;
          *(uint **)((int)puVar4 + -8) = puVar4;
          *(uint **)((int)puVar4 + -0xc) = unaff_r6;
          *(uint **)((int)puVar4 + -0x10) = puVar2;
          *(uint **)((int)puVar4 + -0x14) = param_1;
          puVar13 = (uint *)((int)puVar4 + -0x50);
          *(undefined4 *)((int)puVar4 + -0x4c) = 0;
          *(undefined4 *)((int)puVar4 + -0x48) = 0;
          *(undefined4 *)((int)puVar4 + -0x44) = 0;
          *(undefined4 *)((int)puVar4 + -0x40) = 0;
          *(undefined4 *)((int)puVar4 + -0x3c) = 0;
          *(undefined4 *)((int)puVar4 + -0x38) = 0;
          *(undefined4 *)((int)puVar4 + -0x50) = 0;
          FUN_0ca56f38(iVar3);
          FUN_0ca572b0(iVar3,0xca56dc9,(undefined1 *)((int)puVar4 + -0x50));
          iVar10 = *(int *)(iVar3 + 0x14);
          *(int *)((int)puVar4 + -0x40) = *(int *)((int)puVar4 + -0x40) + 0x170;
          iVar12 = *(int *)(iVar3 + 0x18);
          uVar14 = *(undefined4 *)(iVar3 + 0x164);
          *(int *)((int)puVar4 + -0x50) = iVar10 + 0x170;
          *(int *)((int)puVar4 + -0x38) = iVar12 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar4 + -0x34),uVar14);
          puVar11 = (uint *)(*(int *)((int)puVar4 + -0x40) + *(int *)((int)puVar4 + -0x3c));
          cVar16 = SBORROW4((int)puVar11,(int)*(uint **)((int)puVar4 + -0x50));
          *(int *)((int)puVar4 + -0x40) =
               *(int *)((int)puVar4 + -0x40) - *(int *)((int)puVar4 + -0x20);
          *(int *)((int)puVar4 + -0x3c) =
               *(int *)((int)puVar4 + -0x20) + *(int *)((int)puVar4 + -0x3c);
          if (puVar11 == *(uint **)((int)puVar4 + -0x50)) {
            uVar6 = *(uint *)((int)puVar4 + -0x4c);
            uVar5 = *(uint *)((int)puVar4 + -0x48);
            uVar7 = *(uint *)((int)puVar4 + -0x44);
            *puVar8 = *(uint *)((int)puVar4 + -0x50);
            puVar8[1] = uVar6;
            puVar8[2] = uVar5;
            puVar8[3] = uVar7;
            uVar6 = *(uint *)((int)puVar4 + -0x3c);
            uVar5 = *(uint *)((int)puVar4 + -0x38);
            puVar8[4] = *(uint *)((int)puVar4 + -0x40);
            puVar8[5] = uVar6;
            puVar8[6] = uVar5;
            return puVar8;
          }
          uVar15 = 0xca56ef3;
          uVar14 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar2 = (uint *)0x0;
          param_1 = (uint *)0x0;
          if (cVar16 == '\0') {
            *(undefined4 *)((int)puVar4 + -0x54) = uVar15;
            *(undefined1 **)((int)puVar4 + -0x58) = (undefined1 *)((int)puVar4 + -0x50);
            *(undefined4 *)((int)puVar4 + -0x5c) = 0;
            FUN_0ca5553c(uVar14,(undefined1 *)((int)puVar4 + -0x7c));
            *(undefined4 *)((int)puVar4 + -0x88) = *(undefined4 *)((int)puVar4 + -0x6c);
            *(undefined4 *)((int)puVar4 + -0x8c) = *(undefined4 *)((int)puVar4 + -0x78);
            *(undefined4 *)((int)puVar4 + -0x90) = *(undefined4 *)((int)puVar4 + -0x74);
            *(undefined4 *)((int)puVar4 + -0x94) = *(undefined4 *)((int)puVar4 + -0x7c);
            *(undefined4 *)((int)puVar4 + -0x98) = *(undefined4 *)((int)puVar4 + -0x70);
            puVar4 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar4;
          }
        } while( true );
      }
      if ((puVar2[0x59] == 0) || (puVar4 = (uint *)FUN_0ca55ee0(), (int)puVar4 < 0)) {
        iVar3 = FUN_0ca42594(puVar2);
        if (iVar3 < 0) {
          uVar5 = 0;
          puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar2,param_1);
          uVar5 = param_1[-1];
          unaff_r6 = (uint *)(uVar5 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar6 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,unaff_r4,unaff_r5);
            iVar3 = FUN_0ca42720(puVar2);
            if (iVar3 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          param_1[-1] = uVar5 & 0xfffffffe;
          uVar5 = uVar5 & 0xfffffffc;
          puVar4 = param_1 + -2;
          puVar2[7] = puVar2[7] - uVar5;
          puVar8 = (uint *)((int)puVar4 + uVar5);
          uVar6 = puVar8[1];
          if ((int)(uVar6 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar6 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar8 = uVar5;
            puVar8[1] = uVar6 | 2;
          }
          else {
            uVar6 = uVar6 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar8 + uVar6);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar8 + uVar6) != uVar6) goto LAB_0ca56cd8;
            uVar7 = puVar8[3];
            if (uVar7 == 0) goto LAB_0ca56d04;
            uVar9 = puVar8[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar8[3];
            }
            uVar5 = uVar5 + uVar6;
            param_1[-1] = param_1[-1] & 3 | uVar5;
            *unaff_r6 = uVar5;
            puVar8 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar4 = (uint *)((int)puVar4 - param_1[-2]);
            uVar6 = puVar4[1];
            unaff_r6 = (uint *)(uVar6 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar6 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar7 = puVar4[3];
            if (uVar7 == 0) goto LAB_0ca56d0c;
            uVar9 = puVar4[2];
            *(uint *)(uVar7 + 8) = uVar9;
            if (uVar9 != 0) {
              *(uint *)(uVar9 + 0xc) = puVar4[3];
            }
            uVar5 = uVar5 + (uVar6 & 0xfffffffc);
            puVar4[1] = puVar4[1] & 3 | uVar5;
            *puVar8 = uVar5;
          }
          uVar5 = puVar4[1];
          uVar7 = uVar5 & 0xfffffffc;
          uVar6 = uVar5;
          if (uVar7 < 0x10) goto LAB_0ca56cec;
          uVar6 = uVar5 << 0x1f;
          if ((int)uVar6 < 0) goto LAB_0ca56cf8;
          if (uVar7 < 0x400000) {
            iVar10 = (0x1f - LZCOUNT(uVar5 >> 4)) * 0x10;
            iVar3 = iVar10 + 0x2c;
          }
          else {
            iVar3 = 0x14c;
            iVar10 = 0x120;
          }
          uVar6 = iVar10 + (int)puVar2;
          uVar19 = CONCAT44(iVar3 + (int)puVar2,puVar4);
          uVar9 = iVar3 + (int)puVar2;
          uVar1 = *(uint *)(uVar6 + 0x34);
          if (*(uint *)(uVar6 + 0x34) == 0) {
            uVar7 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar5 = uVar1;
            uVar6 = *(uint *)(uVar5 + 4);
            if ((uVar6 == 0) || (uVar6 = uVar6 & 0xfffffffc, uVar7 <= uVar6)) {
              *(uint **)(uVar9 + 8) = puVar4;
              puVar4[2] = uVar5;
              puVar4[3] = uVar9;
              *(uint **)(uVar5 + 0xc) = puVar4;
              goto LAB_0ca56be2;
            }
            uVar6 = *(uint *)(uVar5 + 8);
            uVar9 = uVar5;
            uVar1 = uVar6;
          } while (uVar6 != 0);
        }
        *(uint **)(uVar5 + 8) = puVar4;
        puVar4[2] = uVar6;
        puVar4[3] = uVar5;
LAB_0ca56be2:
        while (puVar4 = (uint *)FUN_0ca42720(puVar2), (int)puVar4 < 0) {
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
          iVar3 = (int)uVar19;
          *(int *)(uVar6 + 0x34) = iVar3;
          *(uint *)(iVar3 + 8) = uVar7;
          *(int *)(iVar3 + 0xc) = (int)((ulonglong)uVar19 >> 0x20);
        }
      }
      return puVar4;
    }
  }
  return puVar2;
}



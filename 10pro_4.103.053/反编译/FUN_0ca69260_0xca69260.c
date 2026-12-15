// FUN_0ca69260 @ 0xca69260  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca69260(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  int iVar13;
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
  undefined4 in_stack_ffffffe4;
  
  puVar4 = puRam20133f48;
  uVar9 = (uint)(byte)param_1[0xb];
  if (uVar9 == 0) {
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *param_1 = 0;
    puVar4 = param_1;
    if (puRam20135574 != (uint *)0x0) {
      *puRam20135578 = (uint)param_1;
      puVar4 = puRam20135574;
    }
    puRam20135574 = puVar4;
    bVar1 = (bool)isCurrentModePrivileged();
    puVar3 = (uint *)0x20135574;
    puRam20135578 = param_1;
    if (bVar1) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    if (uVar9 == 2) {
      bVar7 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar16 = getBasePriority();
        bVar7 = (byte)uVar16;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      *param_1 = 0;
      if (puRam2013556c == (uint *)0x0) {
        puVar4 = (uint *)0x0;
        puRam2013556c = param_1;
      }
      else {
        *puRam20135570 = (uint)param_1;
        puVar4 = puRam20135570;
      }
      puRam20135570 = param_1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar7);
      }
      return puVar4;
    }
    cVar19 = SBORROW4(uVar9,1);
    cVar18 = (int)(uVar9 - 1) < 0;
    puVar3 = param_1;
    if (uVar9 == 1) {
      uVar9 = 0x20133f48;
      if (param_1 == (uint *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar5 = FUN_0ca57a5c();
      if (iVar5 == 0) {
        uVar16 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar5 = (int)((ulonglong)uVar20 >> 0x20);
        puVar14 = (uint *)uVar20;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_20 = puVar4;
        puVar15 = &uStack_28;
        puVar12 = (uint *)(puVar14[1] & 0xfffffffc);
        uStack_28 = uVar9;
        puStack_24 = param_1;
        if ((puVar14[1] & 1) == 0) {
          if ((uint *)0xf < puVar12) {
            param_1 = (uint *)puVar14[3];
            puVar4 = (uint *)param_1[2];
            if (puVar4 != puVar14) goto LAB_0ca56e2e;
            param_1 = (uint *)param_1[1];
            if (puVar12 < (uint *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (uint *)puVar4[2];
            if (param_1 != (uint *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar5 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + (int)puVar12;
            *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            puVar4 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar5 + 0xc) < puVar4) {
              *(uint **)(iVar5 + 0xc) = puVar12;
            }
            return puVar4;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((uint *)0x7 < puVar12) {
          puVar4 = (uint *)(*(int *)(iVar5 + 8) + 1);
          *(uint **)(iVar5 + 8) = puVar4;
          *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) + (int)puVar12;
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
            cVar18 = SBORROW4((int)param_1,(int)puVar12);
            if (puVar12 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar16 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar5 = (int)((ulonglong)uVar20 >> 0x20);
          puVar14 = (uint *)uVar20;
          *(undefined4 *)((int)puVar3 + -4) = uVar16;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar4;
          *(uint **)((int)puVar3 + -0x14) = param_1;
          puVar15 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar5);
          FUN_0ca572b0(iVar5,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar11 = *(int *)(iVar5 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar13 = *(int *)(iVar5 + 0x18);
          uVar16 = *(undefined4 *)(iVar5 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar11 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar13 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar16);
          puVar12 = (uint *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar18 = SBORROW4((int)puVar12,(int)*(uint **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (puVar12 == *(uint **)((int)puVar3 + -0x50)) {
            uVar9 = *(uint *)((int)puVar3 + -0x4c);
            uVar6 = *(uint *)((int)puVar3 + -0x48);
            uVar8 = *(uint *)((int)puVar3 + -0x44);
            *puVar14 = *(uint *)((int)puVar3 + -0x50);
            puVar14[1] = uVar9;
            puVar14[2] = uVar6;
            puVar14[3] = uVar8;
            uVar9 = *(uint *)((int)puVar3 + -0x3c);
            uVar6 = *(uint *)((int)puVar3 + -0x38);
            puVar14[4] = *(uint *)((int)puVar3 + -0x40);
            puVar14[5] = uVar9;
            puVar14[6] = uVar6;
            return puVar14;
          }
          uVar17 = 0xca56ef3;
          uVar16 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar4 = (uint *)0x0;
          param_1 = (uint *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar16,(undefined1 *)((int)puVar3 + -0x7c));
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
        iVar5 = FUN_0ca42594(puVar4);
        if (iVar5 < 0) {
          uVar6 = 0;
          puVar3 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar4,param_1);
          uVar6 = param_1[-1];
          unaff_r6 = (uint *)(uVar6 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar9 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,puStack_24,puStack_20,in_stack_ffffffe4);
            iVar5 = FUN_0ca42720(puVar4);
            if (iVar5 < 0) goto LAB_0ca56cc4;
            puVar4 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar4;
          }
          param_1[-1] = uVar6 & 0xfffffffe;
          uVar6 = uVar6 & 0xfffffffc;
          puVar3 = param_1 + -2;
          puVar4[7] = puVar4[7] - uVar6;
          puVar14 = (uint *)((int)puVar3 + uVar6);
          uVar9 = puVar14[1];
          if ((int)(uVar9 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar9 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar14 = uVar6;
            puVar14[1] = uVar9 | 2;
          }
          else {
            uVar9 = uVar9 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar14 + uVar9);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar14 + uVar9) != uVar9) goto LAB_0ca56cd8;
            uVar8 = puVar14[3];
            if (uVar8 == 0) goto LAB_0ca56d04;
            uVar10 = puVar14[2];
            *(uint *)(uVar8 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar14[3];
            }
            uVar6 = uVar6 + uVar9;
            param_1[-1] = param_1[-1] & 3 | uVar6;
            *unaff_r6 = uVar6;
            puVar14 = unaff_r6;
          }
          if ((int)(param_1[-1] << 0x1e) < 0) {
            puVar3 = (uint *)((int)puVar3 - param_1[-2]);
            uVar9 = puVar3[1];
            unaff_r6 = (uint *)(uVar9 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar9 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar8 = puVar3[3];
            if (uVar8 == 0) goto LAB_0ca56d0c;
            uVar10 = puVar3[2];
            *(uint *)(uVar8 + 8) = uVar10;
            if (uVar10 != 0) {
              *(uint *)(uVar10 + 0xc) = puVar3[3];
            }
            uVar6 = uVar6 + (uVar9 & 0xfffffffc);
            puVar3[1] = puVar3[1] & 3 | uVar6;
            *puVar14 = uVar6;
          }
          uVar6 = puVar3[1];
          uVar8 = uVar6 & 0xfffffffc;
          uVar9 = uVar6;
          if (uVar8 < 0x10) goto LAB_0ca56cec;
          uVar9 = uVar6 << 0x1f;
          if ((int)uVar9 < 0) goto LAB_0ca56cf8;
          if (uVar8 < 0x400000) {
            iVar11 = (0x1f - LZCOUNT(uVar6 >> 4)) * 0x10;
            iVar5 = iVar11 + 0x2c;
          }
          else {
            iVar5 = 0x14c;
            iVar11 = 0x120;
          }
          uVar9 = iVar11 + (int)puVar4;
          uVar20 = CONCAT44(iVar5 + (int)puVar4,puVar3);
          uVar10 = iVar5 + (int)puVar4;
          uVar2 = *(uint *)(uVar9 + 0x34);
          if (*(uint *)(uVar9 + 0x34) == 0) {
            uVar8 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar6 = uVar2;
            uVar9 = *(uint *)(uVar6 + 4);
            if ((uVar9 == 0) || (uVar9 = uVar9 & 0xfffffffc, uVar8 <= uVar9)) {
              *(uint **)(uVar10 + 8) = puVar3;
              puVar3[2] = uVar6;
              puVar3[3] = uVar10;
              *(uint **)(uVar6 + 0xc) = puVar3;
              goto LAB_0ca56be2;
            }
            uVar9 = *(uint *)(uVar6 + 8);
            uVar10 = uVar6;
            uVar2 = uVar9;
          } while (uVar9 != 0);
        }
        *(uint **)(uVar6 + 8) = puVar3;
        puVar3[2] = uVar9;
        puVar3[3] = uVar6;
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
          uVar8 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar5 = (int)uVar20;
          *(int *)(uVar9 + 0x34) = iVar5;
          *(uint *)(iVar5 + 8) = uVar8;
          *(int *)(iVar5 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar3;
    }
  }
  return puVar3;
}



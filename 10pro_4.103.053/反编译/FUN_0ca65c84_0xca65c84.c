// FUN_0ca65c84 @ 0xca65c84  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */

uint * FUN_0ca65c84(int *param_1)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  byte bVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint *unaff_r6;
  uint *puVar15;
  uint uVar16;
  undefined4 uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int *piStack_24;
  uint *puStack_20;
  undefined4 in_stack_ffffffe4;
  
  puVar7 = puRam20133f48;
  uVar12 = (uint)*(byte *)(param_1 + 2);
  if (uVar12 == 0) {
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar8 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = 0x201350e0;
  }
  else {
    if (uVar12 != 2) {
      cVar19 = SBORROW4(uVar12,1);
      cVar18 = (int)(uVar12 - 1) < 0;
      if (uVar12 != 1) {
        uVar10 = 0x2ccfefa4;
        uVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getCurrentExceptionNumber();
          uVar12 = uVar12 & 0x1f;
        }
        if ((uVar12 == 0) && (3 < bRam200b9214)) goto LAB_0ca3e006;
        uVar20 = FUN_0ca631e4();
        do {
          uVar10 = FUN_0ca47fd4((int)uVar20,(int)((ulonglong)uVar20 >> 0x20));
LAB_0ca3e006:
          uVar20 = CONCAT44(uVar10,4);
          software_interrupt(0);
        } while( true );
      }
      uVar12 = 0x20133f48;
      if (param_1 == (int *)0x0) {
        return puRam20133f48;
      }
      puVar3 = (uint *)&stack0xfffffff0;
      iVar13 = FUN_0ca57a5c();
      if (iVar13 == 0) {
        uVar10 = 0xca56dc5;
        uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
        iVar13 = (int)((ulonglong)uVar20 >> 0x20);
        puVar5 = (uint *)uVar20;
        if (cVar18 != cVar19) goto code_r0x0ca56e66;
        puStack_20 = puVar7;
        puVar15 = &uStack_28;
        piVar4 = (int *)(puVar5[1] & 0xfffffffc);
        uStack_28 = uVar12;
        piStack_24 = param_1;
        if ((puVar5[1] & 1) == 0) {
          if ((int *)0xf < piVar4) {
            param_1 = (int *)puVar5[3];
            puVar7 = (uint *)param_1[2];
            if (puVar7 != puVar5) goto LAB_0ca56e2e;
            param_1 = (int *)param_1[1];
            if (piVar4 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
            param_1 = (int *)puVar7[2];
            if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
            iVar13 = (int)((ulonglong)uVar20 >> 0x20);
            *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (int)piVar4;
            *(int *)(iVar13 + 4) = *(int *)(iVar13 + 4) + 1;
            puVar7 = *(uint **)((int)uVar20 + 4);
            if (*(uint **)(iVar13 + 0xc) < puVar7) {
              *(int **)(iVar13 + 0xc) = piVar4;
            }
            return puVar7;
          }
          FUN_0ca3dfe4(0x2ccfdb94,0x49);
        }
        else if ((int *)0x7 < piVar4) {
          puVar7 = (uint *)(*(int *)(iVar13 + 8) + 1);
          *(uint **)(iVar13 + 8) = puVar7;
          *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + (int)piVar4;
          return puVar7;
        }
        do {
          FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
          FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
          unaff_r6 = (uint *)param_1[3];
          cVar18 = SBORROW4((int)unaff_r6,(int)puVar7);
          if (unaff_r6 == puVar7) {
            if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
            param_1 = (int *)(param_1[1] & 0xfffffffc);
            cVar18 = SBORROW4((int)param_1,(int)piVar4);
            if (piVar4 <= param_1) goto LAB_0ca56e04;
            FUN_0ca3dfe4(0x2ccfdb94,0x50);
          }
          cVar19 = '\0';
          uVar10 = 0xca56e63;
          uVar20 = FUN_0ca3dfe4(0x2ccfdb94);
          puVar3 = puVar15;
          if (cVar19 != cVar18) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
code_r0x0ca56e66:
          iVar13 = (int)((ulonglong)uVar20 >> 0x20);
          puVar5 = (uint *)uVar20;
          *(undefined4 *)((int)puVar3 + -4) = uVar10;
          *(uint **)((int)puVar3 + -8) = puVar3;
          *(uint **)((int)puVar3 + -0xc) = unaff_r6;
          *(uint **)((int)puVar3 + -0x10) = puVar7;
          *(int **)((int)puVar3 + -0x14) = param_1;
          puVar15 = (uint *)((int)puVar3 + -0x50);
          *(undefined4 *)((int)puVar3 + -0x4c) = 0;
          *(undefined4 *)((int)puVar3 + -0x48) = 0;
          *(undefined4 *)((int)puVar3 + -0x44) = 0;
          *(undefined4 *)((int)puVar3 + -0x40) = 0;
          *(undefined4 *)((int)puVar3 + -0x3c) = 0;
          *(undefined4 *)((int)puVar3 + -0x38) = 0;
          *(undefined4 *)((int)puVar3 + -0x50) = 0;
          FUN_0ca56f38(iVar13);
          FUN_0ca572b0(iVar13,0xca56dc9,(undefined1 *)((int)puVar3 + -0x50));
          iVar6 = *(int *)(iVar13 + 0x14);
          *(int *)((int)puVar3 + -0x40) = *(int *)((int)puVar3 + -0x40) + 0x170;
          iVar14 = *(int *)(iVar13 + 0x18);
          uVar10 = *(undefined4 *)(iVar13 + 0x164);
          *(int *)((int)puVar3 + -0x50) = iVar6 + 0x170;
          *(int *)((int)puVar3 + -0x38) = iVar14 + 0x170;
          FUN_0ca56148((undefined1 *)((int)puVar3 + -0x34),uVar10);
          piVar4 = (int *)(*(int *)((int)puVar3 + -0x40) + *(int *)((int)puVar3 + -0x3c));
          cVar18 = SBORROW4((int)piVar4,(int)*(int **)((int)puVar3 + -0x50));
          *(int *)((int)puVar3 + -0x40) =
               *(int *)((int)puVar3 + -0x40) - *(int *)((int)puVar3 + -0x20);
          *(int *)((int)puVar3 + -0x3c) =
               *(int *)((int)puVar3 + -0x20) + *(int *)((int)puVar3 + -0x3c);
          if (piVar4 == *(int **)((int)puVar3 + -0x50)) {
            uVar12 = *(uint *)((int)puVar3 + -0x4c);
            uVar9 = *(uint *)((int)puVar3 + -0x48);
            uVar11 = *(uint *)((int)puVar3 + -0x44);
            *puVar5 = *(uint *)((int)puVar3 + -0x50);
            puVar5[1] = uVar12;
            puVar5[2] = uVar9;
            puVar5[3] = uVar11;
            uVar12 = *(uint *)((int)puVar3 + -0x3c);
            uVar9 = *(uint *)((int)puVar3 + -0x38);
            puVar5[4] = *(uint *)((int)puVar3 + -0x40);
            puVar5[5] = uVar12;
            puVar5[6] = uVar9;
            return puVar5;
          }
          uVar17 = 0xca56ef3;
          uVar10 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
          puVar7 = (uint *)0x0;
          param_1 = (int *)0x0;
          if (cVar18 == '\0') {
            *(undefined4 *)((int)puVar3 + -0x54) = uVar17;
            *(undefined1 **)((int)puVar3 + -0x58) = (undefined1 *)((int)puVar3 + -0x50);
            *(undefined4 *)((int)puVar3 + -0x5c) = 0;
            FUN_0ca5553c(uVar10,(undefined1 *)((int)puVar3 + -0x7c));
            *(undefined4 *)((int)puVar3 + -0x88) = *(undefined4 *)((int)puVar3 + -0x6c);
            *(undefined4 *)((int)puVar3 + -0x8c) = *(undefined4 *)((int)puVar3 + -0x78);
            *(undefined4 *)((int)puVar3 + -0x90) = *(undefined4 *)((int)puVar3 + -0x74);
            *(undefined4 *)((int)puVar3 + -0x94) = *(undefined4 *)((int)puVar3 + -0x7c);
            *(undefined4 *)((int)puVar3 + -0x98) = *(undefined4 *)((int)puVar3 + -0x70);
            puVar7 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
            return puVar7;
          }
        } while( true );
      }
      if ((puVar7[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
        iVar13 = FUN_0ca42594(puVar7);
        if (iVar13 < 0) {
          uVar9 = 0;
          piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
        }
        else {
          FUN_0ca5690c(puVar7,param_1);
          uVar9 = param_1[-1];
          unaff_r6 = (uint *)(uVar9 & 1);
          if (unaff_r6 == (uint *)0x0) {
            func_0x0cbbb510(&uStack_38,0,0x20);
            FUN_0c9e8620(0,&uStack_38,8,0);
            uVar12 = 0x2ce28000;
            FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,uStack_34,uStack_30,
                         uStack_2c,uStack_28,piStack_24,puStack_20,in_stack_ffffffe4);
            iVar13 = FUN_0ca42720(puVar7);
            if (iVar13 < 0) goto LAB_0ca56cc4;
            puVar7 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
            return puVar7;
          }
          param_1[-1] = uVar9 & 0xfffffffe;
          uVar9 = uVar9 & 0xfffffffc;
          piVar4 = param_1 + -2;
          puVar7[7] = puVar7[7] - uVar9;
          puVar3 = (uint *)((int)piVar4 + uVar9);
          uVar12 = puVar3[1];
          if ((int)(uVar12 << 0x1e) < 0) goto LAB_0ca56cce;
          unaff_r6 = (uint *)(uVar12 << 0x1f);
          if ((int)unaff_r6 < 0) {
            *puVar3 = uVar9;
            puVar3[1] = uVar12 | 2;
          }
          else {
            uVar12 = uVar12 & 0xfffffffc;
            unaff_r6 = (uint *)((int)puVar3 + uVar12);
            if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
            if (*(uint *)((int)puVar3 + uVar12) != uVar12) goto LAB_0ca56cd8;
            uVar11 = puVar3[3];
            if (uVar11 == 0) goto LAB_0ca56d04;
            uVar16 = puVar3[2];
            *(uint *)(uVar11 + 8) = uVar16;
            if (uVar16 != 0) {
              *(uint *)(uVar16 + 0xc) = puVar3[3];
            }
            uVar9 = uVar9 + uVar12;
            param_1[-1] = param_1[-1] & 3U | uVar9;
            *unaff_r6 = uVar9;
            puVar3 = unaff_r6;
          }
          if (param_1[-1] << 0x1e < 0) {
            piVar4 = (int *)((int)piVar4 - param_1[-2]);
            uVar12 = piVar4[1];
            unaff_r6 = (uint *)(uVar12 << 0x1f);
            if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
            if (param_1[-2] != (uVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
            uVar11 = piVar4[3];
            if (uVar11 == 0) goto LAB_0ca56d0c;
            iVar13 = piVar4[2];
            *(int *)(uVar11 + 8) = iVar13;
            if (iVar13 != 0) {
              *(int *)(iVar13 + 0xc) = piVar4[3];
            }
            uVar9 = uVar9 + (uVar12 & 0xfffffffc);
            piVar4[1] = piVar4[1] & 3U | uVar9;
            *puVar3 = uVar9;
          }
          uVar9 = piVar4[1];
          uVar11 = uVar9 & 0xfffffffc;
          uVar12 = uVar9;
          if (uVar11 < 0x10) goto LAB_0ca56cec;
          uVar12 = uVar9 << 0x1f;
          if ((int)uVar12 < 0) goto LAB_0ca56cf8;
          if (uVar11 < 0x400000) {
            iVar6 = (0x1f - LZCOUNT(uVar9 >> 4)) * 0x10;
            iVar13 = iVar6 + 0x2c;
          }
          else {
            iVar13 = 0x14c;
            iVar6 = 0x120;
          }
          uVar12 = iVar6 + (int)puVar7;
          uVar20 = CONCAT44(iVar13 + (int)puVar7,piVar4);
          uVar16 = iVar13 + (int)puVar7;
          uVar2 = *(uint *)(uVar12 + 0x34);
          if (*(uint *)(uVar12 + 0x34) == 0) {
            uVar11 = 0;
            goto LAB_0ca56d14;
          }
          do {
            uVar9 = uVar2;
            uVar12 = *(uint *)(uVar9 + 4);
            if ((uVar12 == 0) || (uVar12 = uVar12 & 0xfffffffc, uVar11 <= uVar12)) {
              *(int **)(uVar16 + 8) = piVar4;
              piVar4[2] = uVar9;
              piVar4[3] = uVar16;
              *(int **)(uVar9 + 0xc) = piVar4;
              goto LAB_0ca56be2;
            }
            uVar12 = *(uint *)(uVar9 + 8);
            uVar16 = uVar9;
            uVar2 = uVar12;
          } while (uVar12 != 0);
        }
        *(int **)(uVar9 + 8) = piVar4;
        piVar4[2] = uVar12;
        piVar4[3] = uVar9;
LAB_0ca56be2:
        while (puVar3 = (uint *)FUN_0ca42720(puVar7), (int)puVar3 < 0) {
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
          uVar11 = 0;
          FUN_0ca3dfe4(0x2ccfdb04,0x16a);
LAB_0ca56d04:
          FUN_0ca3dfe4(0x2ccfdb70,0xcf);
LAB_0ca56d0c:
          uVar20 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
          iVar13 = (int)uVar20;
          *(int *)(uVar12 + 0x34) = iVar13;
          *(uint *)(iVar13 + 8) = uVar11;
          *(int *)(iVar13 + 0xc) = (int)((ulonglong)uVar20 >> 0x20);
        }
      }
      return puVar3;
    }
    bVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar10 = getBasePriority();
      bVar8 = (byte)uVar10;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar13 = 0x201350d8;
  }
  iVar6 = *(int *)(iVar13 + 4);
  *param_1 = iVar13;
  param_1[1] = iVar6;
  puVar7 = *(uint **)(iVar13 + 4);
  *puVar7 = (uint)param_1;
  *(int **)(iVar13 + 4) = param_1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar8);
  }
  return puVar7;
}



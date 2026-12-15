// FUN_0ca24824 @ 0xca24824  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca56ea8) overlaps instruction at (ram,0x0ca56ea6)
    */
/* WARNING: Type propagation algorithm not settling */

uint * FUN_0ca24824(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  code *pcVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int unaff_r5;
  undefined1 *puVar13;
  uint *unaff_r6;
  int iVar14;
  undefined1 **ppuVar15;
  undefined1 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  char cVar20;
  bool bVar21;
  char cVar22;
  undefined8 uVar23;
  uint *in_stack_00000180;
  undefined4 uStack_38;
  int iStack_34;
  uint *puStack_30;
  int iStack_2c;
  undefined1 *puStack_28;
  int *piStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  undefined1 *puStack_18;
  
  if ((((param_1 == (int *)0x0) || (iVar14 = *param_1, iVar14 == 0)) ||
      (unaff_r5 = param_1[2], unaff_r5 == 0)) ||
     (puStack_1c = (uint *)(int)(short)param_1[8], puStack_1c != (uint *)0x0)) {
    uVar18 = 0xca248c3;
    iVar14 = FUN_0ca3dfe4(0x2ccf9c68,0x405,0);
    puStack_30 = in_stack_00000180;
    iStack_2c = unaff_r5;
    piStack_24 = (int *)uVar18;
    if (iVar14 == 0) {
      puStack_28 = (undefined1 *)&puStack_20;
      FUN_0ca3dfe4(0x2ccf9c68,0x896);
LAB_0ca2494a:
      FUN_0ca67ffc(in_stack_00000180);
LAB_0ca24918:
      puVar5 = (uint *)0x0;
    }
    else {
      iVar2 = 0x200b8060;
      in_stack_00000180 = (uint *)(iVar14 + 0x10);
      puStack_28 = (undefined1 *)&puStack_20;
      do {
        puVar5 = (uint *)*in_stack_00000180;
        bVar21 = puVar5 == (uint *)0x7fffffff;
        if ((bVar21) && (bVar21 = (bool)hasExclusiveAccess(in_stack_00000180), bVar21)) {
          *in_stack_00000180 = *(uint *)(iRam200b8060 + 0x34);
        }
        if ((bVar21) ||
           (iStack_34 = iVar14, puVar5 = (uint *)FUN_0ca67ca8(in_stack_00000180), iVar14 = iStack_34
           , -1 < (int)puVar5)) {
          *(undefined1 *)(iVar14 + 0x22) = 1;
          if (0 < *(short *)(iVar14 + 0x20)) {
            ExclusiveAccess(in_stack_00000180);
            bVar21 = *in_stack_00000180 == (*in_stack_00000180 & 0x7fffffff);
            if (bVar21) {
              *in_stack_00000180 = 0x7fffffff;
              puVar5 = (uint *)0x0;
            }
            if (bVar21 && puVar5 == (uint *)0x0) goto LAB_0ca24918;
            goto LAB_0ca2494a;
          }
          ExclusiveAccess(in_stack_00000180);
          bVar21 = *in_stack_00000180 != (*in_stack_00000180 & 0x7fffffff);
          if (!bVar21) {
            *in_stack_00000180 = 0x7fffffff;
            iVar2 = 0;
          }
          if (bVar21 || iVar2 != 0) {
            iStack_34 = iVar14;
            FUN_0ca67ffc(in_stack_00000180);
            iVar14 = iStack_34;
          }
          FUN_0ca24824(iVar14);
          goto LAB_0ca24918;
        }
      } while ((puVar5 == (uint *)0xfffffffc) || (puVar5 == (uint *)0xffffff83));
    }
    return puVar5;
  }
  pcVar9 = *(code **)(*(int *)(iVar14 + 0x14) + 0x50);
  if (pcVar9 != (code *)0x0) {
    iVar2 = (*pcVar9)(*(undefined4 *)(iVar14 + 0x20),&puStack_1c,1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar14 + 0x20) = 0;
      FUN_0ca10174(iVar14);
      if (puStack_1c != (uint *)0x0) {
        FUN_0ca10174();
      }
    }
    unaff_r5 = param_1[2];
  }
  puStack_1c = (uint *)0x0;
  pcVar9 = *(code **)(*(int *)(unaff_r5 + 0x14) + 0x50);
  if ((pcVar9 != (code *)0x0) &&
     (iVar14 = (*pcVar9)(*(undefined4 *)(unaff_r5 + 0x20),&puStack_1c,1), iVar14 == 0)) {
    *(undefined4 *)(unaff_r5 + 0x20) = 0;
    FUN_0ca10174(unaff_r5);
    if (puStack_1c != (uint *)0x0) {
      FUN_0ca10174();
    }
  }
  if (param_1[1] != 0) {
    FUN_0ca57f88();
  }
  if (param_1[3] != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca67c64(param_1 + 4);
  puVar5 = puRam20133f48;
  cVar22 = SCARRY4((int)&puStack_20,0xc);
  cVar20 = (int)&stack0xffffffec < 0;
  puVar12 = (undefined1 *)0x20133f48;
  if (param_1 == (int *)0x0) {
    return puRam20133f48;
  }
  ppuVar16 = (undefined1 **)&stack0xfffffff0;
  iVar14 = FUN_0ca57a5c();
  if (iVar14 == 0) {
    uVar18 = 0xca56dc5;
    uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0x140,0);
    iVar14 = (int)((ulonglong)uVar23 >> 0x20);
    puVar3 = (uint *)uVar23;
    if (cVar20 != cVar22) goto code_r0x0ca56e66;
    puStack_20 = puVar5;
    ppuVar15 = &puStack_28;
    piVar4 = (int *)(puVar3[1] & 0xfffffffc);
    puStack_28 = puVar12;
    piStack_24 = param_1;
    puStack_1c = unaff_r6;
    puStack_18 = (undefined1 *)ppuVar16;
    if ((puVar3[1] & 1) == 0) {
      if ((int *)0xf < piVar4) {
        param_1 = (int *)puVar3[3];
        puVar5 = (uint *)param_1[2];
        if (puVar5 != puVar3) goto LAB_0ca56e2e;
        param_1 = (int *)param_1[1];
        if (piVar4 < (int *)((uint)param_1 & 0xfffffffc)) goto LAB_0ca56e36;
        param_1 = (int *)puVar5[2];
        if (param_1 != (int *)0x0) goto LAB_0ca56e3e;
LAB_0ca56e04:
        iVar14 = (int)((ulonglong)uVar23 >> 0x20);
        *(int *)(iVar14 + 0x14) = *(int *)(iVar14 + 0x14) + (int)piVar4;
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
        puVar5 = *(uint **)((int)uVar23 + 4);
        if (*(uint **)(iVar14 + 0xc) < puVar5) {
          *(int **)(iVar14 + 0xc) = piVar4;
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2ccfdb94,0x49);
    }
    else if ((int *)0x7 < piVar4) {
      puVar5 = (uint *)(*(int *)(iVar14 + 8) + 1);
      *(uint **)(iVar14 + 8) = puVar5;
      *(int *)(iVar14 + 0x10) = *(int *)(iVar14 + 0x10) + (int)piVar4;
      return puVar5;
    }
    do {
      FUN_0ca3dfe4(0x2ccfdb94,0x41,0);
LAB_0ca56e2e:
      FUN_0ca3dfe4(0x2ccfdb94,0x4a);
LAB_0ca56e36:
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94,0x4c);
LAB_0ca56e3e:
      unaff_r6 = (uint *)param_1[3];
      cVar20 = SBORROW4((int)unaff_r6,(int)puVar5);
      if (unaff_r6 == puVar5) {
        if ((uint)param_1[1] < 4) goto LAB_0ca56e04;
        param_1 = (int *)(param_1[1] & 0xfffffffc);
        cVar20 = SBORROW4((int)param_1,(int)piVar4);
        if (piVar4 <= param_1) goto LAB_0ca56e04;
        FUN_0ca3dfe4(0x2ccfdb94,0x50);
      }
      cVar22 = '\0';
      uVar18 = 0xca56e63;
      uVar23 = FUN_0ca3dfe4(0x2ccfdb94);
      ppuVar16 = ppuVar15;
      if (cVar22 != cVar20) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x0ca56e66:
      iVar14 = (int)((ulonglong)uVar23 >> 0x20);
      puVar3 = (uint *)uVar23;
      *(undefined4 *)((int)ppuVar16 + -4) = uVar18;
      *(undefined1 ***)((int)ppuVar16 + -8) = ppuVar16;
      *(uint **)((int)ppuVar16 + -0xc) = unaff_r6;
      *(uint **)((int)ppuVar16 + -0x10) = puVar5;
      *(int **)((int)ppuVar16 + -0x14) = param_1;
      ppuVar15 = (undefined1 **)((int)ppuVar16 + -0x50);
      *(undefined4 *)((int)ppuVar16 + -0x4c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x48) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x44) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x40) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x3c) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x38) = 0;
      *(undefined4 *)((int)ppuVar16 + -0x50) = 0;
      FUN_0ca56f38(iVar14);
      FUN_0ca572b0(iVar14,0xca56dc9,(undefined1 *)((int)ppuVar16 + -0x50));
      iVar2 = *(int *)(iVar14 + 0x14);
      *(int *)((int)ppuVar16 + -0x40) = *(int *)((int)ppuVar16 + -0x40) + 0x170;
      iVar11 = *(int *)(iVar14 + 0x18);
      uVar18 = *(undefined4 *)(iVar14 + 0x164);
      *(int *)((int)ppuVar16 + -0x50) = iVar2 + 0x170;
      *(int *)((int)ppuVar16 + -0x38) = iVar11 + 0x170;
      FUN_0ca56148((undefined1 *)((int)ppuVar16 + -0x34),uVar18);
      piVar4 = (int *)(*(int *)((int)ppuVar16 + -0x40) + *(int *)((int)ppuVar16 + -0x3c));
      cVar20 = SBORROW4((int)piVar4,(int)*(int **)((int)ppuVar16 + -0x50));
      *(int *)((int)ppuVar16 + -0x40) =
           *(int *)((int)ppuVar16 + -0x40) - *(int *)((int)ppuVar16 + -0x20);
      *(int *)((int)ppuVar16 + -0x3c) =
           *(int *)((int)ppuVar16 + -0x20) + *(int *)((int)ppuVar16 + -0x3c);
      if (piVar4 == *(int **)((int)ppuVar16 + -0x50)) {
        uVar6 = *(uint *)((int)ppuVar16 + -0x4c);
        uVar8 = *(uint *)((int)ppuVar16 + -0x48);
        uVar17 = *(uint *)((int)ppuVar16 + -0x44);
        *puVar3 = *(uint *)((int)ppuVar16 + -0x50);
        puVar3[1] = uVar6;
        puVar3[2] = uVar8;
        puVar3[3] = uVar17;
        uVar6 = *(uint *)((int)ppuVar16 + -0x3c);
        uVar8 = *(uint *)((int)ppuVar16 + -0x38);
        puVar3[4] = *(uint *)((int)ppuVar16 + -0x40);
        puVar3[5] = uVar6;
        puVar3[6] = uVar8;
        return puVar3;
      }
      uVar19 = 0xca56ef3;
      uVar18 = FUN_0ca3dfe4(0x2ccfdb94,0x9a,0);
      puVar5 = (uint *)0x0;
      param_1 = (int *)0x0;
      if (cVar20 == '\0') {
        *(undefined4 *)((int)ppuVar16 + -0x54) = uVar19;
        *(undefined1 **)((int)ppuVar16 + -0x58) = (undefined1 *)((int)ppuVar16 + -0x50);
        *(undefined4 *)((int)ppuVar16 + -0x5c) = 0;
        FUN_0ca5553c(uVar18,(undefined1 *)((int)ppuVar16 + -0x7c));
        *(undefined4 *)((int)ppuVar16 + -0x88) = *(undefined4 *)((int)ppuVar16 + -0x6c);
        *(undefined4 *)((int)ppuVar16 + -0x8c) = *(undefined4 *)((int)ppuVar16 + -0x78);
        *(undefined4 *)((int)ppuVar16 + -0x90) = *(undefined4 *)((int)ppuVar16 + -0x74);
        *(undefined4 *)((int)ppuVar16 + -0x94) = *(undefined4 *)((int)ppuVar16 + -0x7c);
        *(undefined4 *)((int)ppuVar16 + -0x98) = *(undefined4 *)((int)ppuVar16 + -0x70);
        puVar5 = (uint *)FUN_0ca4ef40(0x1804,0,0x2ccfdbbc,0x2ce2808c);
        return puVar5;
      }
    } while( true );
  }
  if ((puVar5[0x59] == 0) || (puVar3 = (uint *)FUN_0ca55ee0(), (int)puVar3 < 0)) {
    iVar14 = FUN_0ca42594(puVar5);
    if (iVar14 < 0) {
      puVar10 = (undefined1 *)0x0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfdb70,0x8e);
    }
    else {
      FUN_0ca5690c(puVar5,param_1);
      uVar6 = param_1[-1];
      unaff_r6 = (uint *)(uVar6 & 1);
      if (unaff_r6 == (uint *)0x0) {
        func_0x0cbbb510(&uStack_38,0,0x20);
        FUN_0c9e8620(0,&uStack_38,8,0);
        puVar12 = (undefined1 *)0x2ce28000;
        FUN_0c9ef2d8(0x1800,0,0x3947d9b5,0x2ce28000,param_1,uStack_38,iStack_34,puStack_30,iStack_2c
                     ,puStack_28,piStack_24,puStack_20,puStack_1c);
        iVar14 = FUN_0ca42720(puVar5);
        if (iVar14 < 0) goto LAB_0ca56cc4;
        puVar5 = (uint *)FUN_0ca3dfe4(0x2ccfdb70,0xae,0x2cbbc434);
        return puVar5;
      }
      param_1[-1] = uVar6 & 0xfffffffe;
      uVar6 = uVar6 & 0xfffffffc;
      piVar4 = param_1 + -2;
      puVar5[7] = puVar5[7] - uVar6;
      puVar3 = (uint *)((int)piVar4 + uVar6);
      puVar12 = (undefined1 *)puVar3[1];
      if ((int)puVar12 << 0x1e < 0) goto LAB_0ca56cce;
      unaff_r6 = (uint *)((int)puVar12 << 0x1f);
      if ((int)unaff_r6 < 0) {
        *puVar3 = uVar6;
        puVar3[1] = (uint)puVar12 | 2;
      }
      else {
        puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc);
        unaff_r6 = (uint *)((int)puVar3 + (int)puVar12);
        if (-1 < (int)(unaff_r6[1] << 0x1e)) goto LAB_0ca56cd8;
        if (*(undefined1 **)((int)puVar3 + (int)puVar12) != puVar12) goto LAB_0ca56cd8;
        uVar8 = puVar3[3];
        if (uVar8 == 0) goto LAB_0ca56d04;
        uVar17 = puVar3[2];
        *(uint *)(uVar8 + 8) = uVar17;
        if (uVar17 != 0) {
          *(uint *)(uVar17 + 0xc) = puVar3[3];
        }
        uVar6 = uVar6 + (int)puVar12;
        param_1[-1] = param_1[-1] & 3U | uVar6;
        *unaff_r6 = uVar6;
        puVar3 = unaff_r6;
      }
      if (param_1[-1] << 0x1e < 0) {
        piVar4 = (int *)((int)piVar4 - param_1[-2]);
        puVar12 = (undefined1 *)piVar4[1];
        unaff_r6 = (uint *)((int)puVar12 << 0x1f);
        if ((int)unaff_r6 < 0) goto LAB_0ca56ce2;
        if (param_1[-2] != ((uint)puVar12 & 0xfffffffc)) goto LAB_0ca56ce2;
        uVar8 = piVar4[3];
        if (uVar8 == 0) goto LAB_0ca56d0c;
        iVar14 = piVar4[2];
        *(int *)(uVar8 + 8) = iVar14;
        if (iVar14 != 0) {
          *(int *)(iVar14 + 0xc) = piVar4[3];
        }
        uVar6 = uVar6 + ((uint)puVar12 & 0xfffffffc);
        piVar4[1] = piVar4[1] & 3U | uVar6;
        *puVar3 = uVar6;
      }
      puVar10 = (undefined1 *)piVar4[1];
      puVar13 = (undefined1 *)((uint)puVar10 & 0xfffffffc);
      puVar12 = puVar10;
      if (puVar13 < (undefined1 *)0x10) goto LAB_0ca56cec;
      puVar12 = (undefined1 *)((int)puVar10 << 0x1f);
      if ((int)puVar12 < 0) goto LAB_0ca56cf8;
      if (puVar13 < (undefined1 *)0x400000) {
        iVar2 = (0x1f - LZCOUNT((uint)puVar10 >> 4)) * 0x10;
        iVar14 = iVar2 + 0x2c;
      }
      else {
        iVar14 = 0x14c;
        iVar2 = 0x120;
      }
      puVar12 = (undefined1 *)(iVar2 + (int)puVar5);
      uVar23 = CONCAT44((undefined1 *)(iVar14 + (int)puVar5),piVar4);
      puVar7 = (undefined1 *)(iVar14 + (int)puVar5);
      puVar1 = *(undefined1 **)(puVar12 + 0x34);
      if (*(undefined1 **)(puVar12 + 0x34) == (undefined1 *)0x0) {
        uVar8 = 0;
        goto LAB_0ca56d14;
      }
      do {
        puVar10 = puVar1;
        puVar12 = *(undefined1 **)(puVar10 + 4);
        if ((puVar12 == (undefined1 *)0x0) ||
           (puVar12 = (undefined1 *)((uint)puVar12 & 0xfffffffc), puVar13 <= puVar12)) {
          *(int **)(puVar7 + 8) = piVar4;
          piVar4[2] = (int)puVar10;
          piVar4[3] = (int)puVar7;
          *(int **)(puVar10 + 0xc) = piVar4;
          goto LAB_0ca56be2;
        }
        puVar12 = *(undefined1 **)(puVar10 + 8);
        puVar7 = puVar10;
        puVar1 = puVar12;
      } while (puVar12 != (undefined1 *)0x0);
    }
    *(int **)(puVar10 + 8) = piVar4;
    piVar4[2] = (int)puVar12;
    piVar4[3] = (int)puVar10;
LAB_0ca56be2:
    while (puVar3 = (uint *)FUN_0ca42720(puVar5), (int)puVar3 < 0) {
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
      uVar23 = FUN_0ca3dfe4(0x2ccfdb70,0xf2);
LAB_0ca56d14:
      iVar14 = (int)uVar23;
      *(int *)(puVar12 + 0x34) = iVar14;
      *(uint *)(iVar14 + 8) = uVar8;
      *(int *)(iVar14 + 0xc) = (int)((ulonglong)uVar23 >> 0x20);
    }
  }
  return puVar3;
}



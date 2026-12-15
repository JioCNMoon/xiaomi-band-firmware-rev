// FUN_0c1ea3e8 @ 0xc1ea3e8  (thumb)

uint FUN_0c1ea3e8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  code *pcVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *unaff_r4;
  undefined4 *puVar13;
  undefined4 *unaff_r5;
  int iVar14;
  undefined4 *unaff_r6;
  undefined1 *puVar15;
  undefined1 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *puVar16;
  undefined4 *unaff_r9;
  undefined4 *puVar17;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_lr;
  undefined8 uVar18;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  
  puVar15 = &stack0xffffffe0;
  puVar4 = (undefined4 *)ps_record_2(0x34,1);
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2cbd0c30,0x333,0);
    puVar13 = unaff_r5;
LAB_0c1ea4b2:
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2cbd0c30,0x336,puVar5);
    puVar16 = unaff_r8;
LAB_0c1ea4be:
    puVar7 = (undefined4 *)FUN_0ca3dfe4(0x2cbd0c30,0x339,puVar6);
    puVar17 = unaff_r9;
LAB_0c1ea4ca:
    puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2cbd0c30,0x33c,puVar7);
    puVar5 = puVar13;
    puVar6 = puVar16;
    puVar7 = puVar17;
  }
  else {
    puVar5 = (undefined4 *)FUN_0ca57fd4(0x60);
    puVar4[10] = puVar5;
    puVar13 = puVar5;
    if (puVar5 == (undefined4 *)0x0) goto LAB_0c1ea4b2;
    puVar6 = (undefined4 *)FUN_0ca57fd4(0x60);
    puVar4[9] = puVar6;
    puVar16 = puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c1ea4be;
    puVar7 = (undefined4 *)FUN_0ca57fd4(0x60);
    puVar4[8] = puVar7;
    puVar17 = puVar7;
    if (puVar7 == (undefined4 *)0x0) goto LAB_0c1ea4ca;
    puVar8 = (undefined4 *)FUN_0ca57fd4(0x60);
    puVar4[0xb] = puVar8;
    if (puVar8 != (undefined4 *)0x0) {
      uVar11 = *param_2;
      *puVar5 = puVar4;
      *param_1 = uVar11;
      iVar14 = 0;
      puVar4[5] = 0x200cef28;
      puVar4[7] = 0x200cef28;
      uVar2 = *(undefined2 *)(param_2 + 1);
      *(undefined1 *)(puVar4 + 2) = 1;
      *(undefined2 *)(param_1 + 1) = uVar2;
      puVar4[0xc] = param_1;
      puVar4[4] = puVar4;
      *puVar8 = puVar4;
      *(undefined1 *)((int)puVar4 + 0xb) = 0;
      puVar4[6] = 0;
      *puVar6 = puVar4;
      *puVar7 = puVar4;
      uVar11 = FUN_0c1d9534();
      FUN_0c2809d0(uVar11,puVar4[10]);
      uVar11 = FUN_0c1d9534();
      FUN_0c2809d0(uVar11,puVar4[9]);
      uVar11 = FUN_0c1d9534();
      FUN_0c2809d0(uVar11,puVar4[8]);
      uVar11 = FUN_0c1d9534();
      FUN_0c2809d0(uVar11,puVar4[0xb]);
      *puVar4 = 0x200cef20;
      puVar4[1] = puRam200cef24;
      *puRam200cef24 = puVar4;
      param_1 = unaff_r6;
      puVar15 = unaff_r7;
      param_2 = unaff_r10;
      puVar13 = puVar4;
      puRam200cef24 = puVar4;
      goto FUN_0c1e93c0;
    }
  }
  unaff_r9 = puVar7;
  unaff_r8 = puVar6;
  unaff_r5 = puVar5;
  in_lr = 0xc1ea4e3;
  uVar18 = FUN_0ca3dfe4(0x2cbd0c30,0x33f,puVar8);
  VectorHalvingAdd(unaff_d8,unaff_d12,4,0);
  VectorHalvingAdd(uVar18,unaff_d12,4,0);
  uVar3 = (uint)param_1 >> 0x10;
  puVar13 = puRam200cef20;
  while( true ) {
    if (puVar13 == (undefined4 *)0x200cef20) {
      return uVar3;
    }
    uVar3 = FUN_0c347bf4(puVar13[0xc],(uint)param_1 >> 0x10);
    if (uVar3 == 0) break;
    puVar13 = (undefined4 *)*puVar13;
  }
  iVar14 = 3;
  register0x00000054 = (BADSPACEBASE *)&stack0xffffffe0;
  unaff_r4 = puVar4;
FUN_0c1e93c0:
  puVar4 = puVar13 + 4;
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
  *(undefined4 **)((int)register0x00000054 + -0xc) = param_2;
  *(undefined4 **)((int)register0x00000054 + -0x10) = unaff_r9;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x18) = puVar15;
  *(undefined4 **)((int)register0x00000054 + -0x1c) = param_1;
  *(undefined4 **)((int)register0x00000054 + -0x20) = unaff_r5;
  *(undefined4 **)((int)register0x00000054 + -0x24) = unaff_r4;
  if (cRam200fe4e9 == '\0') {
    puVar5 = (undefined4 *)puVar13[7];
    *(int *)((int)register0x00000054 + -0x2c) = iVar14;
    *(undefined4 *)((int)register0x00000054 + -0x30) = *puVar5;
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x2cd7a760;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cbc4b3c;
    cRam200fe4e9 = 1;
    FUN_0ca4ef40(6,0,0x2cbd0838,0x2cbcb8a4);
    if (0 < (int)puVar5[1]) {
      iVar10 = 0;
      iVar12 = puVar5[2];
      do {
        iVar1 = iVar10 * 4;
        iVar10 = iVar10 + 3;
        if (*(int *)(puVar5[2] + iVar1) == iVar14) {
          if (iVar12 != 0) {
            if (*(code **)(iVar12 + 4) != (code *)0x0) {
              (**(code **)(iVar12 + 4))(*puVar4);
            }
            iVar14 = *(int *)(iVar12 + 8);
            if (iVar14 != 0) {
              iVar10 = puVar13[7];
              puVar13[6] = iVar10;
              puVar13[7] = iVar14;
              pcVar9 = *(code **)(iVar10 + 0x10);
              if (pcVar9 != (code *)0x0) {
                (*pcVar9)(*puVar4);
                iVar14 = puVar13[7];
              }
              if ((*(code **)(iVar14 + 0xc) != (code *)0x0) &&
                 (iVar14 = (**(code **)(iVar14 + 0xc))(*puVar4,iVar14), iVar14 != 0)) {
                puVar13[7] = puVar13[5];
                (**(code **)(puVar13[5] + 0xc))(*puVar4);
              }
            }
            uVar3 = 0;
            goto LAB_0c1e945a;
          }
          break;
        }
        iVar12 = iVar12 + 0xc;
      } while (iVar10 != puVar5[1] * 3);
    }
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x2cd7a760;
    *(int *)((int)register0x00000054 + -0x30) = iVar14;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cbc4b3c;
    FUN_0ca4ef40(6,0,0x2cbd085c,0x2cbcb8a4);
    uVar3 = 0xffffffff;
LAB_0c1e945a:
    cRam200fe4e9 = '\0';
  }
  else {
    *(undefined4 *)((int)register0x00000054 + -0x34) = 0x2cd7a760;
    *(int *)((int)register0x00000054 + -0x2c) = iVar14;
    *(undefined4 *)((int)register0x00000054 + -0x38) = 0x2cbc4b3c;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 1;
    FUN_0ca4ef40(3,0,0x2cbd0808,0x2cbcb8a4);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}



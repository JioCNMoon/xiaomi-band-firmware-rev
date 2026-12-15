// FUN_0c5c6f9c @ 0xc5c6f9c  (thumb)

void FUN_0c5c6f9c(int param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 uVar12;
  int *piVar13;
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint uVar14;
  undefined4 in_lr;
  float fVar15;
  float fVar16;
  uint in_stack_00000110;
  int in_stack_00000114;
  undefined1 in_stack_00000118;
  int in_stack_000001c0;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  uint uStack_84;
  int iStack_80;
  undefined4 auStack_60 [2];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  int iStack_20;
  char *pcStack_1c;
  
  if (param_2 == 0x2ce0a778) {
    if (*param_4 == '\x04') {
      *(undefined1 *)(param_1 + 0x60) = 1;
      return;
    }
    if (*param_4 != '\x05') {
      return;
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
    return;
  }
  if (param_2 != 0x2ce0a7e0) {
    if (param_2 == 0x2cdbc2ec) {
      if (param_4[0xd] != '\x03') {
        return;
      }
      FUN_0c5c6e8c();
      uVar3 = 6;
      uVar8 = 0x2cc3aa5c;
    }
    else {
      if (param_2 == 0x2cd80e48) {
        uVar3 = *(undefined4 *)(param_4 + 4);
        *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)param_4;
        *(undefined4 *)(param_1 + 0x6c) = uVar3;
        *(char *)(param_1 + 0x70) = (char)*(undefined4 *)(param_4 + 8);
        return;
      }
      if (param_2 == 0x2cdbc224) {
        fVar16 = *(float *)(param_4 + 8);
        if (param_3 != 0) {
          fVar15 = *(float *)(param_1 + 0xbc);
          *(float *)(param_1 + 0xb8) = fVar16;
          if (fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
            fVar16 = 0.0;
          }
          else {
            fVar16 = fVar16 - fVar15;
            bVar1 = fVar16 < 3.4028235e+38 == NAN(fVar16);
            fVar16 = (float)((uint)(fVar16 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                            (uint)(fVar16 == 3.4028235e+38 || !bVar1) * (int)fVar16);
          }
          *(float *)(param_1 + 0xbc) = fVar15 + fVar16;
          *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + fVar16;
          fVar16 = *(float *)(param_1 + 0xc4);
          fVar15 = *(float *)(param_4 + 0xc);
          *(float *)(param_1 + 0xc0) = fVar15;
          if (fVar16 < fVar15 == (NAN(fVar16) || NAN(fVar15))) {
            fVar15 = 0.0;
          }
          else {
            fVar15 = fVar15 - fVar16;
            bVar1 = fVar15 < 3.4028235e+38 == NAN(fVar15);
            fVar15 = (float)((uint)(fVar15 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                            (uint)(fVar15 == 3.4028235e+38 || !bVar1) * (int)fVar15);
          }
          *(float *)(param_1 + 0xc4) = fVar16 + fVar15;
          *(float *)(param_1 + 0x44) = fVar15 + *(float *)(param_1 + 0x44);
          return;
        }
        fVar15 = *(float *)(param_1 + 0x9c);
        *(float *)(param_1 + 0x98) = fVar16;
        if (fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = fVar16 - fVar15;
          bVar1 = fVar16 < 3.4028235e+38 == NAN(fVar16);
          fVar16 = (float)((uint)(fVar16 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                          (uint)(fVar16 == 3.4028235e+38 || !bVar1) * (int)fVar16);
        }
        *(float *)(param_1 + 0x9c) = fVar15 + fVar16;
        *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + fVar16;
        fVar16 = *(float *)(param_1 + 0xa4);
        fVar15 = *(float *)(param_4 + 0xc);
        *(float *)(param_1 + 0xa0) = fVar15;
        if (fVar15 <= fVar16) {
          fVar15 = 0.0;
        }
        else {
          fVar15 = fVar15 - fVar16;
          bVar1 = fVar15 < 3.4028235e+38 == NAN(fVar15);
          fVar15 = (float)((uint)(fVar15 != 3.4028235e+38 && bVar1) * 0x7f7fffff +
                          (uint)(fVar15 == 3.4028235e+38 || !bVar1) * (int)fVar15);
        }
        *(float *)(param_1 + 0xa4) = fVar16 + fVar15;
        *(float *)(param_1 + 0x44) = fVar15 + *(float *)(param_1 + 0x44);
        return;
      }
      if (param_2 == 0x2cdbc25c) {
        if (*(char *)(param_1 + 0x60) == '\0') {
          uVar5 = *(uint *)(param_4 + 0xc);
          uVar9 = *(uint *)(param_1 + 0x94);
          *(uint *)(param_1 + 0x90) = uVar5;
          iVar4 = 0;
          if (uVar9 < uVar5) {
            iVar4 = uVar5 - uVar9;
            uVar9 = uVar5;
          }
          *(uint *)(param_1 + 0x94) = uVar9;
          *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + iVar4;
          return;
        }
      }
      else {
        if (param_2 != 0x2cd80e58) {
          return;
        }
        if (*(char *)(param_1 + 0x60) == '\0') {
          iVar4 = *(int *)(param_1 + 0x88);
          iVar6 = *(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_4 + 0x10);
          *(int *)(param_1 + 0x38) = iVar6;
          if (iVar4 != 0) {
            unaff_r4 = (uint)*(byte *)(iVar4 + 6);
            if (0x1c < unaff_r4) {
              in_lr = 0xc5c713f;
              FUN_0ca47fd4();
              *(int *)iVar6 = iVar6;
              *(char **)(iVar6 + 4) = param_4;
              *(int *)(iVar6 + 8) = param_1;
              *(undefined4 *)(iVar6 + 0xc) = unaff_r6;
              *(undefined **)(iVar6 + 0x10) = &UNK_0c5c74c8;
              *(int *)iVar6 = iVar6;
              *(int *)(iVar6 + 4) = param_1;
              *(int *)iVar6 = iVar6;
              *(char **)(iVar6 + 4) = param_4;
              *(uint *)(iVar6 + 8) = unaff_r4;
              *(undefined4 *)(iVar6 + 0xc) = unaff_r6;
              uStack_84 = unaff_r4;
              iStack_80 = param_1;
              if (in_stack_000001c0 != 0) {
                uStack_98 = 0;
                iStack_94 = 0;
                iStack_90 = 0;
                uStack_8c = 0;
                FUN_0ca61a5c(2,&uStack_98);
                uVar9 = uStack_98 * 0x7d;
                iVar4 = iStack_94 +
                        ((((iStack_94 << 5 | uStack_98 >> 0x1b) - iStack_94) -
                         (uint)(uStack_98 * 0x20 < uStack_98)) * 4 | uStack_98 * 0x1f >> 0x1e) +
                        (uint)CARRY4(uStack_98 * 0x7c,uStack_98);
                uVar5 = iStack_90 / 1000000;
                uVar10 = uStack_98 * 1000;
                uVar14 = in_stack_00000110 + 60000000;
                uVar11 = in_stack_00000114 + (uint)(0xfc6c78ff < in_stack_00000110);
                uStack_8c = 0;
                uStack_98 = 0;
                iStack_94 = 0;
                iStack_90 = 0;
                FUN_0ca61a5c(1,&uStack_98);
                iVar6 = iStack_94 +
                        ((((iStack_94 << 5 | uStack_98 >> 0x1b) - iStack_94) -
                         (uint)(uStack_98 * 0x20 < uStack_98)) * 0x200 | uStack_98 * 0x1f >> 0x17) +
                        (uint)CARRY4(uStack_98 * 0x3e00,uStack_98);
                uVar2 = iStack_90 / 1000;
                uVar7 = iStack_94 +
                        (((iVar6 * 0x40 | uStack_98 * 0x3e01 >> 0x1a) - iVar6) -
                        (uint)(uStack_98 * 0xf8040 < uStack_98 * 0x3e01)) +
                        (uint)CARRY4(uStack_98 * 999999,uStack_98) +
                        ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_98 * 1000000,uVar2);
                uVar12 = 0;
                if (uVar7 < uVar11 || uVar11 - uVar7 < (uint)(uStack_98 * 1000000 + uVar2 <= uVar14)
                   ) {
                  uVar12 = in_stack_00000118;
                }
                iVar4 = FUN_0caf48e8(in_stack_000001c0,uVar2,uVar10 + uVar5,
                                     (iVar4 * 8 | uVar9 >> 0x1d) +
                                     ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar10,uVar5),extraout_r1,
                                     uVar12,(int)(char)param_4);
                if ((iVar4 != 0) && (1 < (iVar4 - 2U & 0xff))) {
                  FUN_0ca4ef40(3,0,0x2cc3aa8c,0x2cc3a758,iVar4);
                  return;
                }
                return;
              }
              uVar3 = 3;
              uVar8 = 0x2cc3aa74;
              unaff_r7 = 0xc5c72c0;
              register0x00000054 = (BADSPACEBASE *)auStack_60;
              unaff_r5 = param_1;
              goto code_r0x0ca4ef40;
            }
            pcStack_1c = param_4;
            iVar4 = FUN_0c561718(*(undefined2 *)(iVar4 + 4));
            param_4 = pcStack_1c;
            if (((1 << unaff_r4 & 0x48U) != 0) && (iVar4 != 0)) {
              return;
            }
          }
          *(uint *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + (uint)*(ushort *)(param_4 + 0x10);
          return;
        }
      }
      uVar3 = 4;
      uVar8 = 0x2cc3a888;
    }
code_r0x0ca4ef40:
    *(undefined4 *)((int)register0x00000054 + -4) = 0x2cc3a758;
    *(undefined4 *)((int)register0x00000054 + -8) = uVar8;
    *(undefined4 *)((int)register0x00000054 + -0xc) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x18) = unaff_r5;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r4;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      *(undefined4 **)((int)register0x00000054 + -0x24) =
           (undefined4 *)((int)register0x00000054 + -4);
      FUN_0c9fbb04(uVar3,0,*(undefined4 *)((int)register0x00000054 + -8),
                   (undefined4 *)((int)register0x00000054 + -0x24));
    }
    return;
  }
  if (param_4[8] == '\x02') {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    uStack_28 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x58));
    uStack_30 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x54));
    uStack_38 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x50));
    uStack_3c = *(undefined4 *)(param_1 + 0x4c);
    uStack_40 = (uint)*(byte *)(param_1 + 0x48);
    uStack_48 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x44));
    uStack_50 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x40));
    uStack_58 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c));
    auStack_60[0] = *(undefined4 *)(param_1 + 0x38);
    FUN_0ca4ef40(6,0,0x2cc3a81c,0x2cc3a758);
    return;
  }
  if (param_4[8] != '\x04') {
    return;
  }
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  iStack_20 = 0;
  pcStack_1c = (char *)0x0;
  FUN_0ca61a5c(1,&uStack_28);
  iVar4 = uStack_28._4_4_ +
          ((((uStack_28._4_4_ << 5 | (uint)uStack_28 >> 0x1b) - uStack_28._4_4_) -
           (uint)((uint)uStack_28 * 0x20 < (uint)uStack_28)) * 0x200 |
          (uint)uStack_28 * 0x1f >> 0x17) + (uint)CARRY4((uint)uStack_28 * 0x3e00,(uint)uStack_28);
  uVar9 = iStack_20 / 1000;
  uVar5 = (uint)uStack_28 * 1000000;
  iVar4 = uStack_28._4_4_ +
          (((iVar4 * 0x40 | (uint)uStack_28 * 0x3e01 >> 0x1a) - iVar4) -
          (uint)((uint)uStack_28 * 0xf8040 < (uint)uStack_28 * 0x3e01)) +
          (uint)CARRY4((uint)uStack_28 * 999999,(uint)uStack_28);
  func_0x0c596e18(param_1 + 0x30,0);
  *(uint *)(param_1 + 0x30) = uVar5 + uVar9;
  *(uint *)(param_1 + 0x34) = iVar4 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar5,uVar9);
  *(undefined1 *)(iRam2010419c + 0xc) = 1;
  piVar13 = *(int **)(param_1 + 0xa8);
  if (piVar13 == (int *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_0c54f3e8(param_1);
    piVar13 = *(int **)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xac) = 0;
    if (piVar13 == (int *)0x0) {
      FUN_0c5c6778(param_1);
      iVar4 = *(int *)(param_1 + 0x88);
      if (iVar4 != 0) {
        return;
      }
      goto LAB_0c5c6f82;
    }
  }
  if (*piVar13 == 0) {
LAB_0c5c6f78:
    FUN_0c9c1eac(piVar13,4);
  }
  else {
    FUN_0caf4680();
    *piVar13 = 0;
    FUN_0ca4ef40(6,0,0x2cc3a7b8,0x2cc3a758);
    piVar13 = *(int **)(param_1 + 0xa8);
    if (piVar13 != (int *)0x0) goto LAB_0c5c6f78;
  }
  *(undefined4 *)(param_1 + 0xa8) = 0;
  FUN_0c5c6778(param_1);
  if (*(int *)(param_1 + 0x88) != 0) {
    return;
  }
  iVar4 = 0;
LAB_0c5c6f82:
  *(int *)(param_1 + 0x78) = iVar4;
  return;
}



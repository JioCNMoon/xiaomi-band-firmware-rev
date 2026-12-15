// FUN_0c27a114 @ 0xc27a114  (thumb)

int FUN_0c27a114(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *unaff_r4;
  int *unaff_r5;
  undefined4 *puVar10;
  int iVar11;
  uint unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  uint uVar12;
  int unaff_r9;
  uint uVar13;
  uint unaff_r10;
  undefined4 *puVar14;
  int *unaff_r11;
  int iVar15;
  int *piVar16;
  int in_lr;
  undefined8 uVar17;
  
  uVar17 = CONCAT44(param_2,param_1);
  do {
    puVar3 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    piVar2 = (int *)((int)register0x00000054 + -0x24);
    *piVar2 = (int)unaff_r4;
    iVar7 = puVar3[0xf];
    *(int *)((int)register0x00000054 + -0x30) = param_3;
    *(int *)((int)register0x00000054 + -0x2c) = (int)uVar17;
    iVar15 = *(int *)register0x00000054;
    puVar10 = *(undefined4 **)((int)register0x00000054 + 4);
    if (iVar7 == -1) {
      iVar7 = FUN_0ca27048((int)uVar17,param_4,iVar15,puVar10);
      if ((iVar7 == 0) || (param_4 == 2)) {
        return iVar7;
      }
      if (param_4 == 1) {
        piVar2 = (int *)FUN_0ca40254();
        if (*piVar2 == 0x11) {
          iVar7 = FUN_0ca27048(*(int *)((int)register0x00000054 + -0x2c),3,iVar15,puVar10);
          if (iVar7 == 0) {
            return 0;
          }
          FUN_0ca3dfe4(0x2cbe50b4,0x4ce,0);
        }
        FUN_0ca3dfe4(0x2cbe50b4,0x4c8,0);
      }
      iVar15 = 0;
      iVar11 = 0xc27a205;
      iVar7 = FUN_0ca3dfe4(0x2cbe50b4,0x4c5);
      *(undefined4 **)(param_4 + iVar15) = unaff_r4;
      *(int *)((int)register0x00000054 + -0x3c) = iVar11;
      *(int **)((int)register0x00000054 + -0x40) = (int *)((int)register0x00000054 + -0x38);
      *(undefined4 **)((int)register0x00000054 + -0x44) = puVar10;
      *(undefined4 **)((int)register0x00000054 + -0x48) = unaff_r4;
      iVar15 = *(int *)(iVar7 + 0x14);
      *(undefined4 *)(iVar15 + 200) = 0xffffffff;
      *(undefined4 *)(iVar15 + 0x110) = 0xffffffff;
      *(undefined4 *)(iVar7 + 0x210) = 0;
      *(undefined4 *)(iVar7 + 0x214) = 0xffffffff;
      iVar15 = FUN_0ca26f34(0x400);
      *(int *)(iVar7 + 0x24) = iVar15;
      if (iVar15 != -1) {
        return 0;
      }
      piVar2 = (int *)FUN_0ca40254(0);
      return -*piVar2;
    }
    uVar13 = puVar3[3];
    uVar8 = *(uint *)puVar3[1];
    uVar12 = uVar8 & uVar13;
    *(uint *)puVar3[1] = uVar8 + 1;
    puVar14 = (undefined4 *)(*(int *)((int)register0x00000054 + -0x30) + uVar12 * 0x10);
    *(uint *)((int)register0x00000054 + -0x34) = uVar12 << 6;
    uVar4 = puVar10[1];
    uVar5 = puVar10[2];
    uVar9 = puVar10[3];
    *puVar14 = *puVar10;
    puVar14[1] = uVar4;
    puVar14[2] = uVar5;
    puVar14[3] = uVar9;
    iVar11 = puVar3[10] + uVar12 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -0x38) = puVar3[10];
    func_0x0c596e18(iVar11 + 1,0,0x3f);
    *(int *)(iVar11 + 4) = *(int *)((int)register0x00000054 + -0x2c);
    *(int *)(iVar11 + 8) = iVar15;
    *(int *)(iVar11 + 0xc) = iVar15 >> 0x1f;
    *(undefined4 **)(iVar11 + 0x10) = puVar14;
    *(uint *)(iVar11 + 0x18) = param_4;
    iVar7 = *(int *)((int)register0x00000054 + -0x34);
    *(undefined1 *)(*(int *)((int)register0x00000054 + -0x38) + iVar7) = 0x1d;
    *(uint *)(iVar11 + 0x20) = param_4 | uVar12 << 2;
    *(int *)(iVar11 + 0x24) = iVar15;
    if (((*(uint *)*puVar3 ^ *(uint *)puVar3[1]) & uVar13) != 0) {
      return iVar7;
    }
    unaff_r11 = *(int **)((int)register0x00000054 + -0x30);
    puVar10 = (undefined4 *)*piVar2;
    unaff_r5 = *(int **)((int)register0x00000054 + -0x20);
    unaff_r6 = *(uint *)((int)register0x00000054 + -0x1c);
    unaff_r8 = *(int **)((int)register0x00000054 + -0x14);
    unaff_r9 = *(int *)((int)register0x00000054 + -0x10);
    unaff_r10 = *(uint *)((int)register0x00000054 + -0xc);
    piVar16 = *(int **)((int)register0x00000054 + -8);
    *(int *)((int)register0x00000054 + -4) = *(int *)((int)register0x00000054 + -4);
    *(int **)((int)register0x00000054 + -8) = piVar16;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(int **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(int *)((int)register0x00000054 + -0x18) = *(int *)((int)register0x00000054 + -0x18);
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int **)((int)register0x00000054 + -0x20) = unaff_r5;
    *piVar2 = (int)puVar10;
    unaff_r7 = (int *)((int)register0x00000054 + -0x48);
    param_4 = puVar3[0xf] + 1;
    *(int *)((int)register0x00000054 + -0x3c) = *(int *)((int)register0x00000054 + -0x2c);
    if (param_4 == 0) {
      FUN_0ca3dfe4(0x2cbe50b4,0x4f4,0);
LAB_0c27a0d0:
      FUN_0ca3dfe4(0x2cbe50b4,0x4f5,0);
      unaff_r11 = piVar16;
LAB_0c27a0dc:
      FUN_0ca3dfe4(0x2cbe50b4,0x502,0);
LAB_0c27a0e8:
      FUN_0ca3dfe4(0x2cbe50b4,0x51f,0);
      puVar3 = puVar10;
LAB_0c27a0f4:
      FUN_0ca3dfe4(0x2cbe50b4,0x51c,0);
    }
    else {
      param_4 = *(uint *)*puVar3;
      unaff_r6 = *(uint *)puVar3[1];
      puVar10 = puVar3;
      piVar16 = unaff_r11;
      if (param_4 == unaff_r6) goto LAB_0c27a0d0;
      unaff_r5 = (int *)0x26;
      iVar7 = unaff_r6 - param_4;
      do {
        puVar14 = (undefined4 *)FUN_0ca40254();
        *puVar14 = 0x26;
        puVar1 = (uint *)FUN_0ca40254();
        param_4 = *puVar1;
      } while (param_4 == 4);
      FUN_0ca46b70(0x2cbe50e4);
      unaff_r6 = iVar7 + 1;
      if (unaff_r6 == 0) {
        param_4 = *(uint *)puVar3[1];
        if (*(uint *)*puVar3 == param_4) {
          iVar15 = unaff_r11[1];
          iVar11 = unaff_r11[2];
          iVar6 = unaff_r11[3];
          iVar7 = *unaff_r11;
          *(int *)((int)register0x00000054 + -0x38) = iVar7;
          *(int *)((int)register0x00000054 + -0x34) = iVar15;
          *(int *)((int)register0x00000054 + -0x30) = iVar11;
          *(int *)((int)register0x00000054 + -0x2c) = iVar6;
          unaff_r5 = (int *)((int)register0x00000054 + -0x28);
          puVar1 = (uint *)puVar3[5];
          uVar8 = *puVar1;
          if (uVar8 == *(uint *)puVar3[6]) {
            return iVar7;
          }
          *(int **)((int)register0x00000054 + -0x44) = unaff_r11;
          do {
            while( true ) {
              *puVar1 = uVar8 + 1;
              iVar15 = puVar3[9] + (uVar8 & puVar3[7]) * 0x10;
              iVar7 = *(int *)(iVar15 + 8);
              if (iVar7 != 0) break;
LAB_0c27a042:
              puVar1 = (uint *)puVar3[5];
              uVar8 = *puVar1;
              if (uVar8 == *(uint *)puVar3[6]) {
                return iVar7;
              }
            }
            uVar12 = *(uint *)(puVar3[9] + (uVar8 & puVar3[7]) * 0x10);
            unaff_r9 = *(int *)(iVar15 + 4);
            uVar8 = uVar12 & 3;
            param_4 = (uVar12 << 0x16) >> 0x18;
            if (uVar8 == 2) goto LAB_0c27a042;
            if (uVar8 != 1) goto LAB_0c27a0f4;
            if (iVar7 != -0x11) goto LAB_0c27a0e8;
            if (puVar3[0xf] != -1) {
              unaff_r10 = puVar3[3];
              uVar8 = *(uint *)puVar3[1];
              uVar12 = unaff_r10 & uVar8;
              *(uint *)puVar3[1] = uVar8 + 1;
              unaff_r11 = (int *)(uVar12 * 0x40);
              unaff_r8 = (int *)(*(int *)((int)register0x00000054 + -0x44) + uVar12 * 0x10);
              iVar11 = *(int *)((int)register0x00000054 + (param_4 * 4 + -0xb) * 4);
              iVar15 = *(int *)((int)register0x00000054 + (param_4 * 4 + -0xc) * 4);
              iVar7 = *(int *)((int)register0x00000054 + (param_4 * 4 + -0xd) * 4);
              *unaff_r8 = *(int *)((int)register0x00000054 + (param_4 * 4 + -0xe) * 4);
              unaff_r8[1] = iVar7;
              unaff_r8[2] = iVar15;
              unaff_r8[3] = iVar11;
              unaff_r5 = (int *)(puVar3[10] + uVar12 * 0x40);
              *(undefined4 *)((int)register0x00000054 + -0x40) = puVar3[10];
              iVar7 = func_0x0c596e18((int)unaff_r5 + 1,0,0x3f);
              unaff_r5[1] = *(int *)((int)register0x00000054 + -0x3c);
              unaff_r5[6] = 3;
              iVar15 = *(int *)((int)register0x00000054 + -0x40);
              unaff_r6 = uVar12 << 2 | 3;
              unaff_r5[4] = (int)unaff_r8;
              unaff_r5[2] = unaff_r9;
              unaff_r5[3] = unaff_r9 >> 0x1f;
              *(undefined1 *)(iVar15 + (int)unaff_r11) = 0x1d;
              unaff_r5[8] = unaff_r6;
              unaff_r5[9] = unaff_r9;
              if (((*(uint *)*puVar3 ^ *(uint *)puVar3[1]) & unaff_r10) == 0) goto LAB_0c27a0a6;
              goto LAB_0c27a042;
            }
            iVar7 = FUN_0ca27048(*(int *)((int)register0x00000054 + -0x3c),3,unaff_r9,
                                 (int *)((int)register0x00000054 + (param_4 * 4 + -0xe) * 4));
            if (iVar7 == 0) goto LAB_0c27a042;
            FUN_0ca3dfe4(0x2cbe50b4,0x4c5,0);
LAB_0c27a0a6:
            iVar7 = FUN_0c279f54(*(int *)((int)register0x00000054 + -0x3c),puVar3,
                                 *(int *)((int)register0x00000054 + -0x44));
            puVar1 = (uint *)puVar3[5];
            uVar8 = *puVar1;
            if (uVar8 == *(uint *)puVar3[6]) {
              return iVar7;
            }
          } while( true );
        }
        goto LAB_0c27a0dc;
      }
    }
    param_3 = 0;
    in_lr = 0xc27a10d;
    uVar17 = FUN_0ca3dfe4(0x2cbe50b4,0x500);
    *(undefined4 **)((int)puVar3 + param_4) = puVar3;
    *(undefined4 **)(unaff_r6 + param_3) = puVar3;
    unaff_r4 = puVar3;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  } while( true );
}



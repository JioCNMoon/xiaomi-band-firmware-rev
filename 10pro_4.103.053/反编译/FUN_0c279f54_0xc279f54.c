// FUN_0c279f54 @ 0xc279f54  (thumb)

int FUN_0c279f54(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  int iVar12;
  undefined4 unaff_r7;
  undefined4 *unaff_r8;
  uint uVar13;
  int unaff_r9;
  uint uVar14;
  uint unaff_r10;
  undefined4 *puVar15;
  int *unaff_r11;
  undefined4 in_lr;
  undefined8 uVar16;
  
  do {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(int **)((int)register0x00000054 + -8) = unaff_r11;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 **)((int)register0x00000054 + -0x24) = unaff_r4;
    uVar9 = param_2[0xf] + 1;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = param_1;
    if (uVar9 == 0) {
      FUN_0ca3dfe4(0x2cbe50b4,0x4f4,0);
LAB_0c27a0d0:
      FUN_0ca3dfe4(0x2cbe50b4,0x4f5,0);
      param_3 = unaff_r11;
LAB_0c27a0dc:
      FUN_0ca3dfe4(0x2cbe50b4,0x502,0);
LAB_0c27a0e8:
      FUN_0ca3dfe4(0x2cbe50b4,0x51f,0);
LAB_0c27a0f4:
      FUN_0ca3dfe4(0x2cbe50b4,0x51c,0);
    }
    else {
      uVar9 = *(uint *)*param_2;
      unaff_r6 = *(uint *)param_2[1];
      unaff_r4 = param_2;
      unaff_r11 = param_3;
      if (uVar9 == unaff_r6) goto LAB_0c27a0d0;
      unaff_r5 = (undefined1 *)0x26;
      iVar12 = unaff_r6 - uVar9;
      do {
        puVar1 = (undefined4 *)FUN_0ca40254();
        *puVar1 = 0x26;
        puVar2 = (uint *)FUN_0ca40254();
        uVar9 = *puVar2;
      } while (uVar9 == 4);
      FUN_0ca46b70(0x2cbe50e4);
      unaff_r6 = iVar12 + 1;
      if (unaff_r6 == 0) {
        uVar9 = *(uint *)param_2[1];
        if (*(uint *)*param_2 == uVar9) {
          iVar4 = param_3[1];
          iVar6 = param_3[2];
          iVar10 = param_3[3];
          iVar12 = *param_3;
          *(int *)((int)register0x00000054 + -0x38) = iVar12;
          *(int *)((int)register0x00000054 + -0x34) = iVar4;
          *(int *)((int)register0x00000054 + -0x30) = iVar6;
          *(int *)((int)register0x00000054 + -0x2c) = iVar10;
          unaff_r5 = (undefined1 *)((int)register0x00000054 + -0x28);
          puVar2 = (uint *)param_2[5];
          uVar9 = *puVar2;
          if (uVar9 == *(uint *)param_2[6]) {
            return iVar12;
          }
          *(int **)((int)register0x00000054 + -0x44) = param_3;
          do {
            while( true ) {
              *puVar2 = uVar9 + 1;
              iVar4 = param_2[9] + (uVar9 & param_2[7]) * 0x10;
              iVar12 = *(int *)(iVar4 + 8);
              if (iVar12 != 0) break;
LAB_0c27a042:
              puVar2 = (uint *)param_2[5];
              uVar9 = *puVar2;
              if (uVar9 == *(uint *)param_2[6]) {
                return iVar12;
              }
            }
            uVar9 = *(uint *)(param_2[9] + (uVar9 & param_2[7]) * 0x10);
            unaff_r9 = *(int *)(iVar4 + 4);
            uVar8 = uVar9 & 3;
            uVar9 = (uVar9 << 0x16) >> 0x18;
            if (uVar8 == 2) goto LAB_0c27a042;
            if (uVar8 != 1) goto LAB_0c27a0f4;
            if (iVar12 != -0x11) goto LAB_0c27a0e8;
            if (param_2[0xf] != -1) {
              unaff_r10 = param_2[3];
              iVar12 = uVar9 * 0x10;
              uVar9 = *(uint *)param_2[1];
              uVar8 = unaff_r10 & uVar9;
              *(uint *)param_2[1] = uVar9 + 1;
              param_3 = (int *)(uVar8 * 0x40);
              unaff_r8 = (undefined4 *)(*(int *)((int)register0x00000054 + -0x44) + uVar8 * 0x10);
              uVar11 = *(undefined4 *)((int)register0x00000054 + iVar12 + -0x2c);
              uVar7 = *(undefined4 *)((int)register0x00000054 + iVar12 + -0x30);
              uVar5 = *(undefined4 *)((int)register0x00000054 + iVar12 + -0x34);
              *unaff_r8 = *(undefined4 *)((int)register0x00000054 + iVar12 + -0x38);
              unaff_r8[1] = uVar5;
              unaff_r8[2] = uVar7;
              unaff_r8[3] = uVar11;
              unaff_r5 = (undefined1 *)(param_2[10] + uVar8 * 0x40);
              *(undefined4 *)((int)register0x00000054 + -0x40) = param_2[10];
              iVar12 = func_0x0c596e18(unaff_r5 + 1,0,0x3f);
              *(undefined4 *)(unaff_r5 + 4) = *(undefined4 *)((int)register0x00000054 + -0x3c);
              *(undefined4 *)(unaff_r5 + 0x18) = 3;
              iVar4 = *(int *)((int)register0x00000054 + -0x40);
              unaff_r6 = uVar8 << 2 | 3;
              *(undefined4 **)(unaff_r5 + 0x10) = unaff_r8;
              *(int *)(unaff_r5 + 8) = unaff_r9;
              *(int *)(unaff_r5 + 0xc) = unaff_r9 >> 0x1f;
              *(undefined1 *)(iVar4 + (int)param_3) = 0x1d;
              *(uint *)(unaff_r5 + 0x20) = unaff_r6;
              *(int *)(unaff_r5 + 0x24) = unaff_r9;
              if (((*(uint *)*param_2 ^ *(uint *)param_2[1]) & unaff_r10) == 0) goto LAB_0c27a0a6;
              goto LAB_0c27a042;
            }
            iVar12 = FUN_0ca27048(*(undefined4 *)((int)register0x00000054 + -0x3c),3,unaff_r9,
                                  (undefined1 *)((int)register0x00000054 + uVar9 * 0x10 + -0x38));
            if (iVar12 == 0) goto LAB_0c27a042;
            FUN_0ca3dfe4(0x2cbe50b4,0x4c5,0);
LAB_0c27a0a6:
            iVar12 = FUN_0c279f54(*(undefined4 *)((int)register0x00000054 + -0x3c),param_2,
                                  *(undefined4 *)((int)register0x00000054 + -0x44));
            puVar2 = (uint *)param_2[5];
            uVar9 = *puVar2;
            if (uVar9 == *(uint *)param_2[6]) {
              return iVar12;
            }
          } while( true );
        }
        goto LAB_0c27a0dc;
      }
    }
    iVar12 = 0;
    uVar5 = 0xc27a10d;
    uVar16 = FUN_0ca3dfe4(0x2cbe50b4,0x500);
    param_2 = (undefined4 *)((ulonglong)uVar16 >> 0x20);
    *(undefined4 **)((int)unaff_r4 + uVar9) = unaff_r4;
    *(undefined4 **)(unaff_r6 + iVar12) = unaff_r4;
    *(undefined4 *)((int)register0x00000054 + -0x4c) = uVar5;
    *(int **)((int)register0x00000054 + -0x50) = param_3;
    *(uint *)((int)register0x00000054 + -0x54) = unaff_r10;
    *(int *)((int)register0x00000054 + -0x58) = unaff_r9;
    *(undefined4 **)((int)register0x00000054 + -0x5c) = unaff_r8;
    *(undefined1 **)((int)register0x00000054 + -0x60) =
         (undefined1 *)((int)register0x00000054 + -0x48);
    *(uint *)((int)register0x00000054 + -100) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x68) = unaff_r5;
    *(int *)((int)register0x00000054 + -0x6c) = (int)unaff_r4;
    iVar4 = param_2[0xf];
    *(int *)((int)register0x00000054 + -0x78) = iVar12;
    *(int *)((int)register0x00000054 + -0x74) = (int)uVar16;
    iVar12 = *(int *)((int)register0x00000054 + -0x48);
    puVar1 = *(undefined4 **)((int)register0x00000054 + -0x44);
    if (iVar4 == -1) {
      iVar4 = FUN_0ca27048((int)uVar16,uVar9,iVar12,puVar1);
      if (iVar4 == 0) {
        return 0;
      }
      if (uVar9 == 2) {
        return iVar4;
      }
      if (uVar9 == 1) {
        piVar3 = (int *)FUN_0ca40254();
        if (*piVar3 == 0x11) {
          iVar12 = FUN_0ca27048(*(undefined4 *)((int)register0x00000054 + -0x74),3,iVar12,puVar1);
          if (iVar12 == 0) {
            return 0;
          }
          FUN_0ca3dfe4(0x2cbe50b4,0x4ce,0);
        }
        FUN_0ca3dfe4(0x2cbe50b4,0x4c8,0);
      }
      iVar4 = 0;
      uVar5 = 0xc27a205;
      iVar12 = FUN_0ca3dfe4(0x2cbe50b4,0x4c5);
      *(undefined4 **)(uVar9 + iVar4) = unaff_r4;
      *(undefined4 *)((int)register0x00000054 + -0x84) = uVar5;
      *(undefined1 **)((int)register0x00000054 + -0x88) =
           (undefined1 *)((int)register0x00000054 + -0x80);
      *(undefined4 **)((int)register0x00000054 + -0x8c) = puVar1;
      *(undefined4 **)((int)register0x00000054 + -0x90) = unaff_r4;
      iVar4 = *(int *)(iVar12 + 0x14);
      *(undefined4 *)(iVar4 + 200) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x110) = 0xffffffff;
      *(undefined4 *)(iVar12 + 0x210) = 0;
      *(undefined4 *)(iVar12 + 0x214) = 0xffffffff;
      iVar4 = FUN_0ca26f34(0x400);
      *(int *)(iVar12 + 0x24) = iVar4;
      if (iVar4 != -1) {
        return 0;
      }
      piVar3 = (int *)FUN_0ca40254(0);
      return -*piVar3;
    }
    uVar14 = param_2[3];
    uVar8 = *(uint *)param_2[1];
    uVar13 = uVar8 & uVar14;
    *(uint *)param_2[1] = uVar8 + 1;
    puVar15 = (undefined4 *)(*(int *)((int)register0x00000054 + -0x78) + uVar13 * 0x10);
    *(uint *)((int)register0x00000054 + -0x7c) = uVar13 << 6;
    uVar5 = puVar1[1];
    uVar7 = puVar1[2];
    uVar11 = puVar1[3];
    *puVar15 = *puVar1;
    puVar15[1] = uVar5;
    puVar15[2] = uVar7;
    puVar15[3] = uVar11;
    iVar6 = param_2[10] + uVar13 * 0x40;
    *(undefined4 *)((int)register0x00000054 + -0x80) = param_2[10];
    func_0x0c596e18(iVar6 + 1,0,0x3f);
    *(undefined4 *)(iVar6 + 4) = *(undefined4 *)((int)register0x00000054 + -0x74);
    *(int *)(iVar6 + 8) = iVar12;
    *(int *)(iVar6 + 0xc) = iVar12 >> 0x1f;
    *(undefined4 **)(iVar6 + 0x10) = puVar15;
    *(uint *)(iVar6 + 0x18) = uVar9;
    iVar4 = *(int *)((int)register0x00000054 + -0x7c);
    *(undefined1 *)(*(int *)((int)register0x00000054 + -0x80) + iVar4) = 0x1d;
    *(uint *)(iVar6 + 0x20) = uVar9 | uVar13 << 2;
    *(int *)(iVar6 + 0x24) = iVar12;
    if (((*(uint *)*param_2 ^ *(uint *)param_2[1]) & uVar14) != 0) {
      return iVar4;
    }
    param_3 = *(int **)((int)register0x00000054 + -0x78);
    param_1 = *(undefined4 *)((int)register0x00000054 + -0x74);
    unaff_r4 = *(undefined4 **)((int)register0x00000054 + -0x6c);
    unaff_r5 = *(undefined1 **)((int)register0x00000054 + -0x68);
    unaff_r6 = *(uint *)((int)register0x00000054 + -100);
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x60);
    unaff_r8 = *(undefined4 **)((int)register0x00000054 + -0x5c);
    unaff_r9 = *(int *)((int)register0x00000054 + -0x58);
    unaff_r10 = *(uint *)((int)register0x00000054 + -0x54);
    unaff_r11 = *(int **)((int)register0x00000054 + -0x50);
    in_lr = *(undefined4 *)((int)register0x00000054 + -0x4c);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x48);
  } while( true );
}



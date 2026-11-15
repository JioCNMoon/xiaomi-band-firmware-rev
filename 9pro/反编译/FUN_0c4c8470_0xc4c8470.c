//  @ 0xc4c8470  (thumb)

/* WARNING: Possible PIC construction at 0x0c4c85c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c840e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8550: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c85d2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4c8548: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4c85d6) */
/* WARNING: Removing unreachable block (ram,0x0c4c8554) */
/* WARNING: Removing unreachable block (ram,0x0c4c8412) */
/* WARNING: Removing unreachable block (ram,0x0c4c85cc) */
/* WARNING: Removing unreachable block (ram,0x0c4c854c) */

void FUN_0c4c8470(uint param_1,uint param_2,uint param_3,int *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *unaff_r7;
  int *piVar12;
  undefined4 in_lr;
  undefined8 uVar13;
  int aiStack_5c [7];
  undefined1 auStack_40 [4];
  undefined4 *puStack_3c;
  undefined4 uStack_34;
  int iStack_30;
  short sStack_2c;
  undefined4 *puStack_20;
  int iStack_1c;
  
  uVar3 = func_0x0c4ca1c8(0x2c7affb0);
  if (3 < uVar3) {
    uVar5 = 0x2c7b01a4;
    in_lr = 0xc4c854d;
    param_3 = param_2;
    register0x00000054 = (BADSPACEBASE *)auStack_40;
    goto SUB_0c0ec318;
  }
  iVar4 = FUN_0c4c80b4(param_1);
  if (iVar4 == 0) {
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    param_1 = (uint)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      return;
    }
    uVar5 = 0x2c7b01d0;
    goto SUB_0c0ec318;
  }
  piVar12 = *(int **)(iVar4 + 8);
  if (piVar12 == (int *)0x0) {
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    param_1 = (uint)((ulonglong)uVar13 >> 0x20);
    if ((int)uVar13 == 0) {
      return;
    }
    uVar5 = 0x2c7b01f4;
    goto SUB_0c0ec318;
  }
  if ((int)param_2 < 0) {
    iVar11 = func_0x0c4ca1c8(0x2c7affb0);
    if (iVar11 != 0) {
      uVar5 = 0x2c7b0218;
      in_lr = 0xc4c85d7;
      param_1 = param_2;
      unaff_r7 = piVar12;
      register0x00000054 = (BADSPACEBASE *)auStack_40;
      goto SUB_0c0ec318;
    }
  }
  else {
    if (param_2 == 0) {
      uVar13 = func_0x0c4ca1c8(0x2c7affb0);
      if (2 < (uint)uVar13) {
        uVar5 = 0x2c7b0238;
        in_lr = 0xc4c8555;
        param_1 = (uint)((ulonglong)uVar13 >> 0x20);
        unaff_r7 = piVar12;
        register0x00000054 = (BADSPACEBASE *)auStack_40;
        goto SUB_0c0ec318;
      }
      iVar11 = *(int *)(iVar4 + 0x20);
      if (iVar11 != 0) {
        param_2 = 0;
        iVar7 = *(int *)(iVar4 + 0x1c);
        iVar11 = iVar11 + 0xc + *(int *)(iVar11 + 4);
        uVar3 = *(uint *)(iVar7 + 0x20);
        goto LAB_0c4c853e;
      }
    }
    else {
      param_4 = *(int **)(iVar4 + 0x20);
      if (param_4 != (int *)0x0) {
        param_4[2] = param_4[2] + param_2;
        iVar7 = *(int *)(iVar4 + 0x1c);
        iVar11 = (int)param_4 + param_4[1] + 0xc;
        uVar3 = *(uint *)(iVar7 + 0x20);
        if (uVar3 < param_2) {
          iVar9 = 0;
          goto LAB_0c4c84be;
        }
LAB_0c4c853e:
        iVar9 = uVar3 - param_2;
LAB_0c4c84be:
        *(int *)(iVar7 + 0x20) = iVar9;
        uStack_34 = func_0x0c4c9888(iVar11,*(undefined4 *)(*(int *)(iVar4 + 0x20) + 8),
                                    *(undefined4 *)(iVar4 + 0x14));
        *(uint *)(iVar4 + 0x14) = uStack_34;
        if (*(short *)(iVar4 + 0xe) == *(short *)(iVar4 + 0xc)) {
          uStack_34 = ~uStack_34;
          puStack_3c = &uStack_34;
          func_0x0c4349f0(*(int *)(*(int *)(iVar4 + 0x20) + 8) + iVar11,puStack_3c,4);
          *(int *)(*(int *)(iVar4 + 0x20) + 8) = *(int *)(*(int *)(iVar4 + 0x20) + 8) + 4;
          puVar1 = puStack_3c;
        }
        else {
          puVar1 = &uStack_34;
        }
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[6] = 0;
        uVar3 = (uint)*(byte *)(*(int *)(iVar4 + 0x1c) + 8);
        if (uVar3 < 5) {
          uVar6 = *(undefined1 *)(uVar3 + 0x2c7b08f4);
        }
        else {
          uVar6 = 2;
        }
        uStack_34 = (uint)CONCAT11(2,uVar6);
        iVar11 = *(int *)(iVar4 + 0x20);
        iStack_30 = iVar11 + 0xc;
        puStack_20 = (undefined4 *)0xc548949;
        sStack_2c = (short)*(undefined4 *)(iVar11 + 4) + (short)*(undefined4 *)(iVar11 + 8);
        iStack_1c = iVar4;
        func_0x0c4cc844(*piVar12);
        return;
      }
    }
    uVar13 = func_0x0c4ca1c8(0x2c7affb0);
    if ((int)uVar13 != 0) {
      uVar5 = 0x2c7b0288;
      in_lr = 0xc4c85cd;
      param_1 = (uint)((ulonglong)uVar13 >> 0x20);
      unaff_r7 = piVar12;
      register0x00000054 = (BADSPACEBASE *)auStack_40;
      goto SUB_0c0ec318;
    }
  }
  unlock_timeout_handler(iVar4,0xffffffff);
  param_4 = (int *)0x0;
  *(undefined1 *)(piVar12 + 2) = 0;
  if (piVar12 != (int *)0x0) {
    func_0x0c0ec354(piVar12[1]);
    piVar10 = (int *)((int *)piVar12[3])[1];
    if ((int *)piVar12[3] != piVar10) {
      iVar4 = *piVar10;
      *(int *)piVar10[1] = iVar4;
      *(int *)(iVar4 + 4) = piVar10[1];
      *piVar10 = 0;
      piVar10[1] = 0;
      func_0x0c0ec37c(piVar12[1]);
      uVar3 = (uint)*(byte *)(piVar10 + 2);
      if ((uVar3 < 2) || (uVar3 == 4)) {
        uVar8 = 0xffc;
      }
      else {
        uVar8 = 0xffa;
        if (1 < uVar3 - 2) {
          uVar8 = 0x1000;
        }
      }
      uVar3 = piVar10[7] + piVar10[4] + 4 + piVar10[6];
      param_4 = (int *)(uVar3 / uVar8);
      if (uVar3 != uVar8 * (int)param_4) {
        param_4 = (int *)((int)param_4 + 1);
      }
      puVar1 = (undefined4 *)func_0x0c0e0aaa(1,0x24);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      puVar2 = puVar1;
      if (puVar1 == puRam200ee41c) {
        puVar2 = (undefined4 *)func_0x0c0e0aaa(1,0x24);
        func_0x0c0e0aa0(puVar1);
      }
      *(undefined2 *)((int)puVar2 + 0xe) = 1;
      puVar2[5] = 0xffffffff;
      *(undefined2 *)(puVar2 + 4) = 1;
      puVar2[2] = piVar12;
      puVar2[7] = piVar10;
      *(short *)(puVar2 + 3) = (short)param_4;
      puRam200ee41c = puVar2;
      uVar5 = func_0x0c0eb6d8();
      puVar2[6] = uVar5;
      uVar3 = func_0x0c4ca1c8(0x2c7affb0);
      if (uVar3 < 4) {
        if (puVar2[7] != 0) {
          FUN_0c4c80f4();
        }
        uVar5 = FUN_0c4c7f58();
        *puVar2 = 0xffffffff;
        puVar2[1] = uVar5;
        FUN_0c4c7f7c(puVar2);
        piVar12[4] = (int)puVar2;
        *(undefined1 *)(piVar12 + 2) = 1;
        puStack_20 = (undefined4 *)0xc548a79;
        func_0x0c0ec588((char)piVar10[2],piVar10[3],piVar10[4],puVar2[1]);
        return;
      }
      uVar5 = 0x2c7b0164;
      puStack_20 = puVar2;
      in_lr = 0xc4c8413;
      param_1 = 0x2c7b092c;
      param_3 = piVar10[7];
      unaff_r7 = param_4;
      register0x00000054 = (BADSPACEBASE *)&puStack_20;
      goto SUB_0c0ec318;
    }
    func_0x0c0ec37c(piVar12[1]);
    param_4 = (int *)0x0;
    param_3 = 0;
    func_0x0c4ce900(*(undefined2 *)(*piVar12 + 0xe),0x2c7b0120);
  }
  uVar3 = func_0x0c4ca1c8(0x2c7affb0);
  if (uVar3 < 4) {
    return;
  }
  uVar5 = 0x2c7b0130;
  param_1 = 0x2c7b092c;
SUB_0c0ec318:
  *(int **)((int)register0x00000054 + -4) = param_4;
  *(uint *)((int)register0x00000054 + -8) = param_3;
  *(uint *)((int)register0x00000054 + -0xc) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0x10) = uVar5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r7;
  *(undefined1 **)((int)register0x00000054 + -0x1c) = (undefined1 *)((int)register0x00000054 + -0xc)
  ;
  func_0x0c06aeb8(6,*(undefined4 *)((int)register0x00000054 + -0x10));
  return;
}



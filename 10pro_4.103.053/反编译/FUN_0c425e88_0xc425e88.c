// FUN_0c425e88 @ 0xc425e88  (thumb)

/* WARNING: Possible PIC construction at 0x0c425faa: Changing call to branch */

void FUN_0c425e88(int param_1,int param_2)

{
  undefined1 auVar1 [4];
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *unaff_r9;
  uint uVar10;
  int *in_r12;
  float fVar11;
  undefined8 uVar12;
  undefined1 auStack_a4 [4];
  uint uStack_a0;
  int *piStack_9c;
  undefined1 auStack_98 [4];
  uint uStack_94;
  int *piStack_90;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined2 uStack_50;
  
  if (param_2 == 0) {
    return;
  }
  iVar2 = FUN_0ca4ea60(param_2,0x2cbee4c4);
  if (iVar2 == 0) {
    uVar3 = func_0x0c5975d8(param_2);
    if (uVar3 < 0xb) {
      auStack_a4[0] = (char)(uVar3 << 1);
      piVar4 = (int *)(auStack_a4 + 1);
      if (uVar3 != 0) goto LAB_0c426002;
    }
    else {
      uVar9 = uVar3 + 0x10 & 0xfffffff0;
      piVar4 = (int *)FUN_0c9c1e5c(uVar9);
      auStack_a4 = (undefined1  [4])(uVar9 | 1);
      uStack_a0 = uVar3;
      piStack_9c = piVar4;
LAB_0c426002:
      piVar4 = (int *)func_0x0c595e30(piVar4,param_2,uVar3);
    }
    iVar2 = 0;
    *(undefined1 *)((int)piVar4 + uVar3) = 0;
    piVar4 = piStack_9c;
    uVar9 = uStack_a0;
    if ((int)auStack_a4 << 0x1f < 0) {
      if (uStack_a0 < 0xb) {
        auStack_98[0] = (char)(uStack_a0 << 1);
        piVar5 = (int *)(auStack_98 + 1);
      }
      else {
        if (0xffffffef < uStack_a0) {
          uVar12 = FUN_0ca47fd4();
LAB_0c425a3c:
          iVar8 = (int)((ulonglong)uVar12 >> 0x20);
          *in_r12 = **(undefined4 **)(iVar2 + iVar8 * 4);
          **(int **)(*(int *)(uVar3 + 0xf8) + iVar8 * 4) = (int)in_r12;
          piVar5 = (int *)*unaff_r9;
          uVar10 = (uint)uVar12;
          do {
            in_r12 = piVar5;
            if (in_r12 == (int *)0x0) {
              uVar10 = *(uint *)(uVar3 + 0xfc);
              iVar2 = *(int *)(uVar3 + 0xf8);
              if ((uVar10 - 1 & uVar10) == 0) {
                iVar8 = (uVar9 & uVar10 - 1) << 2;
              }
              else if (uVar9 < uVar10) {
                iVar8 = uVar9 << 2;
              }
              else {
                iVar8 = (uVar9 - uVar10 * (uVar9 / uVar10)) * 4;
              }
              piVar5 = *(int **)(iVar2 + iVar8);
              if (piVar5 == (int *)0x0) {
                iVar7 = *(int *)(uVar3 + 0x100);
                *(int **)(uVar3 + 0x100) = piVar4;
                *piVar4 = iVar7;
                *(uint *)(iVar2 + iVar8) = uVar3 + 0x100;
                if (*piVar4 != 0) {
                  uVar9 = *(uint *)(*piVar4 + 4);
                  if ((uVar10 & uVar10 - 1) == 0) {
                    uVar9 = uVar9 & uVar10 - 1;
                  }
                  else if (uVar10 <= uVar9) {
                    uVar9 = uVar9 - uVar10 * (uVar9 / uVar10);
                  }
                  *(int **)(*(int *)(uVar3 + 0xf8) + uVar9 * 4) = piVar4;
                }
              }
              else {
                *piVar4 = *piVar5;
                *piVar5 = (int)piVar4;
              }
              *(int *)(uVar3 + 0x104) = *(int *)(uVar3 + 0x104) + 1;
              FUN_0c9c2ef4(piVar4 + 3,param_1);
              if ((*(int *)(*(int *)(uVar3 + 0xf4) + 0x20) == 0) &&
                 (*(char *)(uVar3 + 0xec) == '\0')) {
                *(undefined1 *)(uVar3 + 0xec) = 1;
                return;
              }
              return;
            }
            uVar6 = in_r12[1];
            if ((uint)auStack_a4 <= uVar6) {
              uVar6 = uVar6 - (int)auStack_a4 * (uVar6 / (uint)auStack_a4);
            }
            uVar12 = CONCAT44(uVar6,uVar10);
            if (uVar6 != uVar10) {
              if (*(int *)(*(int *)(uVar3 + 0xf8) + uVar6 * 4) != 0) goto code_r0x0c425a30;
              *(int **)(*(int *)(uVar3 + 0xf8) + uVar6 * 4) = unaff_r9;
            }
            piVar5 = (int *)*in_r12;
            uVar10 = uVar6;
            unaff_r9 = in_r12;
          } while( true );
        }
        uVar3 = uStack_a0 + 0x10 & 0xfffffff0;
        piVar5 = (int *)FUN_0c9c1e5c(uVar3);
        auStack_98 = (undefined1  [4])(uVar3 | 1);
        uStack_94 = uVar9;
        piStack_90 = piVar5;
      }
      func_0x0c595c58(piVar5,piVar4,uVar9 + 1);
    }
    else {
      auStack_98 = auStack_a4;
      uStack_94 = uStack_a0;
      piStack_90 = piStack_9c;
    }
    FUN_0c424c94(param_1,0x85,auStack_98);
    if ((int)auStack_98 << 0x1f < 0) {
      FUN_0c9c1eac(piStack_90,(uint)auStack_98 & 0xfffffffe);
    }
    if (*(int *)(*(int *)(param_1 + 0xf4) + 0x20) == 0) {
      if (-1 < (int)auStack_a4 << 0x1f) {
        return;
      }
      FUN_0c9c1eac(piStack_9c,(uint)auStack_a4 & 0xfffffffe);
      return;
    }
    piVar4 = piStack_9c;
    if (-1 < (int)auStack_a4 << 0x1f) {
      piVar4 = (int *)(auStack_a4 + 1);
    }
    fVar11 = (float)FUN_0c4aba94(piVar4);
    iVar2 = (int)(fVar11 * 10.0);
    if (iVar2 != 0) {
      iVar8 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
      func_0x0c595bf0(iVar8,9);
      func_0x0c596d50(iVar8,*(int *)(iVar8 + 0x44) / 2,*(int *)(iVar8 + 0x48) / 2);
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
    goto SUB_0c596300;
  }
  iVar2 = FUN_0c4abbac(param_2);
  uVar3 = func_0x0c5975d8(param_2);
  if (uVar3 < 0xb) {
    auStack_a4[0] = (char)(uVar3 << 1);
    piVar4 = (int *)(auStack_a4 + 1);
    if (uVar3 != 0) goto LAB_0c425fdc;
  }
  else {
    uVar9 = uVar3 + 0x10 & 0xfffffff0;
    piVar4 = (int *)FUN_0c9c1e5c(uVar9);
    auStack_a4 = (undefined1  [4])(uVar9 | 1);
    uStack_a0 = uVar3;
    piStack_9c = piVar4;
LAB_0c425fdc:
    func_0x0c595e30(piVar4,param_2,uVar3);
  }
  auVar1 = auStack_a4;
  *(undefined1 *)((int)piVar4 + uVar3) = 0;
  auStack_a4 = (undefined1  [4])0x0;
  auStack_98 = auVar1;
  uStack_94 = uStack_a0;
  piStack_90 = piStack_9c;
  uStack_a0 = 0;
  piStack_9c = (int *)0x0;
  FUN_0c424c94(param_1,0x85,auStack_98);
  if ((int)auStack_98 << 0x1f < 0) {
    FUN_0c9c1eac(piStack_90,(uint)auStack_98 & 0xfffffffe);
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0xf4) + 0x20);
  if (iVar8 != 0) {
    if (iVar2 < 1) {
      func_0x0c5966b0(iVar8,0xc42380d);
      iVar2 = 0;
SUB_0c596300:
      (*(code *)0x1c0733f5)(iVar8,iVar2);
      return;
    }
    func_0x0c595d30(auStack_98);
    uStack_94 = 0xc42380d;
    uStack_70 = 0;
    uStack_6c = 0xcf000000;
    uStack_68 = 0x45610000;
    uStack_50 = 0xffff;
    auStack_98 = (undefined1  [4])iVar8;
    iStack_64 = iVar2;
    func_0x0c597680(auStack_98);
  }
  return;
code_r0x0c425a30:
  *unaff_r9 = *in_r12;
  iVar2 = *(int *)(uVar3 + 0xf8);
  goto LAB_0c425a3c;
}



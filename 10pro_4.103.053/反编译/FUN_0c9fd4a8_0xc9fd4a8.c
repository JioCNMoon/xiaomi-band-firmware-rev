// FUN_0c9fd4a8 @ 0xc9fd4a8  (thumb)

int FUN_0c9fd4a8(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *extraout_r1;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint *unaff_r5;
  int unaff_r6;
  bool bVar7;
  
  piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar6 == (int *)0x0) {
    piVar4 = piVar6;
    FUN_0ca3dfe4(0x2ccf7eb4,0x1a9);
  }
  else {
    piVar4 = (int *)piVar6[0x22];
    unaff_r6 = param_3;
    if (piVar4 != (int *)0x0) {
      unaff_r5 = (uint *)(piVar6 + 0x1e);
      goto LAB_0c9fd4cc;
    }
  }
  FUN_0ca3dfe4(0x2ccf7eb4,0x1ab);
  param_2 = extraout_r1;
  param_3 = unaff_r6;
  do {
    uVar1 = FUN_0ca67ca8(unaff_r5);
    if ((-1 < (int)uVar1) || ((uVar1 != 0xfffffffc && (uVar1 = uVar1 + 0x7d, uVar1 != 0)))) break;
LAB_0c9fd4cc:
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    bVar7 = *unaff_r5 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(unaff_r5), bVar7)) {
      *unaff_r5 = uVar1;
    }
  } while (!bVar7);
  if (param_3 == 0) {
    if (*(code **)(*piVar4 + 8) == (code *)0x0) {
      ExclusiveAccess(unaff_r5);
      bVar7 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
      if (!bVar7) {
        *unaff_r5 = 0x7fffffff;
        uVar1 = 0;
      }
      if (bVar7 || uVar1 != 0) {
        FUN_0ca67ffc(unaff_r5);
      }
      return -0x26;
    }
    iVar2 = (**(code **)(*piVar4 + 8))(piVar4);
    ExclusiveAccess(unaff_r5);
    bVar7 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
    iVar3 = iVar2;
    if (!bVar7) {
      *unaff_r5 = 0x7fffffff;
      iVar3 = 0;
    }
    if (bVar7 || iVar3 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    piVar4 = (int *)piVar6[0x22];
    uVar1 = (uint)*(byte *)(piVar6 + 0x1c);
    if (*param_2 == 'V') {
      if (uVar1 != 0) {
        *(undefined1 *)(piVar6 + 0x1c) = 0;
        if (*(code **)(*piVar4 + 4) != (code *)0x0) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        uVar1 = FUN_0c9f3ea0(0,piVar6);
      }
    }
    else if (uVar1 == 0) {
      piVar6[4] = 0xc9fd225;
      uVar1 = FUN_0c9f3e00(0,piVar6);
      *(undefined1 *)(piVar6 + 0x1c) = 1;
      puVar5 = (undefined4 *)*piVar4;
      if ((code *)puVar5[4] != (code *)0x0) {
        uVar1 = (*(code *)puVar5[4])(piVar4,240000);
        puVar5 = (undefined4 *)*piVar4;
      }
      if ((code *)*puVar5 != (code *)0x0) {
        uVar1 = (*(code *)*puVar5)(piVar4);
      }
    }
    ExclusiveAccess(unaff_r5);
    bVar7 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
    if (bVar7) {
      *unaff_r5 = 0x7fffffff;
      uVar1 = 0;
    }
    if (!bVar7 || uVar1 != 0) {
      FUN_0ca67ffc(unaff_r5);
    }
  }
  return param_3;
}



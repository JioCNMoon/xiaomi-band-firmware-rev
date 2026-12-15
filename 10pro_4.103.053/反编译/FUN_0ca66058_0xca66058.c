// FUN_0ca66058 @ 0xca66058  (thumb)

undefined4 FUN_0ca66058(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iStack_24;
  
  iVar3 = iRam200b8060;
  iVar9 = *(int *)(iRam200b8060 + 8);
  iVar7 = iVar9 + 0xac;
  FUN_0ca42594(iVar7);
  iVar1 = FUN_0ca6682c(param_1);
  if ((iVar1 == 0) || ((int)(*(uint *)(iVar1 + 0x4c) << 0x13) < 0)) {
    iVar3 = FUN_0ca664c4(iVar9,param_1,&iStack_24,0);
    if (iVar3 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(iStack_24 + 8);
      }
      FUN_0ca66454(iVar9);
      uVar8 = 0;
    }
    else {
      uVar8 = 3;
    }
    FUN_0ca668c4(iVar1);
  }
  else if (iVar3 == iVar1) {
LAB_0ca66196:
    FUN_0ca668c4(iVar1);
    uVar8 = 0x23;
  }
  else if ((*(int *)(iVar1 + 8) == iVar9) && ((*(uint *)(iVar1 + 0x4c) & 0x400) == 0)) {
    iVar9 = *(int *)(iVar1 + 0x10);
    iVar10 = iVar3 + 0x18;
    *(int *)(iVar3 + 0x18) = iVar9;
    if (iVar9 == 0) {
      *(int *)(iVar1 + 0x14) = iVar10;
    }
    *(int *)(iVar1 + 0x10) = iVar10;
    iVar9 = 0;
    for (piVar5 = *(int **)(*(int *)(iVar1 + 8) + 0xc); iVar4 = iVar1, piVar5 != (int *)0x0;
        piVar5 = (int *)*piVar5) {
      iVar9 = iVar9 + 1;
    }
LAB_0ca660c8:
    if ((iVar9 != 0) && (*(int *)(iVar4 + 0x7c) == iVar4 + 0x1c)) {
      for (piVar5 = *(int **)(*(int *)(iVar4 + 8) + 0xc);
          (piVar5 != (int *)0x0 && (iVar2 = (int)(piVar5 + -3), iVar2 != 0));
          piVar5 = (int *)*piVar5) {
        for (piVar6 = (int *)piVar5[1]; (piVar6 != (int *)0x0 && (piVar6 != (int *)0x18));
            piVar6 = (int *)*piVar6) {
          if ((int *)iVar4 == piVar6 + -6) {
            iVar9 = iVar9 + -1;
            iVar4 = iVar2;
            if (iVar3 != iVar2) goto LAB_0ca660c8;
            *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar3 + 0x18);
            if (*(int *)(iVar1 + 0x14) == iVar10) {
              *(undefined4 *)(iVar1 + 0x14) = 0;
            }
            else {
              *(undefined4 *)(iVar3 + 0x18) = 0;
            }
            goto LAB_0ca66196;
          }
        }
      }
    }
    FUN_0ca668c4(iVar1);
    FUN_0ca42720(iVar7);
    FUN_0ca42b98(iVar3 + 0x1c);
    FUN_0ca42594(iVar7);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar3 + 0x2c);
    }
    uVar8 = 0;
  }
  else {
    FUN_0ca668c4(iVar1);
    uVar8 = 0x16;
  }
  FUN_0ca42720(iVar7);
  return uVar8;
}



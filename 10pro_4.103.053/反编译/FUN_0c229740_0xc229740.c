// FUN_0c229740 @ 0xc229740  (thumb)

undefined4 FUN_0c229740(int param_1,undefined4 param_2,int *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r1;
  int iVar4;
  int *piVar5;
  undefined1 auStack_58 [60];
  undefined1 *puStack_1c;
  
  if (param_4 != -1) {
    puStack_1c = &stack0xfffffff8;
    uVar2 = FUN_0c226198(param_1,4,0x2cbe2f54);
    return uVar2;
  }
  if (*(short *)((int)param_3 + 6) != 0x12) {
    piVar5 = *(int **)(*(int *)(param_1 + 0x28) + 0x90);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x28) + 0x94);
    iVar1 = *param_3;
    *param_3 = iVar1 + 1;
    if (uVar3 < 0xfffffff5) {
      *param_3 = iVar1;
      if (iVar1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,param_3,0xffffffff);
      }
    }
    else {
      *piVar5 = *piVar5 + 1;
      if (uVar3 == 0xffffffff) {
        iVar1 = *param_3 + -1;
        *param_3 = iVar1;
        if (iVar1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          iVar1 = extraout_r1;
        }
        iVar4 = *piVar5;
        *piVar5 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar1,piVar5,0xffffffff);
        }
        if (param_3 == piVar5) {
          return 0;
        }
      }
      else {
        iVar1 = *param_3;
        *param_3 = iVar1 + -1;
        if (iVar1 + -1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
          iVar1 = *piVar5 + -1;
          *piVar5 = iVar1;
        }
        else {
          iVar1 = *piVar5 + -1;
          *piVar5 = iVar1;
        }
        if (iVar1 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar5,uVar3);
        }
      }
    }
    uVar2 = FUN_0c211018(*(int *)(param_1 + 0x10),auStack_58,
                         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + 0x1b4));
    uVar2 = FUN_0c22687c(param_1,0x2cbe2410,uVar2);
    return uVar2;
  }
  uVar3 = FUN_0c274870(param_3[9] + 0x10);
  if ((uVar3 & param_5) != 0) {
    return 1;
  }
  return 0;
}



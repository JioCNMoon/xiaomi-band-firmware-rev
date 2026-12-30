// FUN_0c1d0e88 @ 0xc1d0e88  (thumb)

undefined4 FUN_0c1d0e88(int *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  if (param_4 == 0xfffffff9) {
    if (param_5 == 0) {
LAB_0c1d0f0c:
      *param_3 = *param_3 + 1;
      goto LAB_0c1d0ea0;
    }
    *param_3 = *param_3 + 1;
    iVar2 = FUN_0c1b5f30(*(undefined4 *)(*param_1 + 0x10),param_3);
    if (iVar2 < 1) goto LAB_0c1d0f0c;
    FUN_0c1b3f50(param_1,4);
    aiStack_24[0] = iVar2;
    FUN_0c21a158(param_1[0x10] + 0x100,aiStack_24);
LAB_0c1d0efc:
    uVar1 = 0;
  }
  else {
    if (0xfffffff4 < param_4) goto LAB_0c1d0f0c;
LAB_0c1d0ea0:
    iVar4 = param_1[0x10];
    iVar2 = *(int *)(iVar4 + 0x138);
    iVar3 = iVar2 + 1;
    if (*(int *)(iVar4 + 0x13c) < iVar3) {
      iVar2 = FUN_0c1d05bc(*param_1,iVar4 + 0x134,8,iVar4 + 0x13c,iVar3);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 0x138);
        iVar3 = iVar2 + 1;
        goto LAB_0c1d0eae;
      }
    }
    else {
LAB_0c1d0eae:
      *(int *)(iVar4 + 0x138) = iVar3;
      iVar3 = *(int *)(iVar4 + 0x134);
      *(int **)(iVar3 + iVar2 * 8) = param_3;
      *(uint *)(iVar3 + iVar2 * 8 + 4) = param_4;
      iVar2 = *(int *)(iVar4 + 0x138) + -1;
      if (-1 < iVar2) {
        iVar3 = param_1[0x10];
        iVar4 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
          FUN_0c21a21c(iVar4,0xc0);
          aiStack_24[0] = param_1[1];
          FUN_0c21a158(iVar4,aiStack_24);
          *(int *)(iVar3 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c21a21c(iVar4,2);
        aiStack_24[0] = iVar2;
        FUN_0c21a158(param_1[0x10] + 0x100,aiStack_24,4);
        goto LAB_0c1d0efc;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// FUN_0c22d4b0 @ 0xc22d4b0  (thumb)

undefined4 FUN_0c22d4b0(int *param_1,undefined4 param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_24 [2];
  
  if (param_4 == 0xfffffff9) {
    if (param_5 == 0) {
LAB_0c22d534:
      *param_3 = *param_3 + 1;
      goto LAB_0c22d4c8;
    }
    *param_3 = *param_3 + 1;
    iVar2 = FUN_0c213f98(*(undefined4 *)(*param_1 + 0x10),param_3);
    if (iVar2 < 1) goto LAB_0c22d534;
    FUN_0c210694(param_1,4);
    aiStack_24[0] = iVar2;
    FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_24);
LAB_0c22d524:
    uVar1 = 0;
  }
  else {
    if (0xfffffff4 < param_4) goto LAB_0c22d534;
LAB_0c22d4c8:
    iVar4 = param_1[0x10];
    iVar2 = *(int *)(iVar4 + 0x138);
    iVar3 = iVar2 + 1;
    if (*(int *)(iVar4 + 0x13c) < iVar3) {
      iVar2 = FUN_0c22cbf0(*param_1,iVar4 + 0x134,8,iVar4 + 0x13c,iVar3);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar4 + 0x138);
        iVar3 = iVar2 + 1;
        goto LAB_0c22d4d6;
      }
    }
    else {
LAB_0c22d4d6:
      *(int *)(iVar4 + 0x138) = iVar3;
      iVar3 = *(int *)(iVar4 + 0x134);
      *(int **)(iVar3 + iVar2 * 8) = param_3;
      *(uint *)(iVar3 + iVar2 * 8 + 4) = param_4;
      iVar2 = *(int *)(iVar4 + 0x138) + -1;
      if (-1 < iVar2) {
        iVar3 = param_1[0x10];
        iVar4 = iVar3 + 0x100;
        if (*(int *)(iVar3 + 0x11c) != param_1[1]) {
          FUN_0c276e3c(iVar4,0xc0);
          aiStack_24[0] = param_1[1];
          FUN_0c276d7c(iVar4,aiStack_24);
          *(int *)(iVar3 + 0x11c) = param_1[1];
        }
        *(undefined4 *)(iVar3 + 0x118) = *(undefined4 *)(iVar3 + 0x104);
        FUN_0c276e3c(iVar4,2);
        aiStack_24[0] = iVar2;
        FUN_0c276d7c(param_1[0x10] + 0x100,aiStack_24,4);
        goto LAB_0c22d524;
      }
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



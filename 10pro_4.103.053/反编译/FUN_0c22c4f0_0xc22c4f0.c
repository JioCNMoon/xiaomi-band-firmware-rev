// FUN_0c22c4f0 @ 0xc22c4f0  (thumb)

undefined4 FUN_0c22c4f0(int param_1,int param_2,int *param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint auStack_68 [17];
  
  puVar2 = *(uint **)(param_2 + 0x14);
  iVar5 = *(int *)(param_2 + 0x28);
  uVar4 = iVar5 + 1;
  if ((puVar2[1] == 0) && (*puVar2 < uVar4)) {
    if ((int)((uint)*(byte *)(*(int *)(param_2 + 0x10) + 0x33) << 0x1c) < 0) {
      *puVar2 = uVar4;
      goto LAB_0c22c516;
    }
    if ((0xfffffff4 < param_4) && (iVar5 = *param_3, *param_3 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    if ((int)(param_5 << 0x11) < 0) {
      iVar5 = *(int *)(param_1 + 0x10);
    }
    else {
      if ((param_5 & 0x8000) == 0) {
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x10);
      if (*(int *)(iVar5 + 0x8c) == 0) {
        return 0;
      }
      if ((*(uint *)(*(int *)(iVar5 + 0x8c) + 0x28) & 1) == 0) {
        return 0;
      }
    }
    uVar1 = FUN_0c211018(iVar5,auStack_68,0x32);
    FUN_0c22687c(param_1,0x2cbe1dd4,uVar1);
LAB_0c22c58a:
    uVar1 = 0xffffffff;
  }
  else {
LAB_0c22c516:
    iVar3 = *(int *)(param_2 + 0x24);
    if (*(uint *)(param_2 + 0x20) < uVar4) {
      uVar6 = *(uint *)(param_2 + 0x20) * 3 >> 1;
      if ((int)uVar6 < (int)uVar4) {
        uVar6 = uVar4;
      }
      iVar3 = FUN_0c22c4ac(param_1,iVar3,uVar6 << 3,auStack_68);
      if (iVar3 == 0) {
        FUN_0c214a60(param_1,0,param_3,param_4);
        goto LAB_0c22c58a;
      }
      *(int *)(param_2 + 0x24) = iVar3;
      *(uint *)(param_2 + 0x20) = uVar6 + (auStack_68[0] >> 3);
    }
    uVar1 = 1;
    *(int **)(iVar3 + iVar5 * 8) = param_3;
    *(uint *)(iVar3 + iVar5 * 8 + 4) = param_4;
    *(uint *)(param_2 + 0x28) = uVar4;
  }
  return uVar1;
}



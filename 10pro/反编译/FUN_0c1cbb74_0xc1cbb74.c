// FUN_0c1cbb74 @ 0xc1cbb74  (thumb)

void FUN_0c1cbb74(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  ushort uVar1;
  int iVar2;
  
  if (param_4 + 1 == 0) {
    uVar1 = *(ushort *)(param_3 + 6);
    if (uVar1 < 8) {
      if (uVar1 < 4) goto LAB_0c1cbbb0;
    }
    else if (uVar1 != 10) {
LAB_0c1cbbb0:
      if ((0xfffffff4 < param_6) && (iVar2 = *param_5, *param_5 = iVar2 + -1, iVar2 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),0,param_5,param_6,param_4);
      }
      goto LAB_0c1cbbce;
    }
    if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
       (iVar2 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar2, iVar2 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
    }
    *(int **)(param_3 + 0x20) = param_5;
    *(uint *)(param_3 + 0x24) = param_6;
  }
  else {
    if ((0xfffffff4 < param_6) && (iVar2 = *param_5, *param_5 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_4 + 1,param_5,param_6,param_4);
    }
    if (param_4 == 6) {
      return;
    }
LAB_0c1cbbce:
    ActResBP(param_1,0x2cb3b030);
  }
  return;
}



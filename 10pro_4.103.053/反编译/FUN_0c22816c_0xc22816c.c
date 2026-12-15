// FUN_0c22816c @ 0xc22816c  (thumb)

void FUN_0c22816c(int param_1,undefined4 param_2,int param_3,int param_4,int *param_5,uint param_6)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_4;
  if (param_4 + 1 == 0) {
    uVar1 = *(ushort *)(param_3 + 6);
    if (uVar1 < 8) {
      if (3 < uVar1) goto LAB_0c228188;
    }
    else if (uVar1 == 10) {
LAB_0c228188:
      if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
         (iVar2 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar2, iVar2 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
      }
      *(int **)(param_3 + 0x20) = param_5;
      *(uint *)(param_3 + 0x24) = param_6;
      return;
    }
    if ((0xfffffff4 < param_6) && (iVar3 = *param_5, *param_5 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),0,param_5,param_6);
      iVar2 = param_4;
    }
  }
  else {
    if ((0xfffffff4 < param_6) && (iVar3 = *param_5, *param_5 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_4 + 1,param_5,param_6);
    }
    if (param_4 == 6) {
      return;
    }
  }
  FUN_0c226198(param_1,4,0x2cbe23cc,&stack0xfffffff8,iVar2,&stack0xfffffff8);
  return;
}



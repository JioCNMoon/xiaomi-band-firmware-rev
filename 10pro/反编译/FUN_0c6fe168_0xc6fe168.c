// FUN_0c6fe168 @ 0xc6fe168  (thumb)

void FUN_0c6fe168(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_2 + 4);
  if ((uVar4 == 0) || (param_3 == 0)) {
    param_1[1] = 0;
  }
  else {
    iVar3 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    if (iVar3 < *param_1) {
      iVar1 = param_1[2];
    }
    else {
      iVar1 = FUN_0c6fcd2c(param_1,iVar3 + 1,param_3,*param_1,param_4);
    }
    iVar2 = FUN_0c6fd1d4(iVar1,*(undefined4 *)(param_2 + 8),iVar3,param_3);
    *(int *)(iVar1 + iVar3 * 4) = iVar2;
    if (iVar2 != 0) {
      iVar3 = iVar3 + 1;
    }
    if ((int)uVar4 < 0) {
      iVar3 = -iVar3;
    }
    param_1[1] = iVar3;
  }
  return;
}



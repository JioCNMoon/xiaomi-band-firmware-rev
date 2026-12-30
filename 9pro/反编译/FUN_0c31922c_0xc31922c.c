// FUN_0c31922c @ 0xc31922c  (thumb)

void FUN_0c31922c(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = *param_3;
  iVar3 = iVar1 + param_2 * 4;
  if (*(int *)(iVar3 + 8) == 0) goto LAB_0c319266;
  *(undefined4 *)(iVar3 + 8) = 0;
  if (param_2 == 0) {
    uVar2 = 0x83;
  }
  else {
    if (param_2 == 2) {
      FUN_0c318ac8(iVar1,0xa0,0,iVar3,param_4);
      goto LAB_0c319266;
    }
    if ((*(byte *)(iVar1 + 0x46) <= *(byte *)(iVar1 + 0x5c)) && (*(byte *)(iVar1 + 0x46) != 0)) {
      FUN_0c3191c6(*(undefined4 *)(iVar1 + 0x18));
      goto LAB_0c319266;
    }
    uVar2 = 4;
  }
  FUN_0c318a20(iVar1,uVar2);
LAB_0c319266:
  FUN_0c070790(param_3);
  return;
}



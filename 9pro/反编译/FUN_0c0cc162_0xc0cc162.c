// FUN_0c0cc162 @ 0xc0cc162  (thumb)

undefined4 FUN_0c0cc162(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x68) + 4);
  }
  else {
    iVar1 = FUN_0c0cc116(param_1,param_2,param_4);
    if (iVar1 == 0) {
      return 0x8e;
    }
    param_3 = param_3 + *(int *)(iVar1 + 8);
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  iVar2 = iVar1;
  if ((param_5 == (int *)0x0) || (iVar2 = *param_5, iVar2 != 0)) {
    uVar3 = FUN_0c0b61da(*(undefined4 *)(param_1 + 0x68),param_3,param_4,iVar2);
  }
  else {
    *param_5 = iVar1;
    uVar3 = 0;
  }
  return uVar3;
}



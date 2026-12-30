// FUN_0c14e86a @ 0xc14e86a  (thumb)

undefined4 FUN_0c14e86a(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) + param_3;
  if (iVar1 <= *(int *)(param_1 + 0xc)) goto LAB_0c14e898;
  iVar1 = FUN_0c14e4e0(param_1,iVar1,param_2,*(int *)(param_1 + 0xc),param_4);
  while( true ) {
    if (iVar1 != 0) {
      return 0xffffffff;
    }
LAB_0c14e898:
    if (param_3 < 1) break;
    iVar1 = FUN_0c14e5ce(param_1,param_2);
    param_3 = param_3 + -1;
  }
  return 0;
}



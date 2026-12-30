// FUN_0c73a280 @ 0xc73a280  (thumb)

void FUN_0c73a280(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if (((iVar1 != 0) && (iVar2 = FUN_0c72d1b4(param_1,0x2019), iVar2 != 0)) &&
     (iVar3 = FUN_0c73af4c(param_1,**(undefined2 **)(iVar2 + 4),param_3,*(undefined2 **)(iVar2 + 4),
                           param_4), iVar1 == iVar3)) {
    FUN_0c7353a8(param_1,iVar2);
    return;
  }
  return;
}



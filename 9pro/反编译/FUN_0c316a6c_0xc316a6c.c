// FUN_0c316a6c @ 0xc316a6c  (thumb)

void FUN_0c316a6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)*puRam200d4e84;
  if (iVar2 == 0) {
LAB_0c316aa6:
    FUN_0c070790(param_3);
  }
  else {
    iVar3 = *(int *)(iVar2 + 300);
    if (iVar3 != 0) {
      iVar1 = FUN_0c06674e(iVar3,param_3,0x10,(int *)*puRam200d4e84,param_4);
      if (iVar1 == 0) goto LAB_0c316aa6;
      FUN_0c070790(iVar3);
    }
    *(undefined4 *)(iVar2 + 300) = param_3;
    *(uint *)(iVar2 + 0x8c) = *(uint *)(iVar2 + 0x8c) | 0x40;
  }
  return;
}



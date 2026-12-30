// FUN_0c0898c6 @ 0xc0898c6  (thumb)

undefined4 FUN_0c0898c6(int param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    uVar2 = 0xffffffee;
  }
  else {
    uVar2 = (*param_2)(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
  }
  return uVar2;
}



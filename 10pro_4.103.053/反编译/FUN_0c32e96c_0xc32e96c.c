// FUN_0c32e96c @ 0xc32e96c  (thumb)

undefined4 FUN_0c32e96c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar2 = *(int *)(param_1 + 0xc), iVar2 != 0)) {
    uVar3 = *(undefined4 *)(iVar2 + 0xc);
    uVar1 = 0;
    *param_2 = *(undefined4 *)(iVar2 + 8);
    param_2[1] = uVar3;
  }
  else {
    uVar1 = 0xfffffff7;
  }
  return uVar1;
}



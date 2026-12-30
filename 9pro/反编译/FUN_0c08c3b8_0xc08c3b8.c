// FUN_0c08c3b8 @ 0xc08c3b8  (thumb)

undefined4 FUN_0c08c3b8(int param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 4) == 2) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x3c);
    if (iVar3 == 0) {
      uVar2 = FUN_0c08c190();
    }
    else {
      uVar2 = (*param_2)(*(undefined4 *)(iVar1 + 0x38),iVar3,param_3,iVar3,param_4);
    }
  }
  else {
    uVar2 = 0xfffffff7;
  }
  return uVar2;
}



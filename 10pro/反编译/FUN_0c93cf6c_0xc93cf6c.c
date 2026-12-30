// FUN_0c93cf6c @ 0xc93cf6c  (thumb)

int * FUN_0c93cf6c(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int iStack_24;
  
  if (*(int *)(param_2 + 0x25c) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x25c) + 0x14);
    func_0x0ca00148(uVar3,&iStack_28);
    iVar1 = func_0x0ca00400(uVar3);
    iVar2 = func_0x0ca007b8(uVar3);
    *param_1 = (param_3 - iStack_28) + iVar1;
    param_1[1] = (param_4 - iStack_24) + iVar2;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



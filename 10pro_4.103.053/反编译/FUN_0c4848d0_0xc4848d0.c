// FUN_0c4848d0 @ 0xc4848d0  (thumb)

int * FUN_0c4848d0(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_28;
  int iStack_24;
  
  if (*(int *)(param_2 + 0xac) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_2 + 0xac) + 8);
    func_0x0c5972e0(uVar3,&iStack_28);
    iVar1 = func_0x0c595f78(uVar3);
    iVar2 = func_0x0c597318(uVar3);
    *param_1 = (param_3 - iStack_28) + iVar1;
    param_1[1] = (param_4 - iStack_24) + iVar2;
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}



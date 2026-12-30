// handling @ 0xc4559f6  (thumb)

void handling(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar1 = func_0x0c4c9578();
  if ((iVar1 != 0) && (param_2 != 0)) {
    iStack_14 = param_2 - *(int *)(param_1 + 0x8ac);
    uStack_18 = 0;
    FUN_0c455910(param_1,&uStack_18,1);
    return;
  }
  return;
}



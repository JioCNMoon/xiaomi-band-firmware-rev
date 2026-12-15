// getrandmax_2 @ 0xc493d54  (thumb)

void getrandmax_2(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c595f78();
  iVar1 = (int)((float)(longlong)iVar1 - param_1);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c597400(param_2);
  *(int *)(*(int *)(param_2 + 8) + 0x24) = *(int *)(*(int *)(param_2 + 8) + 0x24) + iVar1;
  func_0x0c5976c8(param_2,iVar1,0,1);
  (*(code *)0x1c02b969)(param_2);
  return;
}



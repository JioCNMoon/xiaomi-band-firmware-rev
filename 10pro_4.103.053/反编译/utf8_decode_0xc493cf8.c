// utf8_decode @ 0xc493cf8  (thumb)

void utf8_decode(float param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597318();
  iVar1 = (int)((float)(longlong)iVar1 - param_1);
  if (iVar1 != 0) {
    func_0x0c597400(param_2);
    *(int *)(*(int *)(param_2 + 8) + 0x28) = *(int *)(*(int *)(param_2 + 8) + 0x28) + iVar1;
    func_0x0c5976c8(param_2,0,iVar1,1);
    (*(code *)0x1c02b969)(param_2);
    return;
  }
  return;
}



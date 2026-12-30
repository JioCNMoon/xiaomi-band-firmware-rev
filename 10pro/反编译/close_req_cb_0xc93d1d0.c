// close_req_cb @ 0xc93d1d0  (thumb)

void close_req_cb(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x25c);
  bVar2 = param_2 == iVar1;
  if (bVar2) {
    iVar1 = 0;
  }
  if (bVar2) {
    *(int *)(param_1 + 0x25c) = iVar1;
  }
  FUN_0c8c8fe4();
  return;
}



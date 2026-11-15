// message_result_cb @ 0xc12bc8a  (thumb)

void message_result_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = func_0x0c451b3c(param_1,iVar2,0,param_2,param_4);
  if ((iVar1 != 0) && (-1 < (int)((uint)*(byte *)(iVar2 + 0x208) << 0x19))) {
    *(byte *)(iVar2 + 0x208) = *(byte *)(iVar2 + 0x208) | 0x40;
  }
  return;
}



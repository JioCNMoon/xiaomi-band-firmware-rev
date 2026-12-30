// airun_data_pb_sub @ 0xc9c840c  (thumb)

void airun_data_pb_sub(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x48) + 0xb);
  if (bVar1 < 0x10) {
    func_0x0ca00260(param_1,0,param_3,bVar1,param_4);
    iVar2 = FUN_0c9cd540();
    if (iVar2 != 0) {
      func_0x0ca000c0(param_1,0x10000);
      func_0x0ca002d0(param_1,&UNK_0ca8801d,0x13,0);
      return;
    }
  }
  return;
}



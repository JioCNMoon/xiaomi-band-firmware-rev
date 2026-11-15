// algo_ack @ 0xc08bdb8  (thumb)

int algo_ack(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c08ace4(param_1 + 4,0x58,param_3,param_4,param_4);
  if (iVar1 != 0) {
    func_0x0c08a8ca(iVar1,0x58);
    *(undefined4 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(int *)(iVar1 + 0x34) = param_1 + 4;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x20) = param_2;
  }
  return iVar1;
}



// on_receive_WearPacket @ 0xc395e4e  (thumb)

undefined4 on_receive_WearPacket(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x34) == 0) {
      uVar1 = func_0x0c38e47c();
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x14);
    }
    uVar1 = func_0x0c1bf09c(uVar1);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    func_0x0c1b913a(uVar1,100);
    func_0x0c1b916c(*(undefined4 *)(param_1 + 0x14),0x50);
    uVar1 = func_0x0c382d38(param_1);
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}



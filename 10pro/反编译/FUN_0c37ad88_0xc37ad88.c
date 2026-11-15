// FUN_0c37ad88 @ 0xc37ad88  (FUN_0c3a2658)

void FUN_0c37ad88(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = *param_2;
  if (cVar1 == '\x05') {
    uVar2 = func_0x0c67e7f8(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),1000000,0);
    *(undefined4 *)(param_1 + 0x948) = uVar2;
    uVar2 = func_0x0c67e7f8(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),1000000,
                            0);
    *(undefined4 *)(param_1 + 0x94c) = uVar2;
    *(undefined1 *)(param_1 + 0x93d) = 1;
    func_0x0c37a444(param_1,6);
    return;
  }
  if (cVar1 != '\x02') {
    if (cVar1 != '\x01') {
      return;
    }
    XMYXJg5UQLiFbkuJ();
    return;
  }
  sXLTXDf5JCkS0K0M();
  return;
}



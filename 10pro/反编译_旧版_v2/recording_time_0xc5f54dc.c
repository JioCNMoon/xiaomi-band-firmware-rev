// recording_time @ 0xc5f54dc  (FUN_0c3a2658)

undefined4
recording_time(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c130b48(param_1,0x2cbff1fc,6,param_4,param_4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar1 = func_0x0c673f80(iVar1);
  if (iVar1 != 1) {
    func_0x0c0ee7f0(100000);
    func_0x0c5ed29c(0x2cbff230);
    return 0;
  }
  func_0x0c0ee7f0(100000);
  func_0x0c5ed29c(0x2cbff204);
  uVar2 = func_0x0c6582ec();
  func_0x0c5ed29c(0x2cbff214,uVar2);
  return 1;
}



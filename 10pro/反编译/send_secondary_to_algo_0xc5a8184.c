// send_secondary_to_algo @ 0xc5a8184  (FUN_0c3a2658)

void send_secondary_to_algo(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c99b504();
  *(undefined4 *)(param_2 + 8) = uVar1;
  func_0x0c5a7f04();
  if (iRam2011f9ac != 0) {
    func_0x0c99c714(*(undefined4 *)(param_2 + 8),1);
    array_null_wrap_set_book(*(undefined4 *)(param_2 + 8));
    func_0x0c4c8628(*(undefined4 *)(param_2 + 8),0x148,0x200007d1);
    uVar1 = *(undefined4 *)(param_2 + 8);
    func_0x0c4c89c0(uVar1,0);
    func_0x0c4c7c60(uVar1,0);
    func_0x0c4c80a0(uVar1,0);
    func_0x0c4c93c0(uVar1,0);
    func_0x0c4c9188(*(undefined4 *)(param_2 + 8),1,4,0);
  }
  return;
}



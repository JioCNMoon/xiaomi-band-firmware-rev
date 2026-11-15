//  @ 0xc4a1f4c  (thumb)

void thunk_FUN_0c4a29e8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  
  DataSynchronizationBarrier(0xf);
  uStack_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  func_0x0c49de14(0x28);
  FUN_0c4a05a4(&uStack_10,&uStack_c);
  if (uStack_c < 0x8001) {
    func_0x0c4a29d4(uStack_10);
  }
  else {
    func_0x0c4ac8e0(1);
  }
  return;
}



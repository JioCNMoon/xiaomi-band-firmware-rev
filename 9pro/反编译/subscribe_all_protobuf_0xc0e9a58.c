// subscribe_all_protobuf @ 0xc0e9a58  (thumb)

undefined4 subscribe_all_protobuf(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == iRam200ba774) {
    uVar1 = 0;
  }
  else if (param_1 == iRam200baa6c) {
    uVar1 = 1;
  }
  else {
    func_0x0c06b0e8(3,0x2c641cef,0x2c7439c5,0x2c645ca0,param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



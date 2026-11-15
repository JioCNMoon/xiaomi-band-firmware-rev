//  @ 0xc2a85dc  (thumb)

void FUN_0c2a85dc(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c698273,0x2c6d0cd4,0x2c6d1d15);
  }
  else {
    iRam200cf1a8 = param_2;
    func_0x0c3be6bc(param_2,1);
    func_0x0c06b0e8(6,0x2c69cbf5,0x2c6d0cd4,0x2c6d1d15);
    uRam200cf194 = param_3;
    func_0x0c06b0e8(6,0x2c6d0ce2,0x2c6d0cd4,0x2c6d1d15,param_3);
    FUN_0c2a3230();
    FUN_0c2a43ec(uRam200cf194);
    func_0x0c42e208(1,5,1,uRam200cf140);
  }
  return;
}



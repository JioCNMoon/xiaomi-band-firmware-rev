//  @ 0xc2cb388  (thumb)

void FUN_0c2cb388(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (iRam200d00dc != 0) {
    func_0x0c1d8698(iRam200d00dc,param_3);
    iRam200d00dc = 0;
  }
  uRam200cf8fc = 0;
  FUN_0c2cb200(param_1,param_3);
  uRam200d0006 = 0;
  func_0x0c2c53d8();
  func_0x0c1d8498(*(undefined4 *)(param_1 + 8));
  func_0x0c2c4928();
  func_0x0c06b0e8(6,0x2c6d3c85,0x2c6d95d3,0x2c6dcad5);
  return;
}



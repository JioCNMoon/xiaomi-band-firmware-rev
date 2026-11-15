// sort_devices @ 0xc1c12d0  (thumb)

undefined4 sort_devices(int param_1)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 8) - 0x15 < 6) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    func_0x0c1d97ec(2,0x2c67da26,0x13c,0x2c67e1e2,0x2c67da41);
    uVar1 = 0;
  }
  return uVar1;
}



// move_device_to_index @ 0xc1c1260  (thumb)

undefined4 move_device_to_index(int param_1)

{
  undefined4 uVar1;
  
  if (*(byte *)(param_1 + 8) - 1 < 0x10) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    func_0x0c1d97ec(2,0x2c67da26,0x120,0x2c67e0e3,0x2c67da41);
    uVar1 = 0;
  }
  return uVar1;
}



// eventbus_handle_cb @ 0xc69ec30  (FUN_0c3a2658)

undefined4 eventbus_handle_cb(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (((*(float *)(param_1 + 0x34) == 0.0) || (3 < *(byte *)(param_1 + 0x48))) ||
     (-1 < (int)((uint)((float)*(uint *)(param_1 + (*(byte *)(param_1 + 0x48) + 0xe) * 4) <
                       *(float *)(param_1 + 0x34) * 0.4) << 0x1f))) {
    uVar1 = 0;
  }
  else {
    func_0x0c36f218(2,0x2ccd0b29,0x2ccd0bed,(int)cRam2cd5489a,0x2ccd0b29,param_2,param_3);
    uVar1 = 1;
  }
  return uVar1;
}



// FUN_0c1ba554 @ 0xc1ba554  (thumb)

void FUN_0c1ba554(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = FUN_0c1ba2d4(param_1,(int)*(short *)(param_1 + 0x14),(int)*(short *)(param_1 + 0x18),0);
  *param_2 = uVar1;
  uVar1 = device_open_wrist(param_1,(int)*(short *)(param_1 + 0x16),(int)*(short *)(param_1 + 0x1a),
                            0);
  param_2[1] = uVar1;
  return;
}



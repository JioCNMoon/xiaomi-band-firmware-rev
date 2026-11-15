// pad_hor @ 0xc3b51dc  (thumb)

void pad_hor(undefined4 *param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_1;
  if (*(int *)(puVar1 + 4) != 0) {
    func_0x0c06b0e8(6,0x2c74ab77,0x2c74ab71,0x2c74c35a,*puVar1);
    (**(code **)(puVar1 + 4))(*puVar1);
  }
  func_0x0c070790(*param_1);
  func_0x0c070790(param_1);
  return;
}



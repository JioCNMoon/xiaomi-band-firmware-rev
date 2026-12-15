// FUN_0c7acc78 @ 0xc7acc78  (thumb)

void FUN_0c7acc78(undefined4 param_1,undefined4 *param_2)

{
  param_2[0xf] = 0;
  param_2[0x14] = 0;
  param_2[0xe] = 0;
  *(undefined2 *)(param_2 + 0xd) = 0xffff;
  param_2[0x11] = 0x60;
  FUN_0c7ae678(*param_2);
  func_0x0c596cf0(param_2,2);
  func_0x0c596678(param_2,1);
  FUN_0c7ae51c(param_2);
  param_2[0xb] = param_2[0xb] & 0xffffffef;
  return;
}



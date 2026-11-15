// miwear_fb_get_data_length @ 0xc043fb8  (thumb)

void miwear_fb_get_data_length(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 == 0) {
    func_0x0c064b8a(0x2c5da8f8,0x254,0,param_4,param_4);
  }
  func_0x0c0707a4(iVar1);
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}



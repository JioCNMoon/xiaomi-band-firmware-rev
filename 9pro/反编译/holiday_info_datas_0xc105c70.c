// holiday_info_datas @ 0xc105c70  (thumb)

void holiday_info_datas(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  int *unaff_r7;
  
  bVar1 = *(byte *)(param_3 + -8);
  *(byte *)(param_4 + 2) = bVar1;
  if (((int)((uint)bVar1 << 0x19) < 0) && ((int)((uint)*(byte *)(*unaff_r7 + 5) << 0x1a) < 0)) {
    if ((*(byte *)(*param_4 + 5) & 0x18) != 0) {
      func_0x0c0f80b4();
    }
  }
  return;
}



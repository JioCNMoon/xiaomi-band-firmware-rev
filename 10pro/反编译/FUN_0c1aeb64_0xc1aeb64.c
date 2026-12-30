// FUN_0c1aeb64 @ 0xc1aeb64  (thumb)

void FUN_0c1aeb64(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint unaff_r6;
  
  *(uint *)(param_1 + 4) = 0x80808080U - param_3 ^ unaff_r6 & 0x80808080;
  *(char *)(param_1 + 8) = (char)((param_4 << 0x1d) >> 0x1f);
  *(char *)(param_1 + 9) = (char)((param_4 << 0x1e) >> 0x1f);
  *(char *)(param_1 + 10) = (char)((param_4 << 0x1f) >> 0x1f);
  *(undefined4 *)(param_1 + 0xb) = 0xffff;
  *(undefined4 *)(param_1 + 0x13) = 0xff00ff00;
  *(undefined1 *)(param_1 + 0x17) = 0xff;
  *(undefined4 *)(param_1 + 0xf) = 0xffffff00;
  func_0x0c4c9520(param_1 + 0x18,0,10);
  func_0x0c4c7aa8();
  func_0x0c4c7aa8();
  return;
}



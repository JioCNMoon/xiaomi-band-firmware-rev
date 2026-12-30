// FUN_0c1aeb0c @ 0xc1aeb0c  (thumb)

void FUN_0c1aeb0c(uint *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint unaff_r6;
  
  uVar1 = (uint)(param_4 << 0x19) >> 0x1f | ((uint)(param_4 << 0x1a) >> 0x1f) << 8 |
          ((uint)(param_4 << 0x1b) >> 0x1f) << 0x10 | ((uint)(param_4 << 0x1c) >> 0x1f) << 0x18;
  *param_1 = ~(unaff_r6 & 0xff) & 0x80808080 ^
             0x80808080 -
             (unaff_r6 & 0x7f | ((uint)(param_4 << 0x16) >> 0x1f) << 8 |
              ((uint)(param_4 << 0x17) >> 0x1f) << 0x10 | ((uint)(param_4 << 0x18) >> 0x1f) << 0x18)
  ;
  param_1[1] = 0x80808080 - uVar1 ^ ~uVar1 & 0x80808080;
  *(char *)(param_1 + 2) = (char)((param_4 << 0x1d) >> 0x1f);
  *(char *)((int)param_1 + 9) = (char)((param_4 << 0x1e) >> 0x1f);
  *(char *)((int)param_1 + 10) = (char)((param_4 << 0x1f) >> 0x1f);
  *(undefined4 *)((int)param_1 + 0xb) = 0xffff;
  *(undefined4 *)((int)param_1 + 0x13) = 0xff00ff00;
  *(undefined1 *)((int)param_1 + 0x17) = 0xff;
  *(undefined4 *)((int)param_1 + 0xf) = 0xffffff00;
  func_0x0c4c9520(param_1 + 6,0,10);
  func_0x0c4c7aa8();
  func_0x0c4c7aa8();
  return;
}



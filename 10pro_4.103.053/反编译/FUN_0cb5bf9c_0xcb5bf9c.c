// FUN_0cb5bf9c @ 0xcb5bf9c  (thumb)

void FUN_0cb5bf9c(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uRam200f1310 = 0x200f26a0;
  if (((param_2 != (uint *)0x0) && (uVar1 = param_2[0x14], uVar1 != 0)) && (param_2[0xc] != 0)) {
    param_2[0xd] = (uint)((200000 / (ulonglong)param_2[0xc]) / (ulonglong)uVar1);
    if (*param_2 != 0) {
      param_2[0xe] = *param_2 / uVar1;
    }
    if (param_2[1] != 0) {
      param_2[0xf] = param_2[1] / uVar1;
    }
    if (param_2[2] != 0) {
      param_2[0x10] = param_2[2] / uVar1;
    }
    if (param_2[9] != 0) {
      param_2[0x11] = param_2[9] / uVar1;
    }
    if (param_2[10] != 0) {
      param_2[0x12] = param_2[10] / uVar1;
    }
    if (param_2[0xb] != 0) {
      param_2[0x13] = param_2[0xb] / uVar1;
    }
  }
  return;
}



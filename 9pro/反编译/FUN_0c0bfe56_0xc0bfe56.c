// FUN_0c0bfe56 @ 0xc0bfe56  (thumb)

void FUN_0c0bfe56(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = *(undefined4 *)(iVar1 + 100);
  if (param_1[0x4b] != 0) {
    FUN_0c0bfba6();
    iVar1 = 0;
    param_1[0x4b] = 0;
  }
  FUN_0c0b66ba(uVar2,param_1[0x3f],param_3,iVar1,param_4);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  FUN_0c0b66ba(uVar2,param_1[0x41]);
  param_1[0x41] = 0;
  *(undefined2 *)(param_1 + 0x40) = 0;
  lv_freetype_on_font_create(param_1 + 0x42);
  FUN_0c0b66ba(uVar2,param_1[0x21]);
  param_1[0x21] = 0;
  FUN_0c0b66ba(uVar2,param_1[0x24]);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x4c] = -1;
  param_1[0x4d] = -1;
  param_1[0x24] = 0;
  return;
}



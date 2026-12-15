// FUN_0cb004a0 @ 0xcb004a0  (thumb)

void FUN_0cb004a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  do {
    puVar1 = param_4 + 1;
    *param_4 = param_4[1];
    param_4[10] = param_4[0xb];
    param_4[0x14] = param_4[0x15];
    param_4[0x1e] = param_4[0x1f];
    param_4 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 100));
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x38);
  return;
}



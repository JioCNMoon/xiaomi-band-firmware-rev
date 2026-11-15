// miwear_gatt_char_write @ 0xc4b8a30  (thumb)

void miwear_gatt_char_write(uint *param_1,int param_2)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *param_1; uVar1 = uVar1 + 1) {
    FUN_0c4b89fa(param_1,param_2);
    FUN_0c4b89fa(param_1,param_2 + 100);
    FUN_0c4b7518(param_2 + 200);
    FUN_0c4b7518(param_2 + 0xd8);
    FUN_0c4b7518(param_2 + 0xe8);
    FUN_0c4b6f9e(param_2 + 0xf8);
    param_2 = param_2 + 0x104;
  }
  return;
}



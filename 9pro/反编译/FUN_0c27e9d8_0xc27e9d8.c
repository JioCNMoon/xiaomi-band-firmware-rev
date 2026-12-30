// FUN_0c27e9d8 @ 0xc27e9d8  (thumb)

void FUN_0c27e9d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    FUN_0c06b0e8(6,0x2c6be920,0x2c6be865,0x2c6c03e4,param_4);
    FUN_0c46d8b0(*puVar1,puVar1[1],puVar1[2]);
  }
  return;
}



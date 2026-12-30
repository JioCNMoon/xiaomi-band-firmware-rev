// FUN_0c4c0572 @ 0xc4c0572  (thumb)

undefined4
FUN_0c4c0572(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)func_0x0c4349c0(param_4,0,0x40);
  if (param_1 != (undefined4 *)0x0) {
    uRam200edcc0 = param_1[5];
    puVar1[8] = *param_1;
    puVar1[4] = param_1[1];
    puVar1[5] = param_1[2];
    *puVar1 = param_1[3];
    puVar1[1] = param_1[4];
    puVar1[0xe] = param_1[7];
    puVar1[0xf] = param_1[8];
  }
  if (puVar1[4] == 0) {
    puVar1[4] = &UNK_0c53fba5;
  }
  puVar1[2] = &UNK_0c53fe19;
  FUN_0c4bf3b4(0x200edde0,1000,0x10);
  FUN_0c4bdad6(0x2c7af298);
  FUN_0c4bdad6(0x2c7af2a6);
  return 0x2c7af2ae;
}



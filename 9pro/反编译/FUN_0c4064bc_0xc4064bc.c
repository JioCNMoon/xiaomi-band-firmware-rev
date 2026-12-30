// FUN_0c4064bc @ 0xc4064bc  (thumb)

undefined4 FUN_0c4064bc(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    city_list_create(2,0x2c75e40b,0x2c75e3e1,param_4,param_4);
    uVar1 = 1;
  }
  else if (*(int *)(param_1 + 0x88) == 0) {
    city_list_create(2,0x2c75e40b,0x2c75e40f,0,param_4);
    uVar1 = 2;
  }
  else {
    *(undefined1 *)(param_1 + 0x8c) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}



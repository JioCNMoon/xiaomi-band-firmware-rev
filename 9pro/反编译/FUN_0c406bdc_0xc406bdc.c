// FUN_0c406bdc @ 0xc406bdc  (thumb)

void FUN_0c406bdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0c466080(*(undefined4 *)(param_1 + 0xc));
  if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
    (**(code **)(param_1 + 0x1c))(2);
    city_list_create(4,0x2c75e582,0x2c75e568,0x45,0x2c75e582,param_2,param_3);
  }
  return;
}



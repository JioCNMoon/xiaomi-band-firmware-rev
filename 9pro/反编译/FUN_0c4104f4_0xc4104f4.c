// FUN_0c4104f4 @ 0xc4104f4  (thumb)

void FUN_0c4104f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    city_list_create(3,0x2c7648b9,0x2c7648a7,0x57,0x2c7648b9);
  }
  else {
    uRam200d74f0 = param_3;
    uRam200d74f4 = param_4;
    FUN_0c18788a(0x200d74f8,param_1,0x40);
    FUN_0c18788a(0x200d7538,param_1 + 0x10);
    FUN_0c486028(param_1[0x1f]);
    FUN_0c486028(param_1[0xf]);
    FUN_0c486028(param_1[0x10]);
    FUN_0c486028(*param_1);
    city_list_create(2,0x2c7648b9,0x2c7648bf,0x49,0x2c7648b9);
  }
  return;
}



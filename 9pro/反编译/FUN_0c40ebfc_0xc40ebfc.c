// FUN_0c40ebfc @ 0xc40ebfc  (thumb)

int FUN_0c40ebfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar1 = param_3;
    uVar2 = param_4;
    city_list_create(4,0x2c7643b1,0x2c76441b,0x45,0x2c7643b1,param_5,param_3,param_4);
    city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a));
    if (*(char *)(param_1 + 0x1a) != '\0') {
      (**(code **)(param_1 + 0x24))(2);
      *(undefined1 *)(param_1 + 0x1a) = 0;
    }
    city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar1,
                     uVar2);
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (*(char *)(param_1 + 0x14) == '\x01') {
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0c4619f8(param_1,2,param_3,param_4,0,0);
    }
    param_1 = 4;
  }
  return param_1;
}



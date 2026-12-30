// FUN_0c406c80 @ 0xc406c80  (thumb)

void FUN_0c406c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  city_list_create(4,0x2c75e582,0x2c75e5b7,0x45,0x2c75e582,param_2);
  if (*(char *)(param_1 + 0x95e) != '\x01') {
    FUN_0c445360(param_1,extraout_r1,param_3,param_4,2);
    *(undefined1 *)(param_1 + 5) = 0;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  *(undefined4 *)(param_1 + 0x9c4) = 0;
  return;
}



//  @ 0xc10802c  (thumb)

undefined4 FUN_0c10802c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c10541c(param_1,1,param_3,param_4,param_4);
  iVar1 = topic_wrist_tilt_handler(param_1,1,0x2c64b9a1);
  if (iVar1 == 0) {
    FUN_0c106ea8(param_1);
  }
  else {
    if (*(int *)(iVar1 + 4) == 0) {
      uVar2 = 0x2c64b9b8;
    }
    else {
      uVar2 = 0x2c62547a;
    }
    update_bar_color(param_1,uVar2);
  }
  return 1;
}



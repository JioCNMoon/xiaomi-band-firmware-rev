// tag_list_create @ 0xc108b90  (thumb)

void tag_list_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c108b08(param_1,1);
  iVar1 = FUN_0c0fff02(param_1,0xffffffff);
  if (iVar1 == 0) {
    iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
    FUN_0c100968(param_1,0x2c64bf94,*(undefined4 *)((iVar1 + 1) * 4 + 0x2c64b968),0x2c64b968,param_3
                 ,param_4);
  }
  FUN_0c100c32(param_2);
  return;
}



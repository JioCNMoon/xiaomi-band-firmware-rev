// FUN_0c1088e8 @ 0xc1088e8  (thumb)

undefined4 FUN_0c1088e8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  FUN_0c10889c(param_1,0xfff0b9d8,param_2,param_4,param_4);
  puVar1 = (undefined4 *)edit_cb(param_1,0xffffffff);
  if (puVar1[1] == 0) {
    FUN_0c100968(param_1,0x2c64be9c,param_2 + 4);
  }
  return *puVar1;
}



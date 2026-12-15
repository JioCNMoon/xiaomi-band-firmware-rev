// FUN_0c3d5b68 @ 0xc3d5b68  (thumb)

void FUN_0c3d5b68(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (*(code **)(param_1 + 0x14) != (code *)0x0) {
    uStack_14 = *(undefined4 *)(param_1 + 0x10);
    uStack_18 = param_3;
    (**(code **)(param_1 + 0x14))(param_2,&uStack_18);
  }
  return;
}



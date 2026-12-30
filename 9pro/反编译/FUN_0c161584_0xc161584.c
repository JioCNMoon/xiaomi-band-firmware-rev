// FUN_0c161584 @ 0xc161584  (thumb)

void FUN_0c161584(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,undefined1 param_7)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_4 == 0xb5) {
    uVar2 = 0x72;
  }
  else {
    uVar2 = param_4 - 0x44;
  }
  load_slot_position_from_file(param_5,uVar2 & 0xff,param_3,uVar2,param_4);
  uVar1 = FUN_0c14ae6c(param_1,param_3);
  FUN_0c14abec(param_5,uVar1);
  uVar1 = FUN_0c158518(param_2,*param_6);
  *param_6 = uVar1;
  FUN_0c14abec(param_5,uVar1);
  load_slot_position_from_file(param_5,param_7);
  FUN_0c15f1c4(param_2,*param_6,1);
  *(int *)(param_2 + 0x150) = *(int *)(param_2 + 0x150) + 1;
  return;
}



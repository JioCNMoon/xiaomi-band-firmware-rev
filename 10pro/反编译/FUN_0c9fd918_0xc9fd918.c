// FUN_0c9fd918 @ 0xc9fd918  (thumb)

void FUN_0c9fd918(undefined4 *param_1,byte *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)(param_2 + 0x14) = *param_1;
  *(undefined4 *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  car_ctrl_heartrate_monitor_ctrl(*(undefined4 *)(param_2 + 0xc));
  FUN_0c228684(uVar3,*(undefined4 *)((uint)*param_2 * 4 + 0x2cdc315c),*param_1,&UNK_0cabd959,param_2
              );
  return;
}



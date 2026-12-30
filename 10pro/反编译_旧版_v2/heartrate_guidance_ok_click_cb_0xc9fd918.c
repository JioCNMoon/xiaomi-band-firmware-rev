// heartrate_guidance_ok_click_cb @ 0xc9fd918  (FUN_0c3a2658)

void heartrate_guidance_ok_click_cb(undefined4 *param_1,byte *param_2)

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
  func_0x0c9fde44(*(undefined4 *)(param_2 + 0xc));
  func_0x0c228684(uVar3,*(undefined4 *)((uint)*param_2 * 4 + 0x2cdc315c),*param_1,0xcabd959,param_2)
  ;
  return;
}



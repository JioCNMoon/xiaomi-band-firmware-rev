// FUN_0c8c2728 @ 0xc8c2728  (thumb)

void FUN_0c8c2728(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = *param_1;
    *(short *)(param_1 + 0x1a) = (short)param_2;
    func_0x0c596340(uVar1,param_2,0);
    (*(code *)0x2c55d9)(uVar1,param_2,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe584);
  return;
}



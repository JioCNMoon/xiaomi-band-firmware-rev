// FUN_0c8c27e4 @ 0xc8c27e4  (thumb)

void FUN_0c8c27e4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    param_1[0x1b] = *param_2;
    param_1[0x1c] = uVar1;
    (*(code *)0x1c02fdc5)(*param_1,0xc8c1c5d,param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc9d34,0x2cc66bd0,0x2cdfe530);
  return;
}



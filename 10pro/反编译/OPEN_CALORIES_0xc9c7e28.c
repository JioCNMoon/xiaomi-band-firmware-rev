// OPEN_CALORIES @ 0xc9c7e28  (thumb)

void OPEN_CALORIES(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    param_1[0x1a] = *param_2;
    param_1[0x1b] = uVar1;
    func_0x0ca006d0(*param_1,&UNK_0ca874f1,param_2);
    return;
  }
  FUN_0c130d20(3,0x2ccb2674,0x2cb8991c,0x2cdbda08);
  return;
}



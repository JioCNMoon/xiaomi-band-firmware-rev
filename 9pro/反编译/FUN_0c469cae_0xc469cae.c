// FUN_0c469cae @ 0xc469cae  (thumb)

void FUN_0c469cae(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  func_0x0c4349c0(param_1,0,0x10);
  uVar1 = param_2[1];
  param_1[2] = *param_2;
  *(undefined2 *)((int)param_1 + 0xe) = 0x405;
  *param_1 = uVar1;
  return;
}



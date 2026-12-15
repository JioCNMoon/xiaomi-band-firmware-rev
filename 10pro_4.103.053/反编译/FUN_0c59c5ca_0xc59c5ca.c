// FUN_0c59c5ca @ 0xc59c5ca  (thumb)

void FUN_0c59c5ca(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  
  param_1[6] = param_3;
  param_1[7] = param_3;
  *param_1 = 0x2cdbdf94;
  param_1[1] = param_3;
  param_1[2] = 0x2cc364a0;
  uVar1 = (undefined1)param_3;
  *(undefined1 *)(param_1 + 3) = uVar1;
  *(undefined2 *)((int)param_1 + 0xd) = 0xff;
  *(undefined4 *)((int)param_1 + 0xf) = 0x3c;
  *(undefined1 *)((int)param_1 + 0x13) = uVar1;
  *(undefined1 *)(param_1 + 5) = uVar1;
  *(undefined1 *)((int)param_1 + 0x15) = uVar1;
  *(undefined1 *)((int)param_1 + 0x16) = uVar1;
  param_1[8] = 0xffffffff;
  *(undefined1 *)(param_1 + 9) = uVar1;
  return;
}



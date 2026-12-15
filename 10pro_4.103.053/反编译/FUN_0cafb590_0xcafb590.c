// FUN_0cafb590 @ 0xcafb590  (thumb)

undefined4 FUN_0cafb590(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 1;
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[6] = 0;
    *(undefined1 *)((int)param_1 + 0x26) = 0;
    *(undefined2 *)(param_1 + 10) = 1;
    if (*(char *)((int)param_1 + 0x3b) == '\x01') {
      *(undefined1 *)(param_1 + 0x10) = 0;
      FUN_0caf46f0(param_1[0xf]);
      FUN_0caf471c(param_1[0xf],1);
    }
    uVar1 = 0;
  }
  return uVar1;
}



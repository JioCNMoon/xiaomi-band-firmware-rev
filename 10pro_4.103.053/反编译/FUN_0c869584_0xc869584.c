// FUN_0c869584 @ 0xc869584  (thumb)

void FUN_0c869584(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_14;
  
  iStack_14 = 0;
  (**(code **)(iRam200eade4 + 0x44))(&iStack_14,param_1);
  if (iStack_14 != 0) {
    *(undefined4 *)(iStack_14 + 0x1c) = param_2;
    *(undefined4 *)(iStack_14 + 0x20) = param_3;
  }
  return;
}



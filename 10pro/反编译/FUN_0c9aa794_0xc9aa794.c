// FUN_0c9aa794 @ 0xc9aa794  (thumb)

void FUN_0c9aa794(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iStack_14;
  
  iStack_14 = 0;
  (**(code **)(iRam200eb688 + 0x20))(&iStack_14,param_1);
  if (iStack_14 != 0) {
    *(undefined4 *)(iStack_14 + 0x1c) = param_2;
    *(undefined4 *)(iStack_14 + 0x20) = param_3;
  }
  return;
}



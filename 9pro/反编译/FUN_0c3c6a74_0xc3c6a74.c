// FUN_0c3c6a74 @ 0xc3c6a74  (thumb)

void FUN_0c3c6a74(undefined4 param_1,undefined4 param_2)

{
  int iStack_c;
  
  iStack_c = 0;
  (**(code **)(iRam200a1d40 + 0x20))(&iStack_c,param_1);
  if (iStack_c != 0) {
    *(undefined4 *)(iStack_c + 0x1a) = param_2;
  }
  return;
}



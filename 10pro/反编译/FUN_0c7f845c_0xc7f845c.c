// FUN_0c7f845c @ 0xc7f845c  (thumb)

void FUN_0c7f845c(undefined4 param_1,undefined4 param_2,code *param_3,int param_4)

{
  int unaff_r4;
  
  if (*(code **)(param_4 + 0x3c) != param_3) {
    (**(code **)(param_4 + 0x3c))();
    return;
  }
  if (1 < *(byte *)(unaff_r4 + 0x30)) {
    return;
  }
  *(undefined1 *)(unaff_r4 + 0x30) = 1;
  return;
}



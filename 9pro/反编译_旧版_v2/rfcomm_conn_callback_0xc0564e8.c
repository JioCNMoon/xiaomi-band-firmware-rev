// rfcomm_conn_callback @ 0xc0564e8  (thumb)

void rfcomm_conn_callback(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(iRam200b4998 + 0x1a0) + 0x18);
  if (param_1 != 0) {
    param_1 = 1;
  }
  (**(code **)(*piVar1 + 8))
            (piVar1,*(undefined1 *)(*(int *)(iRam200b4998 + 0x1a0) + 8),param_1,piVar1,param_4);
  return;
}



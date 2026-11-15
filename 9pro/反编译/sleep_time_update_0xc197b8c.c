// sleep_time_update @ 0xc197b8c  (thumb)

undefined4 sleep_time_update(int param_1,uint param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if ((param_3 + 100U < param_2) && (*(char *)(param_1 + 8) == '\0')) {
    *(undefined1 *)(param_4 + 0x5c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 4) + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x54) + 0x34);
    *(undefined1 *)(param_1 + 8) = 1;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



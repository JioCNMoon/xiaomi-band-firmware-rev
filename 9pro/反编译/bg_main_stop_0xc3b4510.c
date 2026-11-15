// bg_main_stop @ 0xc3b4510  (thumb)

uint bg_main_stop(int param_1)

{
  uint uVar1;
  
  if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x18) == 6)) {
    uVar1 = pad_left(4,param_1);
    uVar1 = (uVar1 ^ 1) & 0xff;
  }
  else {
    uVar1 = pad_left(3,param_1);
  }
  return uVar1;
}



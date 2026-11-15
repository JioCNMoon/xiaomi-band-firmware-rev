//  @ 0xc1c81d2  (thumb)

void FUN_0c1c81d2(undefined4 param_1,int param_2)

{
  uorb_wrist_tilt_handler(param_2 + 0x3c);
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c1d8498();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  return;
}



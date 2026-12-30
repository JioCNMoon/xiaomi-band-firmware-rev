// FUN_0c239d68 @ 0xc239d68  (thumb)

void FUN_0c239d68(int param_1,int param_2,undefined4 param_3)

{
  if (iRam200cbd04 == 0) {
    iRam200cbd04 = bg_grad_stop(0x310001,&UNK_0c2b97b5,param_2);
  }
  if (iRam200cbd20 == 0) {
    iRam200cbd20 = bg_grad_stop(0x220002,&UNK_0c2b6977,param_2);
  }
  uRam200cbd44 = 1;
  uRam200cbd4c = 0;
  uRam200cbd50 = 0;
  uRam200cbd46 = 0;
  uRam200cbd48 = 0x24;
  uRam200cbd54 = param_3;
  *(undefined4 *)(param_2 + 0x10) = 0x200cbd3c;
  *(undefined4 *)(param_1 + 0x38) = 0x200cbd3c;
  iRam200cbd3c = param_1;
  iRam200cbd40 = param_2;
  deviceType();
  return;
}



// psk_bind_fsm @ 0xc4c071a  (thumb)

void psk_bind_fsm(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  if (*param_4 == 0) {
    *param_4 = 1;
    FUN_0c4bf8fc(0x200edcbc);
    FUN_0c4c0040(param_1);
    FUN_0c4c4fac();
    FUN_0c4c06dc();
    puRam200ed9c4 = &UNK_0c53fb91;
    return;
  }
  return;
}



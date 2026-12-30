// FUN_0c4519d6 @ 0xc4519d6  (thumb)

void FUN_0c4519d6(int param_1)

{
  char in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    if ((int)((uint)*(byte *)(param_1 + 0x209) << 0x1e) < 0) {
      uStack00000000 = *(undefined4 *)(param_1 + 0x74);
    }
    else {
      uStack00000000 = *(undefined4 *)(param_1 + 0x5c);
    }
  }
  else {
    uStack00000000 = *(undefined4 *)(param_1 + 0xa4);
  }
  FUN_0c13665c();
  message_loading();
  return;
}



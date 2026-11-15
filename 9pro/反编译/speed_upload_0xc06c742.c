// speed_upload @ 0xc06c742  (thumb)

void speed_upload(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  
  for (; param_1 != param_3; param_1 = param_1 + 1) {
    bVar1 = *param_1;
    if (bVar1 - 0x41 < 0x1a) {
      bVar1 = bVar1 + 0x20;
    }
    *param_1 = bVar1;
  }
  return;
}



// FUN_0c06c70c @ 0xc06c70c  (thumb)

void FUN_0c06c70c(byte *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  
  for (; param_1 != param_3; param_1 = param_1 + 1) {
    bVar1 = *param_1;
    if (bVar1 - 0x61 < 0x1a) {
      bVar1 = bVar1 - 0x20;
    }
    *param_1 = bVar1;
  }
  return;
}



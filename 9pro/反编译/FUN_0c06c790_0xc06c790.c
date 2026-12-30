// FUN_0c06c790 @ 0xc06c790  (thumb)

void FUN_0c06c790(byte *param_1,undefined4 param_2,byte *param_3,byte param_4,byte *param_5)

{
  byte bVar1;
  
  while (param_1 != param_3) {
    bVar1 = *param_1;
    if ((*param_1 & 0x80) != 0) {
      bVar1 = param_4;
    }
    *param_5 = bVar1;
    param_1 = param_1 + 1;
    param_5 = param_5 + 1;
  }
  return;
}



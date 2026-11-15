// topic_voice_onoff_handler @ 0xc12c9c2  (thumb)

void topic_voice_onoff_handler(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  
  pbVar1 = (byte *)(param_2 + -1);
  do {
    pbVar1 = pbVar1 + 1;
    puVar2 = param_4 + 1;
    *param_4 = *(undefined1 *)(*pbVar1 + 0x2c6567e9);
    if (*pbVar1 == 0) {
      return;
    }
    param_4 = puVar2;
  } while (param_1 + (param_3 - (int)puVar2) != 0);
  return;
}



// FUN_0c1c83e8 @ 0xc1c83e8  (thumb)

int FUN_0c1c83e8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  
  sVar3 = SeApi_reboot_upper_layer(param_1,0);
  sVar1 = *(short *)(param_1 + 0x1a);
  sVar2 = *(short *)(param_1 + 0x16);
  sVar4 = nfc_crack_key_resp_callback(param_1,0);
  return (int)(short)(sVar4 + ((sVar1 + 1) - sVar2) + sVar3);
}



// updata_info_time @ 0xc105da4  (thumb)

byte * updata_info_time(int param_1,char *param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_2 + 1);
  if (*param_2 == '%') {
    if (*(byte **)(param_1 + 8) == pbVar2) {
      FUN_0c100968(*(undefined4 *)(param_1 + 0xc),0x2c64b9c4,param_3,*(byte **)(param_1 + 8),param_4
                  );
    }
    pbVar2 = (byte *)(param_2 + 2);
  }
  else if (*param_2 == '[') {
    if (param_2[1] == '^') {
      pbVar2 = (byte *)(param_2 + 2);
    }
    do {
      if (*(byte **)(param_1 + 8) == pbVar2) {
        FUN_0c100968(*(undefined4 *)(param_1 + 0xc),0x2c64b9e7,param_3,*(byte **)(param_1 + 8),
                     param_4);
      }
      pbVar1 = pbVar2 + 1;
      if ((*pbVar2 == 0x25) && (pbVar1 < *(byte **)(param_1 + 8))) {
        pbVar1 = pbVar2 + 2;
      }
      param_3 = (uint)*pbVar1;
      pbVar2 = pbVar1;
    } while (param_3 != 0x5d);
    pbVar2 = pbVar1 + 1;
  }
  return pbVar2;
}



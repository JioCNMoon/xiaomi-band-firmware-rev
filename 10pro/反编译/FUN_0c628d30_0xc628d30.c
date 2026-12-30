// FUN_0c628d30 @ 0xc628d30  (thumb)

byte * FUN_0c628d30(int param_1,char *param_2,byte *param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_2 + 1);
  if (*param_2 == '%') {
    if (*(byte **)(param_1 + 8) == pbVar2) {
      FUN_0c60b864(*(undefined4 *)(param_1 + 0xc),0x2cc061ec,param_3,*(byte **)(param_1 + 8),param_4
                  );
    }
    return (byte *)(param_2 + 2);
  }
  if (*param_2 == '[') {
    if (param_2[1] == '^') {
      pbVar2 = (byte *)(param_2 + 2);
    }
    do {
      if (*(byte **)(param_1 + 8) == pbVar2) {
        FUN_0c60b864(*(undefined4 *)(param_1 + 0xc),0x2cc06210,param_3,*(byte **)(param_1 + 8),
                     param_4);
      }
      pbVar1 = pbVar2 + 1;
      param_3 = (byte *)(uint)*pbVar2;
      if (param_3 == (byte *)0x25) {
        param_3 = *(byte **)(param_1 + 8);
        pbVar2 = pbVar2 + 2;
        if (param_3 <= pbVar1) goto LAB_0c628d60;
      }
      else {
LAB_0c628d60:
        pbVar2 = pbVar1;
      }
    } while (*pbVar2 != 0x5d);
    pbVar2 = pbVar2 + 1;
  }
  return pbVar2;
}



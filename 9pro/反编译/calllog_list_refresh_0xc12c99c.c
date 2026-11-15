// calllog_list_refresh @ 0xc12c99c  (thumb)

void calllog_list_refresh(undefined1 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  pbVar1 = (byte *)(param_2 + -1);
  puVar2 = param_1;
  do {
    pbVar1 = pbVar1 + 1;
    puVar3 = puVar2 + 1;
    *puVar2 = *(undefined1 *)(*pbVar1 + 0x2c655548);
    if (*pbVar1 == 0) {
      return;
    }
    puVar2 = puVar3;
  } while (param_1 + (param_3 - (int)puVar3) != (undefined1 *)0x0);
  return;
}



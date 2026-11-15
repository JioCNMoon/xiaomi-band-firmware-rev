// event_test_handler @ 0xc105674  (thumb)

void event_test_handler(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte abStack_18 [4];
  byte bStack_14;
  
  do {
    iVar2 = param_4;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 7;
    abStack_18[iVar2] = bVar1 & 0x7f;
    param_4 = iVar2 + -1;
  } while (param_2 != 0);
  bStack_14 = bStack_14 | 0x80;
  reminder_register_delay(param_1,abStack_18 + iVar2,5 - iVar2);
  return;
}



// set_clicked_day @ 0xc105672  (thumb)

void set_clicked_day(undefined4 param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte abStack_18 [4];
  byte bStack_14;
  
  iVar2 = 4;
  do {
    iVar3 = iVar2;
    bVar1 = (byte)param_2;
    param_2 = param_2 >> 7;
    abStack_18[iVar3] = bVar1 & 0x7f;
    iVar2 = iVar3 + -1;
  } while (param_2 != 0);
  bStack_14 = bStack_14 | 0x80;
  reminder_register_delay(param_1,abStack_18 + iVar3,5 - iVar3);
  return;
}



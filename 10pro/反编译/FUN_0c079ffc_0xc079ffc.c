// FUN_0c079ffc @ 0xc079ffc  (thumb)

void FUN_0c079ffc(int param_1,uint param_2)

{
  byte bVar1;
  
  FUN_0c076240();
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x32);
  if ((bVar1 & 3) != param_2) {
    *(byte *)(*(int *)(param_1 + 8) + 0x32) = bVar1 & 0xfc | (byte)param_2 & 3;
    FUN_0c078744(param_1);
  }
  return;
}



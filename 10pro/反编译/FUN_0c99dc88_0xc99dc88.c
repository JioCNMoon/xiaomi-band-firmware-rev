// FUN_0c99dc88 @ 0xc99dc88  (thumb)

void FUN_0c99dc88(int param_1,uint param_2)

{
  undefined8 uStack_10;
  
  if ((*(char *)(param_1 + 0xb8) == '\x01') && (*(byte *)(param_1 + 0xc2) != param_2)) {
    *(char *)(param_1 + 0xc2) = (char)param_2;
    uStack_10 = 0;
    FUN_0c99d6b0(param_1,&uStack_10);
    return;
  }
  return;
}



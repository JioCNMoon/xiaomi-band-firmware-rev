// FUN_0c88b660 @ 0xc88b660  (thumb)

void FUN_0c88b660(int param_1,uint param_2)

{
  undefined8 uStack_10;
  
  if ((*(char *)(param_1 + 0xd8) == '\x01') && (*(byte *)(param_1 + 0xe2) != param_2)) {
    *(char *)(param_1 + 0xe2) = (char)param_2;
    uStack_10 = 0;
    FUN_0c88b09c(param_1,&uStack_10);
    return;
  }
  return;
}



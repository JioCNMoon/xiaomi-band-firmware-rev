// FUN_0c7117a4 @ 0xc7117a4  (thumb)

void FUN_0c7117a4(int param_1,int param_2)

{
  short *psVar1;
  char cVar2;
  
  if ((((param_2 != 0) && (psVar1 = *(short **)(param_1 + 0x114), psVar1 != (short *)0x0)) &&
      (*(int *)(param_1 + 0x118) != 0)) && ((*psVar1 == 0x2c02 && ((char)psVar1[8] != '\0')))) {
    cVar2 = *(char *)((int)psVar1 + 0x11) + '\x01';
    *(char *)(param_2 + 0x1d) = cVar2;
    FUN_0ca4ef40(6,0,0x2cc7b610,0x2cc7b604,0x2cdd64e8,cVar2);
    return;
  }
  return;
}



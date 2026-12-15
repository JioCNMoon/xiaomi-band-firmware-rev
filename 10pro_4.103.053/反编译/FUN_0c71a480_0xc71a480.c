// FUN_0c71a480 @ 0xc71a480  (thumb)

char FUN_0c71a480(void)

{
  int iVar1;
  char cVar2;
  
  if (iRam2010b864 == 0) {
    cVar2 = '\0';
  }
  else {
    cVar2 = '\0';
    iVar1 = iRam2010b864;
    do {
      iVar1 = *(int *)(iVar1 + 0xd0);
      cVar2 = cVar2 + '\x01';
    } while (iVar1 != 0);
  }
  FUN_0ca4ef40(6,0,0x2cc7e2b0,0x2cc87ddc,0x2cdd6cf8,cVar2);
  return cVar2;
}



// toString @ 0xc08fa50  (FUN_0c3a2658)

void toString(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0x20103174;
  do {
    while( true ) {
      iVar1 = iVar2 + 0x144;
      if (*(int *)(iVar2 + 0x144) != 0) break;
      iVar2 = iVar2 + 0x1c;
      func_0x0c0ada24(iVar1,0,0x1c);
      if (iVar2 == 0x201031e4) {
        return;
      }
    }
    func_0x0c0adae4(*(int *)(iVar2 + 0x144));
    iVar1 = iVar2 + 0x144;
    iVar2 = iVar2 + 0x1c;
    func_0x0c0ada24(iVar1,0,0x1c);
  } while (iVar2 != 0x201031e4);
  return;
}



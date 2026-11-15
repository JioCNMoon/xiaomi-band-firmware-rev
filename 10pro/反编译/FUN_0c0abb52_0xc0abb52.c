// FUN_0c0abb52 @ 0xc0abb52  (FUN_0c3a2658)

void FUN_0c0abb52(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    while( true ) {
      bVar1 = *(byte *)(param_1 + iVar2);
      if (bVar1 == 0) {
        return;
      }
      if ((bVar1 & 0x80) != 0) break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
      if (param_2 == iVar3) {
        return;
      }
    }
    if ((bVar1 & 0xe0) == 0xc0) {
      iVar4 = 2;
    }
    else if ((bVar1 & 0xf0) == 0xe0) {
      iVar4 = 3;
    }
    else if ((bVar1 & 0xf8) == 0xf0) {
      iVar4 = 4;
    }
    else {
      iVar4 = 1;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + iVar4;
  } while (param_2 != iVar3);
  return;
}



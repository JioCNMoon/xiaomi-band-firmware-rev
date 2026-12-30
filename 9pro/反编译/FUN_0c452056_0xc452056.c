// FUN_0c452056 @ 0xc452056  (thumb)

void FUN_0c452056(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  
  while( true ) {
    do {
      iVar2 = iRam200b8ca4;
      bVar1 = (bool)hasExclusiveAccess(0x200b8ca4);
    } while (!bVar1);
    iRam200b8ca4 = param_3;
    if (iVar2 == 0) break;
    do {
    } while (param_3 != 0);
    iRam200b8ca4 = 0;
  }
  return;
}



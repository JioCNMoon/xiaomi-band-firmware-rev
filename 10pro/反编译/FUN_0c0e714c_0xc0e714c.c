// FUN_0c0e714c @ 0xc0e714c  (thumb)

void FUN_0c0e714c(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c0e7ac4();
  uVar2 = FUN_0c0e8dac();
  FUN_0c0e8210(0,uVar2);
  FUN_0c142194(0x200ee988);
  iVar3 = 0;
  uRam200eea4c = 0;
  do {
    cVar1 = (char)iVar3;
    iVar3 = iVar3 + 1;
    FUN_0c0e759c(0,(int)cVar1,7000);
  } while (iVar3 != 4);
  uVar2 = FUN_0c0e8dac();
  FUN_0c0e8210(1,uVar2);
  FUN_0c142194(0x200eea88);
  iVar3 = 0;
  uRam200eeb4c = 0;
  do {
    cVar1 = (char)iVar3;
    iVar3 = iVar3 + 1;
    FUN_0c0e759c(1,(int)cVar1,7000);
  } while (iVar3 != 4);
  return;
}



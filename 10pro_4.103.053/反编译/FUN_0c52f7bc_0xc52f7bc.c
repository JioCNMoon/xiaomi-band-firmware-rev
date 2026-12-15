// FUN_0c52f7bc @ 0xc52f7bc  (thumb)

void FUN_0c52f7bc(void)

{
  bool bVar1;
  
  do {
    ExclusiveAccess(0x20104000);
    bVar1 = (bool)hasExclusiveAccess(0x20104000);
  } while (!bVar1);
  iRam20104000 = iRam20104000 + 1;
  return;
}



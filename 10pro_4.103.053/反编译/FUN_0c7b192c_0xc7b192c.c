// FUN_0c7b192c @ 0xc7b192c  (thumb)

void FUN_0c7b192c(void)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  
  uVar1 = func_0x0c596b58();
  iVar2 = FUN_0c7b0cb0();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9b1ac,0x2cc93848,0x2cde4c3c);
  }
  else {
    if (*(int *)(iVar2 + 4) != 0) {
      lVar3 = FUN_0c76ba24(5);
      iVar2 = FUN_0c76c364();
      if ((iVar2 == 0) && (lVar3 != 0x84)) {
        (*(code *)0x1c029345)(uVar1,1);
        return;
      }
      (*(code *)0x1c029299)(uVar1,1);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc93848,0x2cde4c3c);
  }
  return;
}



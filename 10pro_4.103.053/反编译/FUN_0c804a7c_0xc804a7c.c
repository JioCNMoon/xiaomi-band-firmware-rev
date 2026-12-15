// FUN_0c804a7c @ 0xc804a7c  (thumb)

void FUN_0c804a7c(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20114148;
  iVar2 = *(int *)(iRam20114148 + 0xb4);
  *(undefined1 *)(iRam20114148 + 0xa0) = 0;
  *(undefined1 *)(iVar1 + 0xa3) = 0;
  if (iVar2 != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(iVar1 + 0xb8) != 0) {
    (*(code *)0x1c064fd9)();
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
  return;
}



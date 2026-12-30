// FUN_0c064b8a @ 0xc064b8a  (thumb)

void FUN_0c064b8a(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c03e694();
  iVar1 = FUN_0c064b80();
  if (iVar1 == 0) {
    FUN_0c064b8a(0x2c5e3fe4,0x2c,0);
  }
  do {
    iVar2 = *(int *)(iVar1 + 0x1c);
    FUN_0c070790(iVar1);
    iVar1 = iVar2;
  } while (iVar2 != 0);
  return;
}



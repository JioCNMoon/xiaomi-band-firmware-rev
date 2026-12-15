// FUN_0c684418 @ 0xc684418  (thumb)

void FUN_0c684418(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c68ad54(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200dbb08 = FUN_0c6856c8();
    (*pcRam200eb224)(0x200dbac4,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c68ad6c(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200dbac4,iVar1);
      return;
    }
  }
  return;
}



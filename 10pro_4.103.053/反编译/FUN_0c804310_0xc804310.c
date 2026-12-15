// FUN_0c804310 @ 0xc804310  (thumb)

void FUN_0c804310(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c807464(&sStack_1c);
  if ((iVar1 == 0) || (sStack_1c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51de8,0x2ccaadec,0x2cdea8b0);
  }
  else {
    uRam200e7ca0 = FUN_0c80594c();
    (*pcRam200eb224)(0x200e7c5c,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c80747c(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200e7c5c,iVar1);
      return;
    }
  }
  return;
}



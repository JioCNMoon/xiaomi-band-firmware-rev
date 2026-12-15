// FUN_0c66e5e4 @ 0xc66e5e4  (thumb)

void FUN_0c66e5e4(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  FUN_0ca4ef40(6,0,0x2cc5b35c,0x2cc5eb3c,0x2cdcc6e8);
  sStack_1c = 0;
  iVar1 = FUN_0c67d048(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200db490 = FUN_0c672ad0();
    (*pcRam200eb224)(0x200db44c,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c67d060(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200db44c,iVar1);
      return;
    }
  }
  return;
}



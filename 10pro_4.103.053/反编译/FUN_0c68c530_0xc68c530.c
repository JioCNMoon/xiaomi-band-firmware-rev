// FUN_0c68c530 @ 0xc68c530  (thumb)

void FUN_0c68c530(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  FUN_0ca4ef40(6,0,0x2cc61aa0,0x2cc61a9c,0x2cdce404);
  sStack_1c = 0;
  iVar1 = FUN_0c6933a0(&sStack_1c);
  if ((iVar1 == 0) || (sStack_1c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51de8,0x2cc61a9c,0x2cdce404);
  }
  else {
    uRam200dbedc = FUN_0c690254();
    (*pcRam200eb224)(0x200dbe98,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c6933b8(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200dbe98,iVar1);
      return;
    }
  }
  return;
}



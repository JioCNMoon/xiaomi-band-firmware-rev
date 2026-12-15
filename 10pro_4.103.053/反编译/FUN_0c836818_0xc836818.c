// FUN_0c836818 @ 0xc836818  (thumb)

void FUN_0c836818(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c84d838(&sStack_1c);
  if ((iVar1 == 0) || (sStack_1c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51de8,0x2ccbb310,0x2cded984);
  }
  else {
    uRam200ea268 = FUN_0c841784();
    (*pcRam200eb224)(0x200ea224,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c84d850(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200ea224,iVar1);
      return;
    }
  }
  return;
}



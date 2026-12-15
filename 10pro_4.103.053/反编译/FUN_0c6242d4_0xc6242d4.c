// FUN_0c6242d4 @ 0xc6242d4  (thumb)

void FUN_0c6242d4(void)

{
  int iVar1;
  short sStack_1c;
  short asStack_1a [3];
  
  uRam200d9258 = FUN_0c62971c();
  uRam200d928c = FUN_0c625fa8();
  sStack_1c = 0;
  iVar1 = FUN_0c6296ec(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    (*pcRam200eb224)(0x200d9248,iVar1);
    asStack_1a[0] = 0;
    iVar1 = FUN_0c629704(asStack_1a);
    if ((iVar1 != 0) && (asStack_1a[0] != 0)) {
      (*pcRam200eb23c)(0x200d9248,iVar1);
    }
  }
  return;
}



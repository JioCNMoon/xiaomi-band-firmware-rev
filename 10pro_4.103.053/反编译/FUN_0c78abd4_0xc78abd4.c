// FUN_0c78abd4 @ 0xc78abd4  (thumb)

void FUN_0c78abd4(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c7e0fe8(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200e42ec = FUN_0c790f60();
    (*pcRam200eb224)(0x200e42a8,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c7e35bc(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200e42a8,iVar1);
      return;
    }
  }
  return;
}



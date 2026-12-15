// FUN_0c65fd90 @ 0xc65fd90  (thumb)

void FUN_0c65fd90(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c6642b8(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200dabbc = FUN_0c6608bc();
    (*pcRam200eb224)(0x200dab78,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c6642d0(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200dab78,iVar1);
      return;
    }
  }
  return;
}



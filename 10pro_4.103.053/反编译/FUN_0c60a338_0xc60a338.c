// FUN_0c60a338 @ 0xc60a338  (thumb)

void FUN_0c60a338(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c615f94(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200d82a4 = FUN_0c60eb50();
    (*pcRam200eb224)(0x200d8260,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c615fac(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200d8260,iVar1);
      return;
    }
  }
  return;
}



// FUN_0c6d0d04 @ 0xc6d0d04  (thumb)

void FUN_0c6d0d04(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c6d5380(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200dd418 = FUN_0c6d2568();
    (*pcRam200eb224)(0x200dd3d4,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c6d5398(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200dd3d4,iVar1);
      return;
    }
  }
  return;
}



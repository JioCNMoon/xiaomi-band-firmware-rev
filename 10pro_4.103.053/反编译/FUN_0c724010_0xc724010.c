// FUN_0c724010 @ 0xc724010  (thumb)

void FUN_0c724010(void)

{
  int iVar1;
  short sStack_a;
  
  sStack_a = 0;
  iVar1 = FUN_0c72c390(&sStack_a);
  if ((iVar1 != 0) && (sStack_a != 0)) {
    (*pcRam200eb224)(0x200de900,iVar1);
  }
  return;
}



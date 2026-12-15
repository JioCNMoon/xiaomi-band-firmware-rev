// FUN_0c724012 @ 0xc724012  (thumb)

void FUN_0c724012(void)

{
  int iVar1;
  short in_r3;
  short sStack_a;
  
  sStack_a = in_r3;
  iVar1 = FUN_0c72c390(&sStack_a);
  if ((iVar1 != 0) && (sStack_a != 0)) {
    (*pcRam200eb224)(0x200de900,iVar1);
  }
  return;
}



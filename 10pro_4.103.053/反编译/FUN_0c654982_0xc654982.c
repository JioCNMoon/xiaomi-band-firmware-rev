// FUN_0c654982 @ 0xc654982  (thumb)

void FUN_0c654982(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c655cec(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200da320 = FUN_0c655d04();
    (*pcRam200eb224)(0x200da310,iVar1,sStack_12);
    return;
  }
  return;
}



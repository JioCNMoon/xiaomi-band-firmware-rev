// FUN_0c721ef2 @ 0xc721ef2  (thumb)

void FUN_0c721ef2(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c723fe4(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200de818 = FUN_0c721f30();
    (*pcRam200eb224)(0x200de7d4,iVar1,sStack_12);
    return;
  }
  return;
}



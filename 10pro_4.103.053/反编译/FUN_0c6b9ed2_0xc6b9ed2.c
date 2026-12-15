// FUN_0c6b9ed2 @ 0xc6b9ed2  (thumb)

void FUN_0c6b9ed2(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c6c526c(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200dc918 = FUN_0c6be014();
    (*pcRam200eb224)(0x200dc8d4,iVar1,sStack_12);
    return;
  }
  return;
}



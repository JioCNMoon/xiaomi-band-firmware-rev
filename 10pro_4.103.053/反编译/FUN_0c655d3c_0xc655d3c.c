// FUN_0c655d3c @ 0xc655d3c  (thumb)

void FUN_0c655d3c(void)

{
  int iVar1;
  short sStack_12;
  
  sStack_12 = 0;
  iVar1 = FUN_0c65d548(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200da504 = FUN_0c656c20();
    (*pcRam200eb224)(0x200da4c0,iVar1,sStack_12);
    return;
  }
  return;
}



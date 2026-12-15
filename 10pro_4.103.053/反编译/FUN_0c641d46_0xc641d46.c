// FUN_0c641d46 @ 0xc641d46  (thumb)

void FUN_0c641d46(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c646f28(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200d9f34 = FUN_0c6436b0();
    (*pcRam200eb224)(0x200d9ef0,iVar1,sStack_12);
    return;
  }
  return;
}



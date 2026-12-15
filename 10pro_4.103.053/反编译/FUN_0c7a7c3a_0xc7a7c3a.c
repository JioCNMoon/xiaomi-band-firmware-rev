// FUN_0c7a7c3a @ 0xc7a7c3a  (thumb)

void FUN_0c7a7c3a(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c7d55d8(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200e546c = FUN_0c7a7bdc();
    (*pcRam200eb224)(0x200e5428,iVar1,sStack_12);
    return;
  }
  return;
}



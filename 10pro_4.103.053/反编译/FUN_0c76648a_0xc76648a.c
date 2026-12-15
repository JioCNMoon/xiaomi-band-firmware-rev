// FUN_0c76648a @ 0xc76648a  (thumb)

void FUN_0c76648a(void)

{
  int iVar1;
  short in_r3;
  short sStack_12;
  
  sStack_12 = in_r3;
  iVar1 = FUN_0c7694ac(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200e2ffc = FUN_0c767bd8();
    (*pcRam200eb224)(0x200e2fb8,iVar1,sStack_12);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51de8,0x2cc8b690,0x2cddbd2c);
  return;
}



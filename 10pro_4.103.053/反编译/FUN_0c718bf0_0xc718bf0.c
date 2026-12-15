// FUN_0c718bf0 @ 0xc718bf0  (thumb)

void FUN_0c718bf0(void)

{
  int iVar1;
  short sStack_12;
  
  iVar1 = FUN_0c721c0c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc7d91c,0x2cc7e328,0x2cdd6c74);
    return;
  }
  sStack_12 = 0;
  iVar1 = FUN_0c721bf4(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200de5a4 = FUN_0c71e2b0();
    (*pcRam200eb224)(0x200de560,iVar1,sStack_12);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc51de8,0x2cc7e328,0x2cdd6c74);
  return;
}



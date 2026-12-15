// FUN_0c63cd50 @ 0xc63cd50  (thumb)

void FUN_0c63cd50(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  sStack_1c = 0;
  iVar1 = FUN_0c6403a8(&sStack_1c);
  if ((iVar1 == 0) || (sStack_1c == 0)) {
    FUN_0ca4ef40(3,0,0x2cc51de8,0x2cc51ddc,0x2cdc9628);
  }
  else {
    uRam200d9c80 = FUN_0c63dd7c();
    (*pcRam200eb224)(0x200d9c3c,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c6403c0(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200d9c3c,iVar1);
      return;
    }
  }
  return;
}



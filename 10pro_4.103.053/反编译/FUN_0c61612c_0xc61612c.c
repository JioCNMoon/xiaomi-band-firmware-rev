// FUN_0c61612c @ 0xc61612c  (thumb)

void FUN_0c61612c(void)

{
  int iVar1;
  short sStack_1c;
  short sStack_1a;
  
  FUN_0ca4ef40(6,0,0x2cc4a318,0x2cc4a27c,0x2cdc66e8);
  sStack_1c = 0;
  iVar1 = FUN_0c62312c(&sStack_1c);
  if ((iVar1 != 0) && (sStack_1c != 0)) {
    uRam200d89ec = FUN_0c618c58();
    (*pcRam200eb224)(0x200d89a8,iVar1,sStack_1c);
    sStack_1a = 0;
    iVar1 = FUN_0c623144(&sStack_1a);
    if ((iVar1 != 0) && (sStack_1a != 0)) {
      (*pcRam200eb23c)(0x200d89a8,iVar1);
      return;
    }
  }
  return;
}



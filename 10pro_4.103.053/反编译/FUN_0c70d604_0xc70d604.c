// FUN_0c70d604 @ 0xc70d604  (thumb)

void FUN_0c70d604(void)

{
  int iVar1;
  short sStack_12;
  
  FUN_0ca4ef40(6,0,0x2cc79e58,0x2cc7b4b4,0x2cdd5ba4);
  sStack_12 = 0;
  iVar1 = FUN_0c70f394(&sStack_12);
  if ((iVar1 != 0) && (sStack_12 != 0)) {
    uRam200de31c = FUN_0c70f254();
    (*pcRam200eb224)(0x200de2d8,iVar1,sStack_12);
    return;
  }
  return;
}



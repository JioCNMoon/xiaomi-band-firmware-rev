// FUN_0c4fa5dc @ 0xc4fa5dc  (thumb)

void FUN_0c4fa5dc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam200efd7c;
  iVar2 = 0x200efb6c;
  if (iRam200efd80 != 0) {
    *(undefined1 *)(iRam200efd7c + 4) = 4;
    *(undefined1 *)(iVar1 + 5) = 0;
    *(undefined1 *)(iVar1 + 6) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
    iVar2 = iVar1;
  }
  FUN_0c4facbc(0);
  FUN_0c4face4(0);
  (*(code *)0x27674d)(0x200efb6c,0,0x218,iVar2);
  return;
}



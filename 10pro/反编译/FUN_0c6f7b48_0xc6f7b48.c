// FUN_0c6f7b48 @ 0xc6f7b48  (thumb)

void FUN_0c6f7b48(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam20138b50;
  iVar2 = 0x20138940;
  if (iRam20138b54 != 0) {
    *(undefined1 *)(iRam20138b50 + 4) = 4;
    *(undefined1 *)(iVar1 + 5) = 0;
    *(undefined1 *)(iVar1 + 6) = 0;
    *(undefined1 *)(iVar1 + 7) = 0;
    iVar2 = iVar1;
  }
  FUN_0c6f8228(0);
  FUN_0c6f8250(0);
  (*(code *)0x27676d)(0x20138940,0,0x218,iVar2);
  return;
}



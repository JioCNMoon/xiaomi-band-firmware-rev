// FUN_0c6643a4 @ 0xc6643a4  (thumb)

void FUN_0c6643a4(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = FUN_0c66597c(*(undefined1 *)(iVar3 + 1));
  if (iVar2 != 0) {
    bVar1 = *(byte *)(iVar3 + 2);
    *(byte *)(iVar2 + 0x1a) = bVar1;
    if ((bVar1 == 0) || ((bVar1 & 0xf0) == 0x90)) {
      if (pcRam20127fd4 != (code *)0x0) {
        (*pcRam20127fd4)(5);
      }
    }
    else if ((bVar1 == 2) && (pcRam20127fd4 != (code *)0x0)) {
      (*pcRam20127fd4)(7);
      return;
    }
  }
  return;
}



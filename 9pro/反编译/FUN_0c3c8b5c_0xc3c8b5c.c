// FUN_0c3c8b5c @ 0xc3c8b5c  (thumb)

void FUN_0c3c8b5c(int param_1,byte param_2)

{
  byte bVar1;
  int *piVar2;
  
  piVar2 = piRam200a9d84;
  do {
    if (piVar2 == (int *)0x0) {
LAB_0c3c8b7e:
      FUN_0c3c8ab4();
      return;
    }
    if (*piVar2 == param_1) {
      bVar1 = *(byte *)(piVar2 + 7);
      if (*(byte *)(piVar2 + 7) == 0) {
        bVar1 = param_2;
      }
      *(byte *)((int)piVar2 + 0x1d) = *(byte *)((int)piVar2 + 0x1d) & 0xfe | bVar1 & 1;
      goto LAB_0c3c8b7e;
    }
    piVar2 = *(int **)((int)piVar2 + iRam200a9d7c);
  } while( true );
}



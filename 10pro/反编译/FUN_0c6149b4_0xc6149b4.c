// FUN_0c6149b4 @ 0xc6149b4  (thumb)

void FUN_0c6149b4(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *param_1;
  do {
    if (iVar3 == 0) {
      return;
    }
    cVar1 = *(char *)(iVar3 + 4);
    if (cVar1 == '\a') {
      piVar4 = (int *)(iVar3 + 0x10);
    }
    else {
      do {
        if (cVar1 == '\b') {
          if ((*(byte *)(iVar3 + 5) & 0x18) == 0) {
            piVar4 = (int *)(iVar3 + 0x28);
            goto LAB_0c6149fe;
          }
          iVar3 = *(int *)(iVar3 + 0x28);
          goto LAB_0c6149fc;
        }
      } while (cVar1 != '\x05');
      piVar4 = (int *)(iVar3 + 0x1c);
    }
    bVar2 = *(byte *)(iVar3 + 5);
    if ((bVar2 & 7) == 5) {
      *(byte *)(iVar3 + 5) = (bVar2 | 0x20) ^ 3;
    }
    else {
      if ((bVar2 & 0x18) == 0) {
        if ((bVar2 & 7) == 6) {
          bVar2 = bVar2 ^ 2;
        }
        *(byte *)(iVar3 + 5) = bVar2 | 0x20;
      }
      iVar3 = *piVar4;
LAB_0c6149fc:
      *param_1 = iVar3;
      piVar4 = param_1;
    }
LAB_0c6149fe:
    iVar3 = *piVar4;
    param_1 = piVar4;
  } while( true );
}



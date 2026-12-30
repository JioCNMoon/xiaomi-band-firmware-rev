// FUN_0c0f73b0 @ 0xc0f73b0  (thumb)

int * FUN_0c0f73b0(int *param_1)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  undefined8 uVar5;
  
LAB_0c0f73b6:
  do {
    iVar2 = *param_1;
    do {
      if (iVar2 == 0) {
        return param_1;
      }
      cVar1 = *(char *)(iVar2 + 4);
      if (cVar1 == '\a') break;
      if (cVar1 == '\b') {
        if ((*(byte *)(iVar2 + 5) & 0x18) == 0) {
          param_1 = (int *)(iVar2 + 0x28);
          goto LAB_0c0f73b6;
        }
        iVar2 = *(int *)(iVar2 + 0x28);
        goto LAB_0c0f7402;
      }
    } while (cVar1 != '\x05');
    uVar5 = FUN_0c0f719a(iVar2);
    iVar2 = (int)((ulonglong)uVar5 >> 0x20);
    bVar4 = *(byte *)(iVar2 + 5);
    bVar3 = bVar4 & 7;
    if (bVar3 == 5) {
      *(byte *)(iVar2 + 5) = (bVar4 | 0x20) ^ 3;
      param_1 = (int *)uVar5;
    }
    else {
      if ((bVar4 & 0x18) == 0) {
        if (bVar3 == 6) {
          bVar4 = bVar4 ^ 2;
        }
        if (bVar3 == 6) {
          *(byte *)(iVar2 + 5) = bVar4;
        }
        *(byte *)(iVar2 + 5) = *(byte *)(iVar2 + 5) | 0x20;
      }
      iVar2 = *(int *)uVar5;
LAB_0c0f7402:
      *param_1 = iVar2;
    }
  } while( true );
}



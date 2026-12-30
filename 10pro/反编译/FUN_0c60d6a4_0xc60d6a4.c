// FUN_0c60d6a4 @ 0xc60d6a4  (thumb)

undefined4 FUN_0c60d6a4(int param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  
  piVar4 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar6 = FUN_0c61865c();
  pcVar2 = (char *)((ulonglong)uVar6 >> 0x20);
  if (*(int *)(pcVar2 + 0x10) != *(int *)(pcVar2 + 0x14)) {
    return 0;
  }
  cVar1 = *pcVar2;
  switch(cVar1) {
  case '\x01':
    *(undefined1 *)(piVar4 + 2) = 0;
    break;
  case '\x02':
    *(undefined1 *)(piVar4 + 2) = 0x11;
    break;
  case '\x03':
    *(undefined1 *)(piVar4 + 2) = 1;
    break;
  default:
    if (cVar1 == '\x05') {
      if (piVar4 != (int *)0x0) {
        iVar3 = *(int *)(pcVar2 + 0xc);
        *piVar4 = *(int *)(pcVar2 + 8);
        piVar4[1] = iVar3;
        *(undefined1 *)(piVar4 + 2) = 0x13;
      }
    }
    else {
      if (cVar1 != '\x06') {
        return 0;
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = *(int *)(pcVar2 + 0xc);
        *piVar4 = *(int *)(pcVar2 + 8);
        piVar4[1] = iVar3;
        *(undefined1 *)(piVar4 + 2) = 3;
      }
    }
    break;
  case '\a':
    iVar3 = *(int *)(pcVar2 + 8);
    *piVar4 = iVar3;
    *(byte *)(piVar4 + 2) = *(byte *)(iVar3 + 4) | 0x40;
    break;
  case '\v':
    piVar5 = (int *)(**(int **)(*(int *)((int)uVar6 + 8) + 0x44) + *(int *)(pcVar2 + 8) * 0x18);
    iVar3 = piVar5[1];
    *piVar4 = *piVar5;
    piVar4[1] = iVar3;
    *(char *)(piVar4 + 2) = (char)piVar5[2];
  }
  return 1;
}



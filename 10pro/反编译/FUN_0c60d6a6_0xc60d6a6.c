// FUN_0c60d6a6 @ 0xc60d6a6  (thumb)

undefined4 FUN_0c60d6a6(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  *(int **)(param_1 + 0x10) = param_3;
  uVar5 = FUN_0c61865c();
  pcVar2 = (char *)((ulonglong)uVar5 >> 0x20);
  if (*(int *)(pcVar2 + 0x10) != *(int *)(pcVar2 + 0x14)) {
    return 0;
  }
  cVar1 = *pcVar2;
  switch(cVar1) {
  case '\x01':
    *(undefined1 *)(param_3 + 2) = 0;
    break;
  case '\x02':
    *(undefined1 *)(param_3 + 2) = 0x11;
    break;
  case '\x03':
    *(undefined1 *)(param_3 + 2) = 1;
    break;
  default:
    if (cVar1 == '\x05') {
      if (param_3 != (int *)0x0) {
        iVar3 = *(int *)(pcVar2 + 0xc);
        *param_3 = *(int *)(pcVar2 + 8);
        param_3[1] = iVar3;
        *(undefined1 *)(param_3 + 2) = 0x13;
      }
    }
    else {
      if (cVar1 != '\x06') {
        return 0;
      }
      if (param_3 != (int *)0x0) {
        iVar3 = *(int *)(pcVar2 + 0xc);
        *param_3 = *(int *)(pcVar2 + 8);
        param_3[1] = iVar3;
        *(undefined1 *)(param_3 + 2) = 3;
      }
    }
    break;
  case '\a':
    iVar3 = *(int *)(pcVar2 + 8);
    *param_3 = iVar3;
    *(byte *)(param_3 + 2) = *(byte *)(iVar3 + 4) | 0x40;
    break;
  case '\v':
    piVar4 = (int *)(**(int **)(*(int *)((int)uVar5 + 8) + 0x44) + *(int *)(pcVar2 + 8) * 0x18);
    iVar3 = piVar4[1];
    *param_3 = *piVar4;
    param_3[1] = iVar3;
    *(char *)(param_3 + 2) = (char)piVar4[2];
  }
  return 1;
}



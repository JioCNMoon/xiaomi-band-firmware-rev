// FUN_0c1a18d0 @ 0xc1a18d0  (thumb)

undefined4 FUN_0c1a18d0(int param_1,char *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0x10) != *(int *)(param_2 + 0x14)) {
    return 0;
  }
  cVar1 = *param_2;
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
        iVar2 = *(int *)(param_2 + 0xc);
        *param_3 = *(int *)(param_2 + 8);
        param_3[1] = iVar2;
        *(undefined1 *)(param_3 + 2) = 0x13;
      }
    }
    else {
      if (cVar1 != '\x06') {
        return 0;
      }
      if (param_3 != (int *)0x0) {
        iVar2 = *(int *)(param_2 + 0xc);
        *param_3 = *(int *)(param_2 + 8);
        param_3[1] = iVar2;
        *(undefined1 *)(param_3 + 2) = 3;
      }
    }
    break;
  case '\a':
    iVar2 = *(int *)(param_2 + 8);
    *param_3 = iVar2;
    *(byte *)(param_3 + 2) = *(byte *)(iVar2 + 4) | 0x40;
    break;
  case '\v':
    piVar3 = (int *)(**(int **)(*(int *)(param_1 + 8) + 0x44) + *(int *)(param_2 + 8) * 0x18);
    iVar2 = piVar3[1];
    *param_3 = *piVar3;
    param_3[1] = iVar2;
    *(char *)(param_3 + 2) = (char)piVar3[2];
  }
  return 1;
}



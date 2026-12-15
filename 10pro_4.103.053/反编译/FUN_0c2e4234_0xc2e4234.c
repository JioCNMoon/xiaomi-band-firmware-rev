// FUN_0c2e4234 @ 0xc2e4234  (thumb)

int FUN_0c2e4234(int param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if ((uint)(*(int *)(param_1 + 0xc) - iVar2 >> 3) <= param_2) {
    piVar3 = *(int **)(param_1 + 4);
    if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
      *piVar3 = 0x82;
    }
    return 0;
  }
  cVar1 = *(char *)(iVar2 + param_2 * 8 + 4);
  iVar2 = *(int *)(iVar2 + param_2 * 8);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      iVar2 = iVar2 << 0x10;
    }
    return iVar2;
  }
  return iVar2 + 0x2000 + (iVar2 >> 0x1f) >> 0xe;
}



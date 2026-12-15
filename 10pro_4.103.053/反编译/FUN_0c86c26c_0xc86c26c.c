// FUN_0c86c26c @ 0xc86c26c  (thumb)

void FUN_0c86c26c(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (((param_1[4] != 0) && (iVar4 = param_1[5], iVar4 != 0)) &&
     (iVar2 = FUN_0c86ba04(iVar4), iVar2 == 0)) {
    iVar2 = 0x200eaec8;
    do {
      if (iVar4 == *(int *)(iVar2 + 0x14)) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 0x4c);
    } while (iVar2 != 0);
    if (*(char *)((int)param_1 + 0x2d) == '\0') {
      *(undefined1 *)((int)param_1 + 0x2d) = 4;
    }
    if (*(char *)((int)param_1 + 0x2e) == '\0') {
      *(undefined1 *)((int)param_1 + 0x2e) = 4;
    }
    if (*(char *)((int)param_1 + 0x2f) == '\0') {
      *(undefined1 *)((int)param_1 + 0x2f) = 2;
    }
    if (param_1[0x14] == 0) {
      param_1[0x14] = 0x200eaec8;
    }
    if (param_1[0xd] == 0) {
      param_1[0xd] = 0x200eade0;
    }
    if (param_1[0x10] == 0) {
      param_1[0x10] = 0x20116854;
    }
    if (*param_1 == 0) {
      *param_1 = 0x200eaec8;
    }
    bVar1 = *(byte *)(param_1 + 6);
    if ((bVar1 & 3) == 0) {
      bVar1 = bVar1 & 0xfc | 2;
      *(byte *)(param_1 + 6) = bVar1;
    }
    if ((bVar1 & 0xc) == 0) {
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf3 | 4;
    }
    if ((*(byte *)((int)param_1 + 0x19) & 0x18) == 0) {
      *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) & 0xe7 | 8;
    }
    if ((*(byte *)(param_1 + 0xb) & 3) == 0) {
      *(byte *)(param_1 + 0xb) = *(byte *)(param_1 + 0xb) & 0xfc | 2;
    }
    iVar4 = iRam200eade0;
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xbf;
    param_1[7] = 0x7fffffff;
    param_1[10] = 0;
    param_1[8] = 0x7fffffff;
    iVar2 = *(int *)(iVar4 + 0x4c);
    param_1[0x12] = iVar4;
    param_1[0x13] = iVar2;
    *(int **)(iVar4 + 0x4c) = param_1;
    piVar3 = param_1;
    if (param_1[0x13] != 0) {
      *(int **)(param_1[0x13] + 0x48) = param_1;
    }
    do {
      if ((code *)piVar3[0xf] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c86c35e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)piVar3[0xf])(param_1,1,0);
        return;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}



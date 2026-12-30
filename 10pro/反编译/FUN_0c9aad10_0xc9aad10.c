// FUN_0c9aad10 @ 0xc9aad10  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c9aad10(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(4,0x2ccac080,0x2ccabec8,0x2cdbb354);
    return;
  }
  if (param_1[4] != 0) {
    if (param_1[5] == 0) {
      FUN_0c130d20(4,0x2ccac0d4,0x2ccabec8,0x2cdbb354);
      return;
    }
    iVar3 = 0x200eb708;
    do {
      if (param_1[5] == *(int *)(iVar3 + 0x14)) {
        FUN_0c130d20(3,0x2ccac108,0x2ccabec8,0x2cdbb354,param_1[4]);
        return;
      }
      iVar3 = *(int *)(iVar3 + 0x44);
    } while (iVar3 != 0);
    if ((char)param_1[10] == '\0') {
      *(undefined1 *)(param_1 + 10) = 4;
    }
    if (*(char *)((int)param_1 + 0x29) == '\0') {
      *(undefined1 *)((int)param_1 + 0x29) = 4;
    }
    if (*(char *)((int)param_1 + 0x2a) == '\0') {
      *(undefined1 *)((int)param_1 + 0x2a) = 2;
      iVar3 = param_1[0x12];
    }
    else {
      iVar3 = param_1[0x12];
    }
    if (iVar3 == 0) {
      iVar3 = param_1[0xb];
      param_1[0x12] = 0x200eb708;
    }
    else {
      iVar3 = param_1[0xb];
    }
    if (iVar3 == 0) {
      iVar3 = param_1[0xe];
      param_1[0xb] = 0x200eb684;
    }
    else {
      iVar3 = param_1[0xe];
    }
    if (iVar3 == 0) {
      param_1[0xe] = 0x2013ed4c;
      iVar3 = *param_1;
    }
    else {
      iVar3 = *param_1;
    }
    if (iVar3 == 0) {
      *param_1 = 0x200eb708;
    }
    bVar1 = *(byte *)(param_1 + 6);
    if ((bVar1 & 3) == 0) {
      bVar1 = bVar1 & 0xfc | 2;
      *(byte *)(param_1 + 6) = bVar1;
    }
    if ((bVar1 & 0xc) == 0) {
      *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xf3 | 4;
    }
    param_1[8] = 0x7fffffff;
    param_1[9] = 0;
    iVar3 = iRam200eb684;
    *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xbf;
    param_1[7] = 0x7fffffff;
    iVar2 = *(int *)(iVar3 + 0x44);
    param_1[0x10] = iVar3;
    param_1[0x11] = iVar2;
    *(int **)(iVar3 + 0x44) = param_1;
    piVar4 = param_1;
    if (param_1[0x11] != 0) {
      *(int **)(param_1[0x11] + 0x40) = param_1;
    }
    do {
      if ((code *)piVar4[0xd] != (code *)0x0) {
        (*(code *)piVar4[0xd])(param_1,1,0);
        return;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    return;
  }
  FUN_0c130d20(4,0x2ccac0a0,0x2ccabec8,0x2cdbb354);
  return;
}



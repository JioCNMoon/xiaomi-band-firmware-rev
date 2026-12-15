// FUN_0c2781b0 @ 0xc2781b0  (thumb)

/* WARNING: Possible PIC construction at 0x0c2781e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c2781ec) */

void FUN_0c2781b0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (param_2 < 1) {
    return;
  }
  if (param_2 < *param_1) {
    iVar4 = 0;
    puVar5 = (undefined4 *)param_1[3] + param_2 + -1;
    puVar1 = (undefined4 *)param_1[3];
    do {
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 1;
      puVar2 = puVar1 + 1;
      *puVar1 = *puVar5;
      iVar3 = *param_1 - param_2;
      puVar1 = puVar2;
    } while (iVar4 < iVar3);
    iVar4 = *param_1 - iVar4;
    if (iVar4 < 1) {
      *param_1 = iVar3;
      return;
    }
    iVar4 = iVar4 * 4;
  }
  else {
    param_1[2] = 0;
    *param_1 = 0;
    puVar2 = (undefined4 *)param_1[3];
    if (param_1[1] < 1) {
      return;
    }
    iVar4 = param_1[1] << 2;
  }
  (*(code *)0x2767f5)(puVar2,0,iVar4);
  return;
}



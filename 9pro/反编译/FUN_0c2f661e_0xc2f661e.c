// FUN_0c2f661e @ 0xc2f661e  (thumb)

uint FUN_0c2f661e(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar6 = *(int **)(param_2 + 0x94);
  piVar1 = piVar6;
  if (piVar6 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    do {
      piVar4 = piVar1;
      piVar1 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
    uVar5 = 0x80 - ((uint)*(byte *)((int)piVar4 + 5) + (uint)*(byte *)(piVar4 + 1));
  }
  iVar2 = FUN_0c06e94c(1);
  if (iVar2 < 1) {
    if (piVar6 == (int *)0x0) {
      iVar2 = FUN_0c06e94c(0);
      uVar5 = (*(ushort *)(param_1 + 0x1c) - 0x28) - (uint)*(byte *)(param_1 + 0x19) & 0xffff;
      if ((uint)(iVar2 << 7) <= uVar5) {
        uVar5 = iVar2 << 7;
      }
      goto LAB_0c2f665a;
    }
  }
  else {
    uVar5 = uVar5 + iVar2 * 0x80;
    if (piVar6 == (int *)0x0) goto LAB_0c2f665a;
  }
  piVar6 = (int *)piVar6[2];
LAB_0c2f665a:
  if (piVar6 < *(int **)(param_2 + 0x74)) {
    uVar3 = (int)*(int **)(param_2 + 0x74) - (int)piVar6;
    if (uVar5 <= uVar3) {
      uVar3 = uVar5;
    }
  }
  else {
    uVar3 = 0;
  }
  if (0xfffe < uVar3) {
    uVar3 = 0xffff;
  }
  return uVar3;
}



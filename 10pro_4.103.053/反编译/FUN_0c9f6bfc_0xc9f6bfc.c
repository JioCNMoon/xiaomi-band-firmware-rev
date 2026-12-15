// FUN_0c9f6bfc @ 0xc9f6bfc  (thumb)

int * FUN_0c9f6bfc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  
  iVar9 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
  piVar1 = (int *)FUN_0ca58054(0x10);
  if (piVar1 == (int *)0x0) {
    return (int *)0xfffffff4;
  }
  puVar10 = (uint *)(iVar9 + 0xd8);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar3 = *puVar10;
  piVar2 = piVar1;
  while( true ) {
    bVar11 = uVar3 == 0x7fffffff;
    if (bVar11) {
      bVar11 = (bool)hasExclusiveAccess(puVar10);
      if (bVar11) {
        *puVar10 = uVar4;
      }
      piVar2 = (int *)(uint)!bVar11;
      bVar11 = piVar2 == (int *)0x0;
    }
    if (((bVar11) || (piVar2 = (int *)FUN_0ca67ca8(puVar10), -1 < (int)piVar2)) ||
       ((piVar2 != (int *)0xfffffffc && (piVar2 != (int *)0xffffff83)))) break;
    uVar4 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar10;
  }
  cVar6 = *(char *)(iVar9 + 0xd4);
  if (cVar6 == -1) {
    piVar2 = (int *)FUN_0ca57f88(piVar1);
    piVar8 = (int *)0xffffffe8;
  }
  else {
    if (cVar6 == '\0') {
      pcVar7 = *(code **)**(undefined4 **)(iVar9 + 0xd0);
      piVar8 = (int *)(*pcVar7)(*(undefined4 **)(iVar9 + 0xd0),param_1,1,pcVar7,param_4);
      if ((int)piVar8 < 0) {
        piVar2 = (int *)FUN_0ca57f88(piVar1);
        goto LAB_0c9f6c66;
      }
      cVar6 = *(char *)(iVar9 + 0xd4);
      piVar2 = piVar8;
    }
    else {
      piVar8 = (int *)0x0;
    }
    *(char *)(iVar9 + 0xd4) = cVar6 + '\x01';
    *(int **)(param_1 + 0x14) = piVar1;
    iVar5 = *(int *)(iVar9 + 0xcc);
    *piVar1 = iVar9 + 200;
    piVar1[1] = iVar5;
    **(uint **)(iVar9 + 0xcc) = (uint)piVar1;
    *(int **)(iVar9 + 0xcc) = piVar1;
    piVar1[3] = *(int *)(iVar9 + 0x214);
  }
LAB_0c9f6c66:
  ExclusiveAccess(puVar10);
  bVar11 = *puVar10 != (*puVar10 & 0x7fffffff);
  if (!bVar11) {
    *puVar10 = 0x7fffffff;
    piVar2 = (int *)0x0;
  }
  if (bVar11 || piVar2 != (int *)0x0) {
    FUN_0ca67ffc(puVar10);
  }
  return piVar8;
}



// FUN_0c1d1614 @ 0xc1d1614  (thumb)

int FUN_0c1d1614(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uStack_1a;
  
  if (param_2 == 0) {
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  piVar2 = *(int **)(iVar6 + 0x14);
  if ((piVar2 != (int *)0x0) && (param_2 == *piVar2)) {
    return piVar2[1];
  }
  uVar4 = 0;
  do {
    if ((*(ushort *)(iVar6 + 0x12) & 0x1ff) <= (uVar4 & 0xffff)) {
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      *piVar2 = param_2;
      *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4) = 0;
      return 0;
    }
    iVar7 = uVar4 * 0x14;
    uVar4 = uVar4 + 1;
    iVar3 = *(int *)(iVar6 + 8) + iVar7;
    uVar5 = param_2 - *(int *)(*(int *)(iVar6 + 8) + iVar7);
  } while (*(ushort *)(iVar3 + 4) < uVar5);
  cVar1 = *(char *)(iVar3 + 0x12);
  if (cVar1 == '\x02') {
    uVar4 = (uint)*(ushort *)(iVar3 + 6);
  }
  else if (cVar1 == '\0') {
    uVar4 = (uint)*(byte *)(*(int *)(iVar3 + 0xc) + uVar5);
    uVar5 = (uint)*(ushort *)(iVar3 + 6);
  }
  else {
    uStack_1a = (undefined2)uVar5;
    if (cVar1 == '\x03') {
      iVar3 = FUN_0c1d8b34(&uStack_1a,*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x10),2,
                           &UNK_0c24fa71);
      if (iVar3 != 0) {
        iVar7 = *(int *)(iVar6 + 8) + iVar7;
        iVar3 = (uint)*(ushort *)(iVar7 + 6) + (iVar3 - *(int *)(iVar7 + 8) >> 1);
      }
      goto LAB_0c1d16ac;
    }
    if (cVar1 != '\x01') {
      iVar3 = 0;
      goto LAB_0c1d16ac;
    }
    iVar3 = FUN_0c1d8b34(&uStack_1a,*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0x10),2,
                         &UNK_0c24fa71);
    if (iVar3 == 0) goto LAB_0c1d16ac;
    iVar7 = *(int *)(iVar6 + 8) + iVar7;
    uVar5 = (uint)*(ushort *)(iVar7 + 6);
    uVar4 = (uint)*(ushort *)(iVar3 + (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8)));
  }
  iVar3 = uVar4 + uVar5;
LAB_0c1d16ac:
  if (*(int **)(iVar6 + 0x14) != (int *)0x0) {
    **(int **)(iVar6 + 0x14) = param_2;
    *(int *)(*(int *)(iVar6 + 0x14) + 4) = iVar3;
  }
  return iVar3;
}



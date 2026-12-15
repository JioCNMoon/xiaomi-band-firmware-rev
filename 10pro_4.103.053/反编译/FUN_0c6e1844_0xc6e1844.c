// FUN_0c6e1844 @ 0xc6e1844  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * FUN_0c6e1844(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  bool bVar11;
  char *pcVar10;
  
  func_0x0c596e18(param_2,0,0x210);
  iVar2 = FUN_0c1ff808(param_1,0x2cc73474);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    FUN_0ca4ecfc(param_2,*(int *)(iVar2 + 0x10),0x40);
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc73480);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    FUN_0ca4ecfc(param_2 + 0x40);
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc73488);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
    FUN_0ca4ecfc(param_2 + 0x80);
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc73494);
  if (iVar2 != 0) {
    uVar7 = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(param_2 + 0x180) = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_2 + 0x184) = uVar7;
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc734a4);
  if (iVar2 != 0) {
    *(undefined4 *)(param_2 + 0x188) = *(undefined4 *)(iVar2 + 0x18);
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc734b0);
  if (iVar2 != 0) {
    uVar8 = *(uint *)(iVar2 + 0x18) | *(uint *)(iVar2 + 0x1c);
    bVar11 = uVar8 != 0;
    if (bVar11) {
      uVar8 = 1;
    }
    uVar6 = (undefined1)uVar8;
    if (!bVar11) {
      uVar6 = 0;
    }
    *(undefined1 *)(param_2 + 0x18d) = uVar6;
  }
  iVar2 = FUN_0c1ff808(param_1,0x2cc734bc);
  if (iVar2 != 0) {
    *(char *)(param_2 + 0x18c) = (char)*(undefined4 *)(iVar2 + 0x18);
  }
  pcVar3 = (char *)FUN_0c1ff808(param_1,0x2cc734cc);
  if ((pcVar3 != (char *)0x0) && (pcVar5 = *(char **)(pcVar3 + 0x10), pcVar5 != (char *)0x0)) {
    iVar2 = 0x7f;
    pcVar3 = (char *)(param_2 + 0x100);
    pcVar10 = pcVar5;
    do {
      pcVar9 = pcVar10 + 1;
      cVar1 = *pcVar10;
      pcVar4 = pcVar3 + 1;
      *pcVar3 = cVar1;
      if (cVar1 == '\0') {
        return pcVar9 + (-1 - (int)pcVar5);
      }
      iVar2 = iVar2 + -1;
      pcVar3 = pcVar4;
      pcVar10 = pcVar9;
    } while (iVar2 != 0);
    *pcVar4 = '\0';
    do {
      pcVar3 = pcVar9 + 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar3;
    } while (cVar1 != '\0');
    return pcVar3 + (-1 - (int)pcVar5);
  }
  return pcVar3;
}



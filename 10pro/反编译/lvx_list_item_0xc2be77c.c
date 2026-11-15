// lvx_list_item @ 0xc2be77c  (FUN_0c3a2658)

void lvx_list_item(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  
  piVar7 = *(int **)(param_1 + 0x80);
  if (piVar7 != (int *)0x0) {
    piVar8 = piVar7 + 8;
    func_0x0c2bdec4(piVar8,0,param_2);
    piVar7[7] = piVar7[7] | 2;
    if ((*piVar7 != 0) && (iVar1 = *(int *)(*piVar7 + 8), iVar1 != 0)) {
      func_0x0c1261d2(iVar1,1);
    }
    uVar2 = func_0x0c2bdec4(piVar8,0,0x2cb4f1bc);
    if (uVar2 < 0x40) {
      func_0x0c2bdec4(piVar8,uVar2,param_2);
    }
  }
  uVar10 = FUN_0c12bcb8();
  pcVar4 = (char *)((ulonglong)uVar10 >> 0x20);
  iVar1 = *(int *)((int)uVar10 + 0x80);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    return;
  }
  puVar9 = (undefined1 *)(iVar1 + 0x20);
  if ((pcVar4 != (char *)0x0) && (cVar5 = *pcVar4, cVar5 != '\0')) {
    pcVar3 = (char *)(iVar1 + 0x1f);
    iVar6 = 0;
    do {
      pcVar3 = pcVar3 + 1;
      *pcVar3 = cVar5;
      pcVar4 = pcVar4 + 1;
      cVar5 = *pcVar4;
      iVar6 = iVar6 + 1;
      if (cVar5 == '\0') {
        puVar9 = puVar9 + iVar6;
        goto LAB_0c2be802;
      }
    } while (iVar6 != 0x3f);
    puVar9 = (undefined1 *)(iVar1 + 0x5f);
  }
LAB_0c2be802:
  *puVar9 = 0;
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 1;
  return;
}



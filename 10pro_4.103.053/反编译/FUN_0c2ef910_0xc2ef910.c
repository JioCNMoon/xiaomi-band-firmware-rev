// FUN_0c2ef910 @ 0xc2ef910  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2dc08e) */
/* WARNING: Removing unreachable block (ram,0x0c2dc098) */
/* WARNING: Removing unreachable block (ram,0x0c2dc092) */

undefined4 FUN_0c2ef910(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar2 = 0;
  if (-1 < *(int *)(param_1 + 8) << 0x1e) {
    return 0x23;
  }
  if (*param_2 != '\0') {
    return 7;
  }
  iVar6 = *(int *)(param_2 + 4);
  if (*(int *)(param_2 + 0xc) == 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    iVar7 = iVar6;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    iVar7 = (iVar6 * *(int *)(param_2 + 0xc) + 0x24) / 0x48;
  }
  iVar4 = iVar1;
  if (iVar3 != 0) {
    iVar4 = (iVar1 * iVar3 + 0x24) / 0x48;
  }
  if (iVar6 == 0) {
    if (iVar1 != 0) {
      iVar7 = iVar4;
    }
  }
  else if (iVar1 == 0) {
    iVar4 = iVar7;
  }
  uVar8 = iVar7 + 0x20U & 0xffffffc0;
  uVar5 = iVar4 + 0x20U & 0xffffffc0;
  if (((uVar8 != 0) && (uVar5 != 0)) && (0 < *(int *)(param_1 + 0x1c))) {
    iVar6 = *(int *)(param_1 + 0x20);
    do {
      if ((uVar5 == (*(int *)(iVar6 + 0xc) + 0x20U & 0xffffffc0)) &&
         (uVar8 == (*(int *)(iVar6 + 8) + 0x20U & 0xffffffc0))) {
        if (param_3 != (int *)0x0) {
          *param_3 = iVar2;
        }
        return 0;
      }
      iVar2 = iVar2 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar2 != *(int *)(param_1 + 0x1c));
  }
  return 0x17;
}



// FUN_0c1aad10 @ 0xc1aad10  (thumb)

void FUN_0c1aad10(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  iVar9 = *(int *)(param_1 + 0x10);
  *(undefined1 *)(iVar9 + 0x52) = param_2;
  if (*(char *)(iVar9 + 0x4e) != '\0') {
    FUN_0c1a8b90(iVar9);
    FUN_0c1aa12c(param_1,iVar9);
    *(undefined1 *)(iVar9 + 0x52) = 0;
    return;
  }
  if (*(byte *)(iVar9 + 0x4d) < 3) {
    iVar8 = *(int *)(param_1 + 0x10);
    *(undefined1 *)(iVar8 + 0x4d) = 3;
    piVar5 = *(int **)(iVar8 + 0x58);
    bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
    piVar10 = (int *)(iVar8 + 0x58);
    if (piVar5 == (int *)0x0) {
LAB_0c1aae2e:
      piVar10 = (int *)0x0;
    }
    else {
      while( true ) {
        if ((*(byte *)((int)piVar5 + 5) & (bVar1 ^ 0x18)) == 0) {
          *(byte *)((int)piVar5 + 5) = bVar1 & 0x18 | *(byte *)((int)piVar5 + 5) & 0xc0;
          piVar2 = (int *)*piVar5;
          piVar10 = piVar5;
        }
        else {
          *piVar10 = *piVar5;
          FUN_0c1a8c0c(param_1);
          piVar2 = (int *)*piVar10;
        }
        piVar5 = piVar2;
        if (piVar5 == (int *)0x0) goto LAB_0c1aae2e;
        if ((int *)(iVar8 + 0x58) != piVar10) break;
        bVar1 = *(byte *)(*(int *)(param_1 + 0x10) + 0x4c);
      }
    }
    *(int **)(iVar8 + 0x5c) = piVar10;
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x4d) != '\b') goto LAB_0c1aad38;
LAB_0c1aad50:
    do {
      FUN_0c1a9b98(param_1);
    } while (*(char *)(iVar8 + 0x4d) != '\a');
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x4d) == '\b') goto LAB_0c1aad76;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x4d) == '\b') goto LAB_0c1aad50;
LAB_0c1aad38:
    do {
      FUN_0c1a9b98(param_1);
    } while (*(char *)(iVar8 + 0x4d) != '\b');
    iVar8 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar8 + 0x4d) != '\a') goto LAB_0c1aad50;
  }
  do {
    FUN_0c1a9b98(param_1);
  } while (*(char *)(iVar8 + 0x4d) != '\b');
LAB_0c1aad76:
  iVar8 = 0x7fffffff;
  uVar4 = (uint)*(byte *)(iVar9 + 0x53);
  uVar6 = *(uint *)(iVar9 + 0x10) / 100;
  uVar3 = 0x7fffffff / uVar6;
  if (uVar3 != uVar4 * 4 && (int)(uVar3 + uVar4 * -4) < 0 == SBORROW4(uVar3,uVar4 * 4)) {
    iVar8 = uVar6 * uVar4 * 4;
  }
  iVar7 = *(int *)(iVar9 + 8) + *(int *)(iVar9 + 0xc);
  uVar3 = iVar7 - iVar8;
  FUN_0c1b0f5c(iVar9,uVar3 & (int)uVar3 >> 0x1f,iVar8,iVar7,param_4);
  *(undefined1 *)(iVar9 + 0x52) = 0;
  return;
}



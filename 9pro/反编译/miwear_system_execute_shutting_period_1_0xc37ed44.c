// miwear_system_execute_shutting_period_1 @ 0xc37ed44  (thumb)

void miwear_system_execute_shutting_period_1(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 uVar11;
  
  uVar11 = CONCAT44(param_2,param_1);
  iVar8 = *(int *)(param_2 + 0x10);
  uVar4 = *(uint *)(param_1 + 8);
  if ((uint)((*(int *)(param_2 + 0x14) - iVar8 >> 2) * -0x55555555) < uVar4) {
    uVar11 = func_0x0c064b80();
  }
  puVar2 = (undefined4 *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (uVar4 - 1) * 0xc;
  iVar3 = iVar8 + iVar5;
  if (*(char *)(iVar3 + 8) != '\0') {
    pcVar10 = *(char **)(iVar3 + 4);
    pcVar6 = *(char **)(iVar8 + iVar5);
    iVar8 = puVar2[2];
    iVar3 = (int)pcVar10 - (int)pcVar6;
    if (iVar3 <= puVar2[3] - iVar8) {
      pcVar9 = (char *)(iVar8 + -1);
      do {
        if (pcVar6 == pcVar10) {
          *puVar2 = 0xfffffc1e;
          puVar2[2] = iVar8 + iVar3;
          uVar7 = *(undefined4 *)((int)uVar11 + 4);
          goto LAB_0c37eda0;
        }
        cVar1 = *pcVar6;
        pcVar9 = pcVar9 + 1;
        pcVar6 = pcVar6 + 1;
      } while (*pcVar9 == cVar1);
    }
  }
  *puVar2 = 0xfffffc1f;
  uVar7 = 0;
LAB_0c37eda0:
  puVar2[10] = uVar7;
  return;
}



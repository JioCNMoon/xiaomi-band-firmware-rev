// FUN_0c1b9394 @ 0xc1b9394  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1b9464) */
/* WARNING: Removing unreachable block (ram,0x0c1b9470) */
/* WARNING: Removing unreachable block (ram,0x0c1b947a) */
/* WARNING: Removing unreachable block (ram,0x0c1b9488) */
/* WARNING: Removing unreachable block (ram,0x0c1b94cc) */
/* WARNING: Removing unreachable block (ram,0x0c1b94d6) */
/* WARNING: Removing unreachable block (ram,0x0c1b94e0) */
/* WARNING: Removing unreachable block (ram,0x0c1b9494) */
/* WARNING: Removing unreachable block (ram,0x0c1b949e) */
/* WARNING: Removing unreachable block (ram,0x0c1b9518) */
/* WARNING: Removing unreachable block (ram,0x0c1b94a8) */
/* WARNING: Removing unreachable block (ram,0x0c1b94b2) */
/* WARNING: Removing unreachable block (ram,0x0c1b9510) */
/* WARNING: Removing unreachable block (ram,0x0c1b94bc) */
/* WARNING: Removing unreachable block (ram,0x0c1b9492) */
/* WARNING: Removing unreachable block (ram,0x0c1b94e8) */
/* WARNING: Removing unreachable block (ram,0x0c1b94f0) */
/* WARNING: Removing unreachable block (ram,0x0c1b94fa) */
/* WARNING: Removing unreachable block (ram,0x0c1b9522) */
/* WARNING: Removing unreachable block (ram,0x0c1b9504) */
/* WARNING: Removing unreachable block (ram,0x0c1b950c) */

void FUN_0c1b9394(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (*param_2 != 0) {
    FUN_0c124180(0x2cb3a3ec,0x11d2);
    return;
  }
  piVar1 = param_2;
  if ((char)param_2[4] != '\0') {
    piVar1 = *(int **)(param_1 + 0xd4);
    uVar3 = (uint)param_2[5] >> (0x20U - *(int *)(param_1 + 200) & 0xff);
    piVar2 = piVar1 + uVar3;
    piVar4 = (int *)piVar1[uVar3];
    if (param_2 != (int *)piVar1[uVar3]) {
      do {
        piVar2 = piVar4;
        piVar4 = (int *)piVar2[10];
      } while (param_2 != piVar4);
      piVar2 = piVar2 + 10;
    }
    *piVar2 = param_2[10];
    *(int *)(param_1 + 0xd0) = *(int *)(param_1 + 0xd0) + -1;
  }
  piVar4 = (int *)param_2[0xb];
  if ((piVar4 != (int *)0x0) && (iVar5 = *piVar4, *piVar4 = iVar5 + -1, iVar5 + -1 < 1)) {
    FUN_0c1b81e0(param_1,piVar1,piVar4,0xffffffff);
  }
  uVar3 = param_2[8];
  if (uVar3 != 0) {
    uVar6 = 0;
    do {
      while (param_2[uVar6 * 2 + 0xd] < 0xd4) {
        uVar6 = uVar6 + 1;
        if (uVar3 <= uVar6) goto LAB_0c1b9422;
      }
      piVar1 = *(int **)(*(int *)(param_1 + 0x38) + param_2[uVar6 * 2 + 0xd] * 4);
      iVar5 = *piVar1 + -1;
      *piVar1 = iVar5;
      if (iVar5 < 1) {
        FUN_0c1b3ab0(param_1);
      }
      uVar3 = param_2[8];
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar3);
  }
LAB_0c1b9422:
  iVar5 = param_2[2];
  piVar1 = (int *)param_2[3];
  *(int **)(iVar5 + 4) = piVar1;
  *piVar1 = iVar5;
  param_2[2] = 0;
  param_2[3] = 0;
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2 + ~param_2[6]);
  return;
}



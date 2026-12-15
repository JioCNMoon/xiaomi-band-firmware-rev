// FUN_0c914aba @ 0xc914aba  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca458d6) */
/* WARNING: Removing unreachable block (ram,0x0ca458ee) */
/* WARNING: Removing unreachable block (ram,0x0ca458f6) */
/* WARNING: Removing unreachable block (ram,0x0ca45900) */
/* WARNING: Removing unreachable block (ram,0x0ca4590c) */
/* WARNING: Removing unreachable block (ram,0x0ca45912) */
/* WARNING: Removing unreachable block (ram,0x0ca458fc) */
/* WARNING: Removing unreachable block (ram,0x0ca4591e) */
/* WARNING: Removing unreachable block (ram,0x0ca456c2) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c914aba(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *extraout_r1;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  int aiStack_2c [2];
  
  uRam2011aa4c = param_3;
  FUN_0ca4584c(0x200eb85c);
  if ((puRam2011aa48 != (uint *)0x0) && (uVar3 = *puRam2011aa48, uVar3 != 0)) {
    uVar9 = 0;
    puVar5 = puRam2011aa48;
    do {
      puVar2 = puVar5 + uVar9;
      uVar7 = puVar2[1];
      if (uVar7 != 0) {
        do {
          piVar8 = *(int **)(uVar7 + 0xc);
          if ((((piVar8 != (int *)0x0) && ((char)piVar8[3] != '\0')) && (*piVar8 != 0)) &&
             (piVar8[4] != 0)) {
            iVar10 = *(int *)(uVar7 + 4);
            iVar1 = func_0x0c5975d8(piVar8[4],puVar2);
            aiStack_2c[0] = 0;
            uVar11 = FUN_0c33a100(aiStack_2c,piVar8[4],6);
            puVar2 = (uint *)((ulonglong)uVar11 >> 0x20);
            if (((int)uVar11 == 0) && (puVar2 = (uint *)(iVar1 + 1 + iVar10), aiStack_2c[0] != 0)) {
              FUN_0c33adb4(aiStack_2c[0],puVar2,0xffffffff,*piVar8,piVar8[1],0);
              FUN_0c33b87c(aiStack_2c[0]);
              FUN_0c33ab50(aiStack_2c[0]);
              puVar2 = extraout_r1;
            }
            *(undefined1 *)(piVar8 + 3) = 0;
          }
          uVar7 = *(uint *)(uVar7 + 0x10);
        } while (uVar7 != 0);
        uVar3 = *puRam2011aa48;
        puVar5 = puRam2011aa48;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar3);
  }
  piVar8 = (int *)0x200eb85c;
  if ((uRam200eb864 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar3 = uRam200eb864 & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
    return 1;
  }
  if ((1 < uRam200eb874) || (-1 < (int)((uint)bRam200eb860 << 0x1f))) goto LAB_0ca456b8;
  piVar6 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar6 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar8 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
LAB_0ca456b0:
    *piVar4 = *piVar8;
  }
  else {
    if (piVar6 != (int *)0x200eb85c) {
      do {
        piVar4 = piVar6;
        piVar6 = (int *)*piVar4;
        if (piVar6 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar6 != (int *)0x200eb85c);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200eb85c;
  }
  *piVar8 = 0;
LAB_0ca456b8:
  iVar1 = FUN_0ca42720(piVar8 + 2);
  return -iVar1;
}



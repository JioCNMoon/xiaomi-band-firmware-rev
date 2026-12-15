// FUN_0c35fe50 @ 0xc35fe50  (thumb)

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

int FUN_0c35fe50(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined2 uStack_1a;
  
  FUN_0ca4584c(0x200d34c4);
  if (iRam20102c7c != 0) {
    uStack_1a = (undefined2)*param_2;
    iVar1 = FUN_0c348094(iRam20102c7c,0xc35fcd9,&uStack_1a);
    if (iVar1 != 0) {
      FUN_0c348008(iRam20102c7c);
      FUN_0ca458a8(0x200d34c4);
      uVar2 = FUN_0c35f614(param_1);
      iVar1 = FUN_0c363eb4(uVar2,uStack_1a,param_3);
      return iVar1;
    }
    iVar1 = FUN_0ca458a8(0x200d34c4,0);
    return iVar1;
  }
  piVar3 = (int *)0x200d34c4;
  if ((uRam200d34cc & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = uRam200d34cc & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if ((1 < uRam200d34dc) || (-1 < (int)((uint)bRam200d34c8 << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar3 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
LAB_0ca456b0:
    *piVar4 = *piVar3;
  }
  else {
    if (piVar5 != (int *)0x200d34c4) {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0x200d34c4);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200d34c4;
  }
  *piVar3 = 0;
LAB_0ca456b8:
  iVar1 = FUN_0ca42720(piVar3 + 2);
  return -iVar1;
}



// FUN_0c349804 @ 0xc349804  (thumb)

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

int FUN_0c349804(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4584c(0x20101dec);
  piVar1 = (int *)0x20101dec;
  *param_2 = uRam20101ca9;
  *(undefined2 *)(param_2 + 1) = uRam20101cad;
  if ((uRam20101df4 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = uRam20101df4 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if ((1 < uRam20101e04) || (-1 < (int)((uint)bRam20101df0 << 0x1f))) goto LAB_0ca456b8;
  piVar4 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar4 == (int *)0x0) {
LAB_0ca456a6:
    piVar3 = (int *)0x0;
    piVar1 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar4,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar3 = *piVar1;
  }
  else {
    if (piVar4 != (int *)0x20101dec) {
      do {
        piVar3 = piVar4;
        piVar4 = (int *)*piVar3;
        if (piVar4 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar4 != (int *)0x20101dec);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam20101dec;
  }
  *piVar1 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(piVar1 + 2);
  return -iVar2;
}



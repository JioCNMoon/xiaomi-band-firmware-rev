// FUN_0c355da8 @ 0xc355da8  (thumb)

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

int FUN_0c355da8(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 in_r3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc55c,0x2cd9ff50,in_r3);
  }
  FUN_0ca4584c(0x20101dec);
  FUN_0c347eac(uRam20101d94);
  piVar2 = (int *)0x20101dec;
  uRam20101e09 = 0;
  uRam20101e0a = 0;
  if ((uRam20101df4 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = uRam20101df4 & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    uRam20101e09 = 0;
    uRam20101e0a = 0;
    return 1;
  }
  if ((1 < uRam20101e04) || (-1 < (int)((uint)bRam20101df0 << 0x1f))) goto LAB_0ca456b8;
  piVar4 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar4 == (int *)0x0) {
LAB_0ca456a6:
    piVar3 = (int *)0x0;
    piVar2 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar4,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar3 = *piVar2;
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
  *piVar2 = 0;
LAB_0ca456b8:
  iVar1 = FUN_0ca42720(piVar2 + 2);
  return -iVar1;
}



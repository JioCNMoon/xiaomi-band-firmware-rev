// FUN_0c358ef8 @ 0xc358ef8  (thumb)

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

int FUN_0c358ef8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    uVar3 = FUN_0c348ff4(param_1);
    FUN_0ca4ef40(7,0,0x2cbfcb8c,uVar3);
  }
  iVar2 = FUN_0c367338(7);
  if (iVar2 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc55c,0x2cd9ff50,param_4,unaff_r4);
  }
  FUN_0ca4584c(0x20101dec);
  FUN_0c347eac(uRam20101d94);
  piVar1 = (int *)0x20101dec;
  uRam20101e09 = 0;
  uRam20101e0a = 0;
  if ((uRam20101df4 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = uRam20101df4 & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    uRam20101e09 = 0;
    uRam20101e0a = 0;
    return 1;
  }
  if ((1 < uRam20101e04) || (-1 < (int)((uint)bRam20101df0 << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar1 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar5,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar4 = *piVar1;
  }
  else {
    if (piVar5 != (int *)0x20101dec) {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0x20101dec);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam20101dec;
  }
  *piVar1 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(piVar1 + 2);
  return -iVar2;
}



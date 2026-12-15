// FUN_0c9c1ddc @ 0xc9c1ddc  (thumb)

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

uint FUN_0c9c1ddc(int *param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0ca4584c(0x200ec830);
  iVar4 = *param_1;
  while (iVar4 == 1) {
    FUN_0ca453e0(0x200ec818,0x200ec830);
    iVar4 = *param_1;
  }
  if (*param_1 == 0) {
    *param_1 = 1;
    FUN_0ca458a8(0x200ec830);
    (*param_3)(param_2);
    FUN_0ca4584c(0x200ec830);
    *param_1 = -1;
    FUN_0ca458a8(0x200ec830);
    if (iRam200ec828 - 1U < 2) {
      uVar2 = (uint)uRam200ec82c;
      if (uVar2 != 0) {
        do {
          if ((uRam200ec81c & 4) != 0) {
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0,iRam200ec818,unaff_r4,unaff_r5,unaff_r7,in_lr);
            return 0x16;
          }
          if (iRam200ec818 < 0) {
            iVar4 = FUN_0ca67ffc(0x200ec818);
            uVar2 = -iVar4;
          }
          else if (iRam200ec818 == 0x7fffffff) {
            uVar2 = 0x4b;
          }
          else {
            iRam200ec818 = iRam200ec818 + 1;
            ExclusiveAccess(0x200ec818);
            uVar2 = 0;
          }
          uRam200ec82c = uRam200ec82c - 1;
        } while (uRam200ec82c != 0);
      }
    }
    else {
      uVar2 = 0x16;
    }
    return uVar2;
  }
  piVar1 = (int *)0x200ec830;
  if ((uRam200ec838 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar2 = uRam200ec838 & 0x7fffffff;
  if (uVar2 == 0x7fffffff) {
    uVar2 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar2) {
    return 1;
  }
  if ((1 < uRam200ec848) || (-1 < (int)((uint)bRam200ec834 << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar3 = (int *)0x0;
    piVar1 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar5,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar3 = *piVar1;
  }
  else {
    if (piVar5 != (int *)0x200ec830) {
      do {
        piVar3 = piVar5;
        piVar5 = (int *)*piVar3;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0x200ec830);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200ec830;
  }
  *piVar1 = 0;
LAB_0ca456b8:
  iVar4 = FUN_0ca42720(piVar1 + 2);
  return -iVar4;
}



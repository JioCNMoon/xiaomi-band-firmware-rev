// FUN_0c3673ac @ 0xc3673ac  (thumb)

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

int FUN_0c3673ac(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar7;
  
  FUN_0ca4584c(0x200d3580);
  if ((cRam20102db0 != '\0') && (iVar3 = FUN_0c367f80(param_1,param_2,param_3), iVar3 == 0)) {
    puVar2 = (undefined1 *)FUN_0ca57fd4(param_3 + 0x10);
    if (puVar2 == (undefined1 *)0x0) {
      iVar3 = FUN_0c367338(3);
      if (iVar3 != 0) {
        FUN_0ca4ef40(3,0,0x2cc00f10);
      }
    }
    else {
      *puVar2 = (char)param_1;
      *(int *)(puVar2 + 4) = param_3;
      uVar7 = FUN_0c3480d8();
      *(undefined8 *)(puVar2 + 8) = uVar7;
      func_0x0c595e30(puVar2 + 0x10,param_2,param_3);
      iVar3 = FUN_0c353284(puVar2,0xc367371,0xc367361);
      if (iVar3 == 0) {
        FUN_0ca57f88(puVar2);
      }
    }
  }
  piVar1 = (int *)0x200d3580;
  if ((uRam200d3588 & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = uRam200d3588 & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if ((1 < uRam200d3598) || (-1 < (int)((uint)bRam200d3584 << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar1 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,piVar5,unaff_r7,in_lr);
LAB_0ca456b0:
    *piVar4 = *piVar1;
  }
  else {
    if (piVar5 != (int *)0x200d3580) {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0x200d3580);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam200d3580;
  }
  *piVar1 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(piVar1 + 2);
  return -iVar3;
}



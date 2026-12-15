// FUN_0c9b25bc @ 0xc9b25bc  (thumb)

int * FUN_0c9b25bc(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  char acStack_18 [4];
  int *in_stack_ffffffec;
  
  FUN_0c9b2588(acStack_18,param_1);
  if ((acStack_18[0] != '\0') &&
     (iVar2 = (**(code **)(**(int **)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x18) + 0x18))(),
     iVar2 == -1)) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    FUN_0c9b213c(iVar2,*(uint *)(iVar2 + 0x10) | 1);
  }
  iVar2 = *(int *)(*in_stack_ffffffec + -0xc);
  piVar3 = *(int **)((int)in_stack_ffffffec + iVar2 + 0x18);
  if (((piVar3 != (int *)0x0) && (*(int *)((int)in_stack_ffffffec + iVar2 + 0x10) == 0)) &&
     (*(int *)((int)in_stack_ffffffec + iVar2 + 4) << 0x12 < 0)) {
    iVar2 = (**(code **)(*piVar3 + 0x18))();
    piVar3 = (int *)(iVar2 + 1);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(*(int *)(*in_stack_ffffffec + -0xc) + (int)in_stack_ffffffec);
      uVar5 = piVar3[4];
      piVar3[4] = uVar5 | 1;
      if (((uVar5 | 1) & piVar3[5]) == 0) {
        return piVar3;
      }
      uVar6 = FUN_0ca47fd4();
      iVar4 = (int)((ulonglong)uVar6 >> 0x20);
      iVar2 = (int)uVar6;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(int *)(iVar2 + 0x18) = iVar4;
      *(undefined4 *)(iVar2 + 4) = 0x1002;
      *(undefined4 *)(iVar2 + 8) = 6;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0;
      *(undefined4 *)(iVar2 + 0x28) = 0;
      *(undefined4 *)(iVar2 + 0x2c) = 0;
      *(undefined4 *)(iVar2 + 0x30) = 0;
      *(undefined4 *)(iVar2 + 0x34) = 0;
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(uint *)(iVar2 + 0x10) = (uint)(iVar4 == 0);
      if ((-1 < iRam20120090 << 0x1f) && (iVar4 = FUN_0c9ca63c(0x20120090), iVar4 != 0)) {
        if ((-1 < iRam2012009c << 0x1f) && (iVar4 = FUN_0c9ca63c(0x2012009c), iVar4 != 0)) {
          FUN_0c9b687c(0x2011fc68,1);
          piRam201200a0 = (int *)0x201200a4;
          uRam201200a4 = 0x2011fc68;
          FUN_0c9ca6a0(0x2012009c);
        }
        iRam20120098 = *piRam201200a0;
        piVar3 = (int *)(iRam20120098 + 4);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
        piRam20120094 = (int *)0x20120098;
        FUN_0c9ca6a0(0x20120090);
      }
      piVar3 = (int *)(*piRam20120094 + 4);
      *(int *)(iVar2 + 0x1c) = *piRam20120094;
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      return (int *)(iVar2 + 0x1c);
    }
  }
  return piVar3;
}



// FUN_0c20fba8 @ 0xc20fba8  (thumb)

int * FUN_0c20fba8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  
  piVar1 = (int *)FUN_0c1d7adc();
  if (piVar1 != (int *)0x0) {
    uVar7 = FUN_0c1d7cd4(param_1,piVar1);
    if ((int)uVar7 < 0) {
      iVar2 = *(int *)(param_1 + 0xe4);
      iVar4 = *(int *)(iVar2 + 4);
      while (bVar6 = param_1 + 0xe0 != iVar2, iVar5 = iVar2, iVar2 = iVar4, bVar6) {
        while (*(char *)(iVar5 + 0x4c) != '\0') {
          bVar6 = param_1 + 0xe0 == iVar2;
          iVar5 = iVar2;
          iVar2 = *(int *)(iVar2 + 4);
          if (bVar6) {
            return (int *)0x0;
          }
        }
        FUN_0c1ba660(param_1,iVar5 + -8);
        iVar4 = *(int *)(iVar2 + 4);
      }
    }
    else {
      if (*piVar1 < 1) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar7 >> 0x20),piVar1,
                     0xfffffffd,param_4);
      }
      iVar2 = FUN_0c1e4218(param_1,piVar1);
      if ((-1 < iVar2) && (iVar2 = FUN_0c1e8d40(param_1,piVar1), -1 < iVar2)) {
        uVar8 = FUN_0c1c4928(param_1,piVar1);
        iVar2 = (int)(uVar8 >> 0x20);
        piVar3 = (int *)uVar8;
        if (iVar2 != 6) {
          if ((0xfffffff4ffffffff < uVar8) &&
             (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar2,piVar3,iVar2);
          }
          return piVar1;
        }
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xe4) + 4);
      iVar2 = *(int *)(param_1 + 0xe4);
      while (iVar5 = iVar4, param_1 + 0xe0 != iVar2) {
        if (*(char *)(iVar2 + 0x4f) == '\0') {
          FUN_0c1ba660(param_1,iVar2 + -8);
          iVar4 = *(int *)(iVar5 + 4);
          iVar2 = iVar5;
        }
        else {
          iVar4 = *(int *)(iVar5 + 4);
          iVar2 = iVar5;
        }
      }
    }
  }
  return (int *)0x0;
}



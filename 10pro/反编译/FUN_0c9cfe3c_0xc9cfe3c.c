// FUN_0c9cfe3c @ 0xc9cfe3c  (thumb)

void FUN_0c9cfe3c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  
  if ((*(char *)(param_1 + 0x45) < '\0') && (piVar6 = *(int **)(param_1 + 8), piVar6 != (int *)0x0))
  {
    iVar3 = piVar6[1];
    if (iVar3 != 0) {
      iVar1 = *piVar6;
      if (0 < iVar1) {
        iVar4 = 0;
        do {
          while (iVar7 = iVar4 * 8, *(int *)(iVar3 + iVar4 * 8 + 4) == 0) {
            iVar4 = iVar4 + 1;
            if (iVar1 <= iVar4) goto LAB_0c9cff2a;
          }
          aod_alarm_cb();
          iVar4 = iVar4 + 1;
          *(undefined4 *)(piVar6[1] + iVar7 + 4) = 0;
          iVar1 = *piVar6;
          iVar3 = piVar6[1];
        } while (iVar4 < iVar1);
LAB_0c9cff2a:
        if (iVar3 == 0) goto LAB_0c9cff32;
      }
      aod_alarm_cb(iVar3);
    }
LAB_0c9cff32:
    aod_alarm_cb(piVar6);
  }
  piVar6 = *(int **)(param_1 + 0x30);
  if (piVar6 == (int *)0x0) goto LAB_0c9cfe8c;
  iVar3 = piVar6[1];
  if (iVar3 != 0) {
    iVar1 = *piVar6;
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        while (iVar7 = iVar4 * 8, *(int *)(iVar3 + iVar4 * 8 + 4) == 0) {
          iVar4 = iVar4 + 1;
          if (iVar1 <= iVar4) {
            if (iVar3 != 0) goto LAB_0c9cff3a;
            goto LAB_0c9cfe86;
          }
        }
        aod_alarm_cb();
        iVar4 = iVar4 + 1;
        *(undefined4 *)(piVar6[1] + iVar7 + 4) = 0;
        iVar1 = *piVar6;
        iVar3 = piVar6[1];
      } while (iVar4 < iVar1);
      if (iVar3 == 0) goto LAB_0c9cfe86;
    }
LAB_0c9cff3a:
    aod_alarm_cb(iVar3);
  }
LAB_0c9cfe86:
  aod_alarm_cb(piVar6);
LAB_0c9cfe8c:
  uVar2 = (uint)*(ushort *)(param_1 + 0x50);
  if (uVar2 != 0) {
    uVar5 = 0;
    iVar3 = *(int *)(param_1 + 0x60);
    do {
      iVar1 = *(int *)(iVar3 + uVar5 * 0x10 + 0xc);
      while (iVar1 != 0) {
        iVar3 = uVar5 * 0x10;
        aod_alarm_cb();
        uVar5 = uVar5 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar3 + 0xc) = 0;
        uVar2 = (uint)*(ushort *)(param_1 + 0x50);
        if (uVar2 <= uVar5) goto LAB_0c9cfece;
        iVar3 = *(int *)(param_1 + 0x60);
        iVar1 = *(int *)(iVar3 + uVar5 * 0x10 + 0xc);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
LAB_0c9cfece:
  if (*(int *)(param_1 + 0x48) != 0) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}



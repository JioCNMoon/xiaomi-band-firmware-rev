// FUN_0c9cff4c @ 0xc9cff4c  (thumb)

void FUN_0c9cff4c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  bVar1 = *(byte *)(param_1 + 0xb);
  if (0x6f < bVar1) {
    FUN_0c130d20(3,0x2ccb33d8,0x2cb8991c,0x2cdbe3ac,param_4);
    return;
  }
  if (0xf < bVar1) {
    if ((((bVar1 & 0xf0) == 0x20) &&
        (((uVar3 = (uint)*(byte *)(param_1 + 0x14), (uVar3 & 3) == 3 || ((int)(uVar3 << 0x1f) < 0))
         || ((int)(uVar3 << 0x1e) < 0)))) && (*(int *)(param_1 + 0x18) != 0)) {
      aod_alarm_cb();
    }
    goto LAB_0c9cff66;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0c7a0478();
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    aod_alarm_cb();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  piVar6 = *(int **)(param_1 + 0x48);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (piVar6 == (int *)0x0) goto LAB_0c9cff66;
  }
  else {
    if (piVar6 == (int *)0x0) goto LAB_0c9cff66;
    iVar4 = piVar6[1];
    if (iVar4 != 0) {
      iVar2 = *piVar6;
      if (0 < iVar2) {
        iVar5 = 0;
        do {
          while (iVar7 = iVar5 * 8, *(int *)(iVar4 + iVar5 * 8 + 4) != 0) {
            aod_alarm_cb();
            iVar5 = iVar5 + 1;
            *(undefined4 *)(piVar6[1] + iVar7 + 4) = 0;
            iVar2 = *piVar6;
            iVar4 = piVar6[1];
            if (iVar2 <= iVar5) goto LAB_0c9cfff8;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
LAB_0c9cfff8:
        if (iVar4 == 0) goto LAB_0c9cff90;
      }
      aod_alarm_cb(iVar4);
    }
  }
LAB_0c9cff90:
  aod_alarm_cb(piVar6);
LAB_0c9cff66:
  aod_alarm_cb(param_1);
  return;
}



// FUN_0c7af044 @ 0xc7af044  (thumb)

void FUN_0c7af044(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  
  iVar3 = param_1[6];
  if (iVar3 == 0) {
    return;
  }
  iVar1 = param_1[0xe];
  uVar7 = *(undefined4 *)(*(int *)(*(int *)(*param_1 + 0x1c) + 0xc) + 8);
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      piVar6 = *(int **)(iVar3 + (param_1[0xd] + iVar5) * 4);
      if ((piVar6 != (int *)0x0) && (*piVar6 != 0)) {
        pbVar2 = *(byte **)(*(int *)(param_1[7] + 4) + iVar5 * 4);
        uVar4 = (uint)pbVar2 & 3;
        if (uVar4 == 0) {
          uVar4 = (uint)*pbVar2;
          if (uVar4 == 9) {
            uVar4 = (uint)*(byte **)(pbVar2 + 8) & 3;
            if (uVar4 != 0) goto LAB_0c7af08e;
            uVar4 = (uint)**(byte **)(pbVar2 + 8);
          }
          uVar4 = uVar4 & 3;
        }
LAB_0c7af08e:
        if (uVar4 == 2) {
          FUN_0c7a0cb8(uVar7,pbVar2,piVar6);
          FUN_0c7a1cc4(*piVar6);
          iVar1 = param_1[0xe];
        }
      }
      iVar5 = iVar5 + 1;
      if (iVar1 <= iVar5) break;
      iVar3 = param_1[6];
    } while( true );
  }
  if (param_1[0xc] != 0) {
    aod_alarm_cb();
  }
  if (param_1[10] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1[6]);
  param_1[6] = 0;
  return;
}



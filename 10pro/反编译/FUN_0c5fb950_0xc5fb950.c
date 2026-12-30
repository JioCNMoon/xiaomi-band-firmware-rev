// FUN_0c5fb950 @ 0xc5fb950  (thumb)

int FUN_0c5fb950(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iStack_34;
  int iStack_30;
  uint auStack_2c [2];
  
  uVar8 = 0;
  iVar7 = param_1;
  iVar5 = param_2;
  iVar13 = param_3;
  FUN_0c130d20(6,0x2cc01dd8,0x2cc018a8,0x2cd45280,param_1,param_2,param_3);
  iStack_30 = 0;
  auStack_2c[0] = 0;
  iVar2 = FUN_0c5fadc8(&iStack_30,auStack_2c);
  iVar1 = iStack_30;
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cc01d60,0x2cc018a8,0x2cd45280,iVar7,iVar5,iVar13);
    return 0;
  }
  uVar10 = param_3 * 900 + param_1;
  uVar11 = auStack_2c[0] / 0x4a8;
  uVar9 = param_3 * 900 + param_2;
  if (auStack_2c[0] < 0x4a8) {
    iStack_34 = 0;
  }
  else {
    iStack_34 = 0;
    iVar7 = iStack_30;
LAB_0c5fb9c2:
    do {
      if (*(char *)(iVar7 + 0x14) < '\0') {
        FUN_0c130d20(6,0x2cc01df0,0x2cc018a8,0x2cd45280,*(undefined4 *)(iVar7 + 4),
                     *(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc),
                     (int)*(char *)(iVar7 + 0x13));
        uVar3 = uVar10;
        if (uVar9 <= uVar10) {
          uVar3 = uVar9;
        }
        iVar5 = *(char *)(iVar7 + 0x13) * 900;
        uVar12 = *(int *)(iVar7 + 8) + iVar5;
        uVar4 = uVar10;
        if (uVar10 < uVar9) {
          uVar4 = uVar9;
        }
        if (uVar12 <= uVar3) {
          uVar3 = uVar12;
        }
        uVar6 = iVar5 + *(int *)(iVar7 + 0xc);
        if (uVar4 < uVar12) {
          uVar4 = uVar12;
        }
        if (uVar6 <= uVar3) {
          uVar3 = uVar6;
        }
        if (uVar4 < uVar6) {
          uVar4 = uVar6 - uVar3;
        }
        else {
          uVar4 = uVar4 - uVar3;
        }
        if (uVar4 < (uint)(((param_2 - param_1) + *(int *)(iVar7 + 0xc)) - *(int *)(iVar7 + 8))) {
          FUN_0c130d20(6,0x2cc01cf0,0x2cc018a8,0x2cd45334,uVar10,uVar9,uVar12,uVar6);
          uVar8 = uVar8 + 1;
          iStack_34 = iStack_34 + *(int *)(iVar7 + 4);
          iVar7 = iVar7 + 0x4a8;
          if (uVar11 <= uVar8) break;
          goto LAB_0c5fb9c2;
        }
      }
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0x4a8;
    } while (uVar8 < uVar11);
  }
  aod_alarm_cb(iVar1);
  return iStack_34;
}



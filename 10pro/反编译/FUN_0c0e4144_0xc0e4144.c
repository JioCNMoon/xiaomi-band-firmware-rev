// FUN_0c0e4144 @ 0xc0e4144  (thumb)

uint FUN_0c0e4144(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_r1;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  piVar3 = param_1;
  if (param_1[0x39] == 0) {
LAB_0c0e421a:
    if (*(code **)(*piVar3 + 8) == (code *)0x0) {
      uVar7 = 0xffffffda;
    }
    else {
      uVar7 = (**(code **)(*piVar3 + 8))();
      if (*(ushort *)(param_1 + 0x36) == uVar7) {
        return uVar7;
      }
    }
    FUN_0c130d20(3,0x2cb246e4,0x2ccbe40c);
  }
  else {
    uVar9 = FUN_0c67e758(param_3,param_4,(short)param_1[0x36],0);
    iVar4 = (int)((ulonglong)uVar9 >> 0x20);
    uVar2 = (uint)uVar9;
    iVar8 = uVar2 * 8;
    do {
      iVar6 = param_1[0x3b];
      if ((int)((iVar4 - iVar6) - (uint)(uVar2 < (uint)param_1[0x3a])) < 0 ==
          (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar2 < (uint)param_1[0x3a])))) {
        return 0xffffffe4;
      }
      pcVar5 = *(code **)(*param_1 + 8);
      if (pcVar5 != (code *)0x0) {
        uVar7 = (uint)*(ushort *)(param_1 + 0x36);
        lVar1 = (ulonglong)*(uint *)(param_1[0x39] + iVar8) * (ulonglong)uVar7;
        uVar10 = (*pcVar5)(*param_1,pcVar5,(int)lVar1,
                           uVar7 * *(int *)(param_1[0x39] + iVar8 + 4) +
                           (int)((ulonglong)lVar1 >> 0x20),uVar7,param_5);
        pcVar5 = (code *)((ulonglong)uVar10 >> 0x20);
        if ((uint)*(ushort *)(param_1 + 0x36) == (uint)uVar10) {
          return (uint)uVar10;
        }
      }
      uVar7 = FUN_0c0e3d10(param_1,pcVar5,uVar2,iVar4);
      if ((int)uVar7 < 0) {
        FUN_0c130d20(3,0x2cb24710,0x2ccbe40c,uVar7,uVar9);
        return uVar7;
      }
      pcVar5 = *(code **)(*param_1 + 0x18);
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(*param_1,pcVar5,*(undefined4 *)(param_1[0x39] + iVar8),
                  ((undefined4 *)(param_1[0x39] + iVar8))[1]);
      }
      uVar7 = param_1[0x3a];
      iVar6 = param_1[0x3b];
      if ((int)((iVar4 - iVar6) - (uint)(uVar2 < uVar7)) < 0 ==
          (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)(uVar2 < uVar7)))) {
        piVar3 = (int *)FUN_0c124180(0x2cb24464,0xb7,0);
        goto LAB_0c0e421a;
      }
      param_1[0x3a] = uVar7 - 1;
      param_1[0x3b] = iVar6 + -1 + (uint)(uVar7 != 0);
      func_0x0c4c7d80(param_1[0x39] + iVar8,param_1[0x39] + iVar8 + 8,((uVar7 - 1) - uVar2) * 8);
      uVar7 = FUN_0c0e4038(param_1,extraout_r1,uVar2,iVar4);
    } while (-1 < (int)uVar7);
    FUN_0c130d20(3,0x2cb24744,0x2ccbe40c);
  }
  return uVar7;
}



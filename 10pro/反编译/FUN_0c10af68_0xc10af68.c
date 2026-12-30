// FUN_0c10af68 @ 0xc10af68  (thumb)

undefined4 FUN_0c10af68(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int unaff_r5;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined8 uVar11;
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (*(ushort *)(param_1 + 0x20) <= param_2)) {
    FUN_0c124180(0x2cb26e4c,0x486,0);
  }
  else {
    unaff_r5 = *(int *)(*(int *)(param_1 + 0x24) + param_2 * 8);
    if (unaff_r5 != 0) {
      iVar1 = func_0x0c4c85b0(*(undefined4 *)(*(int *)(param_1 + 0x24) + param_2 * 8 + 4));
      iVar1 = iVar1 + *param_3 + *(int *)(unaff_r5 + 0x14);
      *param_3 = iVar1 + 1;
      if (*(char *)(unaff_r5 + 0x18) != '\x01') {
        uVar7 = *(int *)(unaff_r5 + 0x14) + (uint)*(ushort *)(unaff_r5 + 0x20) * -8;
        uVar9 = uVar7 >> 3;
        uVar4 = param_3[4];
        *param_3 = iVar1 + 0x29;
        param_3[1] = param_3[1] + uVar7;
        param_3[4] = uVar4 + uVar9;
        param_3[5] = param_3[5] + (uint)CARRY4(uVar4,uVar9);
        return 0;
      }
      *param_3 = iVar1 + 0x2d;
      uVar4 = param_3[2];
      param_3[1] = (*(int *)(unaff_r5 + 0x14) + param_3[1]) - *(int *)(unaff_r5 + 0x24);
      param_3[2] = uVar4 + 1;
      param_3[3] = param_3[3] + (uint)(0xfffffffe < uVar4);
      return 0;
    }
  }
  uVar11 = FUN_0c124180(0x2cb26e4c,0x48b,unaff_r5);
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  iVar1 = (int)uVar11;
  iVar5 = *(int *)(iVar1 + 0x24);
  piVar10 = (int *)(iVar5 + iVar2 * 8);
  if (piVar10[1] != 0) {
    aod_alarm_cb();
    iVar5 = *(int *)(iVar1 + 0x24);
    piVar10 = (int *)(iVar5 + iVar2 * 8);
  }
  iVar8 = *piVar10;
  iVar3 = *(ushort *)(iVar1 + 0x20) - 1;
  if (iVar2 != iVar3) {
    piVar6 = (int *)(iVar5 + iVar3 * 8);
    iVar2 = piVar6[1];
    *piVar10 = *piVar6;
    piVar10[1] = iVar2;
  }
  *(short *)(iVar1 + 0x20) = (short)iVar3;
  if (*(char *)(iVar8 + 0x18) == '\x01') {
    if (*(char *)(iVar8 + 0x19) != '\0') {
      *(byte *)(iVar8 + 0x20) = *(byte *)(iVar8 + 0x20) | 1;
      return 3;
    }
    aod_alarm_cb(*(undefined4 *)(iVar8 + 0x28));
  }
  else {
    aod_alarm_cb(*(undefined4 *)(iVar8 + 0x24));
  }
  FUN_0c126a00(iVar8);
  aod_alarm_cb(iVar8);
  return 2;
}



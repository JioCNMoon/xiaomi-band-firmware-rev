// FUN_0c372ce8 @ 0xc372ce8  (thumb)

void FUN_0c372ce8(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  *(undefined1 *)(param_1 + 2) = 1;
  state_off(*param_1,param_1[1]);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  iVar3 = 0;
  uVar2 = 60000;
  FUN_0c67e7f8(uStack_30 * 1000 + uVar1,
               ((iStack_2c +
                ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
                 (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1));
  piVar8 = (int *)param_1[1];
  piVar8[1] = -iVar3 - (uint)(0xea6a < uVar2);
  *piVar8 = 0xea6a - uVar2;
  hr_mode_state(*param_1,param_1[1]);
  lVar11 = FUN_0c131664(0);
  FUN_0c36f560();
  lVar12 = FUN_0c36f580();
  uVar4 = (uint)(lVar11 - lVar12);
  uVar1 = (uint)((ulonglong)(lVar11 - lVar12) >> 0x20);
  uVar2 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | uVar1 * 0x10 & 0xfffffff) + (uVar1 >> 0x18) +
          ((int)uVar1 >> 0x1f & 0xdU)) % 0xf + ((int)uVar1 >> 0x1f & 0xfffffff2U);
  lVar11 = (ulonglong)(uVar4 - uVar2) * 0xeeeeeeef;
  uVar5 = (uint)lVar11;
  if ((int)(((uVar1 - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2)) * -0x11111111 +
            (uVar4 - uVar2) * -0x11111112 + (int)((ulonglong)lVar11 >> 0x20)) < 0) {
    uVar5 = uVar5 + 3;
  }
  *(short *)((int)param_1 + 10) = (short)(uVar5 >> 2);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar1 = uStack_30;
  uVar6 = param_1[4];
  uVar4 = (uint)*(ushort *)((int)param_1 + 10);
  puVar7 = (undefined4 *)param_1[1];
  uVar9 = *puVar7;
  uVar10 = puVar7[1];
  uVar2 = uStack_30;
  FUN_0c130d20(6,0x2cb72478,0x2cb723c4,puVar7,uVar9,uVar10,uVar4,uVar6,uStack_30);
  uVar5 = ((uint *)param_1[1])[1];
  if (uVar5 != 0 || uVar5 < (58999 < *(uint *)param_1[1])) {
    iVar3 = uVar1 - param_1[4];
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (0x3a < iVar3) {
      FUN_0c130d20(6,0x2cb72498,0x2cb723c4,param_1[4],uVar9,uVar10,uVar4,uVar6,uVar2);
      FUN_0c372ba8(param_1,0);
      *(undefined1 *)(param_1 + 2) = 0;
      return;
    }
  }
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}



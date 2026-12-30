// FUN_0c29e584 @ 0xc29e584  (thumb)

undefined4
FUN_0c29e584(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,ushort *param_5
            )

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_48;
  
  if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) {
    iVar10 = *(int *)(param_1 + 0x30);
    iVar11 = *(int *)(param_1 + 0x34);
    uVar1 = *(ushort *)(param_1 + 0x2c);
    uVar2 = *(ushort *)(param_1 + 0x122);
    puVar8 = (undefined4 *)(param_1 + 0x24);
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x50);
    uVar2 = *(ushort *)(param_1 + 0x124);
    puVar8 = (undefined4 *)(param_1 + 0x48);
    iVar10 = *(int *)(param_1 + 0x54);
    iVar11 = *(int *)(param_1 + 0x58);
  }
  uVar9 = (uint)uVar2;
  uVar3 = puVar8[1];
  uVar4 = puVar8[5];
  uVar5 = puVar8[6];
  uVar6 = puVar8[7];
  uVar7 = puVar8[8];
  if (uVar9 < uVar1) {
    uStack_48 = CONCAT22((short)((uint)puVar8[2] >> 0x10),uVar1);
    *param_4 = *puVar8;
    param_4[1] = uVar3;
    param_4[2] = uStack_48;
    param_4[3] = iVar10;
    param_4[4] = iVar11;
    param_4[5] = uVar4;
    param_4[6] = uVar5;
    param_4[7] = uVar6;
    param_4[8] = uVar7;
    *param_5 = uVar2;
    uVar3 = (**(code **)(param_1 + 0x240))
                      (param_1,*(int *)(iVar11 + uVar9 * 8) - *(int *)(iVar10 + uVar9 * 8),
                       *(int *)(iVar11 + uVar9 * 8 + 4) - *(int *)(iVar10 + uVar9 * 8 + 4));
    uVar4 = pmu_rtc_calendar_data_valid_check
                      (uVar3,(int)*(short *)(param_1 + 0x12e),*(undefined4 *)(param_1 + 0x238));
    *param_2 = uVar4;
    uVar3 = pmu_rtc_calendar_data_valid_check
                      (uVar3,(int)*(short *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x238));
    *param_3 = uVar3;
    return 0;
  }
  if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
  *param_5 = 0;
  return 1;
}



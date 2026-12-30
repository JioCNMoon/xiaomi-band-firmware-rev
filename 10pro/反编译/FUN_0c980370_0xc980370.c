// FUN_0c980370 @ 0xc980370  (thumb)

undefined8 FUN_0c980370(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  lVar10 = FUN_0c9e4a84();
  if ((param_1 == (int *)0x0) || (param_1[3] == 0)) {
    FUN_0c130d20(3,0x2cca9890,0x2cca920c,0x2cdb92e8);
    return 1;
  }
  if ((*param_1 == 0 && param_1[1] == 0) && ((char)param_1[4] != '\0')) {
    FUN_0c130d20(3,0x2cca98c0,0x2cca920c,0x2cdb92e8);
    return 1;
  }
  puVar3 = (undefined4 *)async_complete_screen_state_change(1,0xc0);
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = async_complete_screen_state_change(1,0x18);
    puVar3[0x26] = iVar4;
    if (iVar4 != 0) {
      *puVar3 = 5;
      puVar3[1] = 0;
      uVar1 = uRam20125700;
      puVar3[2] = puVar3;
      FUN_0c223994(uVar1,puVar3 + 2);
      iVar4 = (int)puRam2013dbd8;
      puVar2 = puVar3 + 0x24;
      puVar3[0x24] = puRam2013dbd8;
      puRam2013dbd8 = puVar2;
      puVar3[0x25] = 0x2013dbd8;
      *(undefined4 **)(iVar4 + 4) = puVar3 + 0x24;
      piVar5 = (int *)puVar3[0x26];
      iVar4 = param_1[1];
      iVar9 = param_1[2];
      iVar8 = param_1[3];
      *piVar5 = *param_1;
      piVar5[1] = iVar4;
      piVar5[2] = iVar9;
      piVar5[3] = iVar8;
      iVar4 = param_1[5];
      piVar5[4] = param_1[4];
      piVar5[5] = iVar4;
      *(undefined2 *)(puVar3 + 0x29) = 0xffff;
      *(undefined1 *)(puVar3 + 0x2e) = 0;
      uVar7 = *(uint *)puVar3[0x26];
      uVar6 = ((uint *)puVar3[0x26])[1];
      *(longlong *)(puVar3 + 0x2a) =
           lVar10 + CONCAT44((uVar6 + ((((uVar6 << 5 | uVar7 >> 0x1b) - uVar6) -
                                       (uint)(uVar7 * 0x20 < uVar7)) * 4 | uVar7 * 0x1f >> 0x1e) +
                                      (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 | uVar7 * 0x7d >> 0x1d,
                             uVar7 * 1000);
      uVar11 = FUN_0c97f4b0(puVar3);
      FUN_0c130d20(6,0x2cca98fc,0x2cca920c,0x2cdb92e8,uVar11,0,uVar7);
      return uVar11;
    }
    aod_alarm_cb(puVar3);
  }
  FUN_0c130d20(3,0x2cca9938,0x2cca920c,0x2cdb92e8);
  return 2;
}



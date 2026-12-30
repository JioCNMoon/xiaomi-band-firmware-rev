// FUN_0c0e3178 @ 0xc0e3178  (thumb)

undefined4 FUN_0c0e3178(ushort *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  if (param_1 != (ushort *)0x0) {
    lv_cache_entry_dec_ref(param_1 + 0xc);
    uVar5 = (uint)param_1[0x2a];
    if (uVar5 != 0) {
      uVar8 = *(uint *)(param_1 + 0x2c);
      iVar9 = *(int *)(param_1 + 0x2e);
      uVar6 = (uint)param_1[5];
      iVar3 = 0;
      uVar4 = uVar6;
      FUN_0c67e758(uVar8,iVar9);
      if (uVar4 != 0 || iVar3 != 0) goto LAB_0c0e3238;
      uVar4 = uVar5 - uVar6 * (uVar5 / uVar6) & 0xffff;
      iVar3 = *(int *)(param_1 + 0x28);
      if (uVar4 != 0) {
        iVar7 = uVar6 - uVar4;
        if (iVar7 != 0) {
          (**(code **)(param_1 + 10))
                    (*(undefined4 *)(param_1 + 6),uVar5 * *param_1 + iVar3,uVar5 + uVar8,
                     iVar9 + (uint)CARRY4(uVar5,uVar8),iVar7);
          uVar8 = *(uint *)(param_1 + 0x2c);
          iVar9 = *(int *)(param_1 + 0x2e);
          uVar5 = (uint)param_1[0x2a];
          iVar3 = *(int *)(param_1 + 0x28);
        }
        uVar4 = uVar5 + iVar7;
        uVar5 = uVar4 & 0xffff;
        param_1[0x2a] = (ushort)uVar4;
      }
      uVar5 = (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 6),iVar3,uVar8,iVar9,uVar5);
      if (uVar5 != param_1[0x2a]) {
        FUN_0c130d20(3,0x2cb2440c,0x2ccbe3f0,uVar5);
      }
      param_1[0x2c] = 0xffff;
      param_1[0x2d] = 0xffff;
      param_1[0x2e] = 0xffff;
      param_1[0x2f] = 0xffff;
      param_1[0x2a] = 0;
    }
    uVar2 = FUN_0c12697c(param_1 + 0xc);
    return uVar2;
  }
  FUN_0c124180(0x2cb243e8,0xbb,0);
LAB_0c0e3238:
  iVar3 = FUN_0c124180(0x2cb243e8,0x92,0);
  iVar3 = *(int *)(iVar3 + 0x18);
  if (iVar3 == 0) {
    uVar2 = FUN_0c124180(0x2cb24464,0xdf,0);
    return uVar2;
  }
  sVar1 = *(short *)(iVar3 + 0xda);
  if (sVar1 == 0) {
    iVar9 = report_screen_on_count_power_event(*(undefined4 *)(iVar3 + 8));
    *(int *)(iVar3 + 0xe0) = iVar9;
    if (iVar9 == 0) {
      FUN_0c130d20(3,0x2cb244ac,0x2ccbe460);
      return 0xfffffff4;
    }
  }
  *(short *)(iVar3 + 0xda) = sVar1 + 1;
  return 0;
}



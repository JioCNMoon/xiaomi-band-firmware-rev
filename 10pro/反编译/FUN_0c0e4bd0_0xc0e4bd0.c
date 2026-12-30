// FUN_0c0e4bd0 @ 0xc0e4bd0  (thumb)

undefined4 *
FUN_0c0e4bd0(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 *unaff_r4;
  uint uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  if (param_1 == 0) {
    FUN_0c124180(0x2cb247d4,0x34c,0);
  }
  else {
    unaff_r4 = (undefined4 *)screen_init(0xa8);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb24938,0x2ccbe4dc);
      return (undefined4 *)0x0;
    }
    iVar2 = (**(code **)(param_1 + 0x10))(param_1,0x601,unaff_r4 + 0xd);
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cb24978,0x2ccbe4dc);
      aod_alarm_cb(unaff_r4);
      return (undefined4 *)0x0;
    }
    uVar6 = (uint)unaff_r4[0xe] / (uint)unaff_r4[0xd];
    uVar7 = uVar6 & 0xffff;
    *(short *)(unaff_r4 + 0xc) = (short)uVar6;
    if (unaff_r4[0xe] == unaff_r4[0xd] * (uVar6 & 0xffff)) {
      uVar8 = FUN_0c67e758(uVar7 + param_3 + -1,
                           (param_4 + (uint)CARRY4(uVar7,param_3)) - (uint)(uVar7 + param_3 == 0),
                           uVar7,0);
      iVar2 = (int)(uVar8 >> 0x20);
      uVar6 = (uint)uVar8;
      uVar9 = FUN_0c67e758(param_3 + param_5,param_4 + param_6 + (uint)CARRY4(param_3,param_5),uVar7
                           ,0);
      iVar4 = (int)((ulonglong)uVar9 >> 0x20);
      uVar3 = (uint)uVar9;
      if ((int)((iVar2 - iVar4) - (uint)(uVar6 < uVar3)) < 0 !=
          (SBORROW4(iVar2,iVar4) != SBORROW4(iVar2 - iVar4,(uint)(uVar6 < uVar3)))) {
        if (-iVar4 < (int)(uint)((uint)unaff_r4[0xf] < uVar3)) {
          FUN_0c130d20(3,0x2cb249c0,0x2ccbe4dc);
          aod_alarm_cb(unaff_r4);
          return (undefined4 *)0x0;
        }
        *unaff_r4 = &UNK_0c1a46f5;
        unaff_r4[1] = &UNK_0c1a4aed;
        unaff_r4[2] = &UNK_0c1a4a79;
        puVar5 = *(undefined **)(param_1 + 0xc);
        if (puVar5 != (undefined *)0x0) {
          puVar5 = &UNK_0c1a4641;
        }
        unaff_r4[0xf] = uVar3 - uVar6;
        lVar1 = (ulonglong)uVar7 * (uVar8 & 0xffffffff);
        unaff_r4[10] = (int)lVar1;
        unaff_r4[0xb] = uVar7 * iVar2 + (int)((ulonglong)lVar1 >> 0x20);
        unaff_r4[4] = &UNK_0c1a4899;
        unaff_r4[5] = &UNK_0c1a49e1;
        unaff_r4[8] = param_1;
        unaff_r4[6] = &UNK_0c1a499d;
        unaff_r4[7] = 0x2cb249e0;
        iVar2 = (int)puRam200ee8a4;
        unaff_r4[3] = puVar5;
        if (iVar2 != 0) {
          unaff_r4[0x29] = 0;
          do {
            iVar4 = iVar2;
            iVar2 = *(int *)(iVar4 + 0xa4);
          } while (iVar2 != 0);
          *(undefined4 **)(iVar4 + 0xa4) = unaff_r4;
          return unaff_r4;
        }
        puRam200ee8a4 = unaff_r4;
        return unaff_r4;
      }
      goto LAB_0c0e4ce2;
    }
  }
  FUN_0c124180(0x2cb247d4,0x368,0);
LAB_0c0e4ce2:
  FUN_0c130d20(3,0x2cb2499c,0x2ccbe4dc);
  aod_alarm_cb(unaff_r4);
  return (undefined4 *)0x0;
}



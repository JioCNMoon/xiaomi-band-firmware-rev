// FUN_0c9d2608 @ 0xc9d2608  (thumb)

undefined4 FUN_0c9d2608(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int *param_5)

{
  ushort uVar1;
  byte *pbVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint *puVar6;
  
  uStack_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if ((param_2 == 0) || (param_5 == (int *)0x0)) {
    FUN_0c130d20(3,0x2ccb3d9c,0x2cb8991c,0x2cdbe77c);
    return 0xffffffff;
  }
  pbVar2 = (byte *)FUN_0c9d09c4();
  if (pbVar2 == (byte *)0x0) {
    FUN_0c130d20(3,0x2ccb3d74,0x2cb8991c,0x2cdbe77c);
    return 0xffffffff;
  }
  uVar10 = (uint)pbVar2[1];
  if (uVar10 <= param_4) {
    FUN_0c130d20(3,0x2ccb3db4,0x2cb8991c,0x2cdbe77c,param_4,uVar10);
    aod_alarm_cb(pbVar2);
    return 0xffffffff;
  }
  uVar7 = ((uint)*(ushort *)(pbVar2 + 2) << 0x1b) >> 0x1d;
  if ((((uint)*(ushort *)(pbVar2 + 2) << 0x16) >> 0x18 & 6) != 0) {
    FUN_0c130d20(3,0x2ccb3c38,0x2cb8991c,0x2cdbe77c,uVar7);
    return 0xffffffff;
  }
  iVar8 = iStack_48 + 0xc;
  if (uVar7 == 1) {
    puVar4 = (uint *)FUN_0c9d08f0(param_1,iVar8,uVar10 * 4);
    if (puVar4 == (uint *)0x0) {
      aod_alarm_cb(pbVar2);
      FUN_0c130d20(3,0x2ccb3df0,0x2cb8991c,0x2cdbe77c);
      return 0xffffffff;
    }
    uVar11 = param_4;
    if (param_4 != 0) {
      uVar11 = 0;
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        uVar11 = uVar11 + (*puVar5 & 0xffffff);
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + param_4);
    }
    iVar8 = uVar10 * 4 + iVar8 + uVar11;
    uVar10 = puVar4[param_4] & 0xffffff;
    FUN_0c9d099c();
  }
  else {
    uVar10 = *(uint *)(pbVar2 + 8) / uVar10;
    iVar8 = uVar10 * param_4 + iVar8;
  }
  iVar8 = FUN_0c9d0854(param_1,iVar8,uVar10);
  if (iVar8 == 0) {
    aod_alarm_cb(pbVar2);
    FUN_0c130d20(3,0x2ccb3e10,0x2cb8991c,0x2cdbe77c);
    return 0xffffffff;
  }
  uVar11 = (uint)*pbVar2;
  if ((uVar11 < 0x11) && (*(char *)(uVar11 + 0x2cdbe810) != '\0')) {
    uVar1 = *(ushort *)(pbVar2 + 4);
    iVar3 = func_0x0ca00dd8();
    uVar9 = 0;
    if (*pbVar2 < 0x11) {
      uVar9 = *(undefined1 *)(*pbVar2 + 0x2cdbe810);
    }
    uStack_40 = *(undefined4 *)(pbVar2 + 4);
    uStack_44._0_2_ = CONCAT11(uVar9,(undefined1)uStack_44);
    uStack_3c = CONCAT22(uStack_3c._2_2_,(short)((uint)uVar1 * iVar3 + 7 >> 3));
    if (uVar7 == 1) {
      uStack_38 = 0;
      iStack_34 = 0;
      iVar3 = FUN_0c9d1ec4(iVar8,uVar10);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2ccb3e30,0x2cb8991c,0x2cdbe77c);
        goto LAB_0c9d271e;
      }
      uStack_38 = (uint)(*(int *)(iVar8 + 4) << 4) >> 8;
      iStack_34 = iVar3;
    }
    else {
      iVar3 = 0;
      uStack_38 = uVar10;
      iStack_34 = iVar8;
    }
    iVar8 = FUN_0c404c98(&uStack_44);
    if (iVar8 != 0) {
      *param_5 = iVar8;
      charCodeAt(iVar3);
      aod_alarm_cb(pbVar2);
      return 0;
    }
    FUN_0c130d20(3,0x2ccb3d28,0x2cb8991c,0x2cdbe77c);
  }
  else {
    FUN_0c130d20(3,0x2ccb3c14,0x2cb8991c,0x2cdbe77c,uVar11);
LAB_0c9d271e:
    iVar3 = 0;
  }
  charCodeAt(iVar3);
  aod_alarm_cb(pbVar2);
  return 0xffffffff;
}



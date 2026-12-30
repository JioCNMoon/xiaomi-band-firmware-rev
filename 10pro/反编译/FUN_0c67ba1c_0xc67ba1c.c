// FUN_0c67ba1c @ 0xc67ba1c  (thumb)

undefined4 FUN_0c67ba1c(int *param_1)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  undefined4 uStack_224;
  undefined1 auStack_21c [504];
  
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52688,0x2cba5d60);
    return 0xffffffff;
  }
  iVar11 = *param_1;
  if ((iVar11 == 0) || (iVar9 = param_1[1], iVar9 == 0)) {
    FUN_0c130d20(6,0x2cc1d2c8,0x2cd52688);
LAB_0c67bbfa:
    aod_alarm_cb(param_1);
    cRam20128e67 = 1;
    return 0xffffffff;
  }
  func_0x0c4c8980(auStack_21c,0,500);
  uVar3 = uRam2cc1d3d0;
  uVar1 = (undefined2)uRam2cc1d3d4;
  uVar7 = (uint)uRam2cc1d3d4 >> 0x10;
  piVar4 = (int *)async_complete_screen_state_change(1,8);
  if (piVar4 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc19eac,0x2cd52688,0x2cbee094);
    return 0xffffffff;
  }
  uVar8 = iVar9 + 7;
  puVar5 = (undefined4 *)async_complete_screen_state_change(1,uVar8);
  *piVar4 = (int)puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    aod_alarm_cb(piVar4);
    goto LAB_0c67bbfa;
  }
  uStack_224._3_1_ = (undefined1)((uint)uVar3 >> 0x18);
  uStack_224._0_3_ = CONCAT12((char)iVar9 + '\x03',(short)uVar3);
  *(undefined2 *)(puVar5 + 1) = uVar1;
  *puVar5 = uStack_224;
  *(char *)((int)puVar5 + 6) = (char)uVar7;
  func_0x0c4c8db0((int)puVar5 + 7,iVar11,iVar9);
  sVar2 = sRam20128d5e;
  piVar4[1] = uVar8;
  if (sVar2 != 0) {
    FUN_0c6755c8();
    sRam20128d5e = 0;
    FUN_0c130d20(6,0x2cc1b6dc,0x2cd52688,0);
  }
  if ((cRam20128e67 == '\0') && (uVar8 != 0)) {
    uVar7 = 0;
    uVar6 = uVar8;
    do {
      if (uVar6 < 8) break;
      uVar7 = uVar7 + 1 & 0xff;
      uVar6 = uVar8 + uVar7 * -8;
    } while (uVar7 <= uVar8 >> 3);
    iVar11 = FUN_0c65d9b0(puVar5,uVar8 & 0xffff);
    if (iVar11 == 0) {
      FUN_0c130d20(6,0x2cc1d2ec,0x2cd52688,0x1047);
LAB_0c67bb10:
      uVar10 = 6;
      goto LAB_0c67bb14;
    }
    FUN_0c130d20(6,0x2cc1d310,0x2cd52688);
    uRam20128e6e = 1;
    iVar11 = FUN_0c65d384(1,9000,auStack_21c);
    FUN_0c130d20(6,0x2cc1d338,0x2cd52688,iVar11);
    if (iVar11 == 0) {
      iVar11 = FUN_0c65d9b0(puVar5,uVar8 & 0xffff);
      FUN_0c130d20(6,0x2cc1d368,0x2cd52688,iVar11);
      if (iVar11 == 0) goto LAB_0c67bb10;
      YUV_TILED_INPUT(0x3939392d,0x2cc1d398,iVar11);
    }
    else {
      YUV_TILED_INPUT(0x3939392d,0x2cc1d3b4,iVar11);
    }
  }
  uVar10 = 7;
LAB_0c67bb14:
  uRam20128e6e = uVar10;
  aod_alarm_cb(puVar5);
  aod_alarm_cb(piVar4);
  uRam20128e69 = 0;
  uRam20128e68 = uVar10;
  iVar11 = FUN_0c6751c4(iRam200e0bac + 0xa8,0x22);
  if (iVar11 < 0) {
    FUN_0c130d20(3,0x2cc1d258,0x2cd52688);
  }
  cRam20128e67 = 1;
  aod_alarm_cb(param_1);
  FUN_0c65e1d0(0);
  return 0;
}



// bt_sal_stop_discovery @ 0xc1f62ed  (thumb)

undefined4 bt_sal_stop_discovery(uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 uStack_20;
  
  uStack_50 = param_1[2];
  uStack_4c = param_1[3];
  uStack_48 = param_1[4];
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uStack_54 = (uVar1 + ((((uVar1 << 5 | uVar2 >> 0x1b) - uVar1) - (uint)(uVar2 * 0x20 < uVar2)) * 4
                       | uVar2 * 0x1f >> 0x1e) + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
              uVar2 * 0x7d >> 0x1d;
  iStack_58 = uVar2 * 1000;
  uStack_44 = 0;
  func_0x0cb51618(&iStack_58,auStack_40);
  param_2[1] = uStack_34;
  param_2[2] = uStack_30;
  *(undefined1 *)(param_2 + 4) = uStack_20;
  *param_2 = uStack_38;
  func_0x0cb515c0(auStack_40);
  param_2[3] = uStack_38;
  *(undefined1 *)((int)param_2 + 0x11) = uStack_20;
  return 0;
}



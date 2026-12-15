// bt_sal_set_inquiry_scan_parameters @ 0xc1f63c9  (thumb)

void bt_sal_set_inquiry_scan_parameters(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = param_1[2];
  uStack_1c = param_1[3];
  uStack_18 = param_1[4];
  uStack_14 = 0;
  uVar2 = *param_1;
  uVar1 = param_1[1];
  uStack_24 = (uVar1 + ((((uVar1 << 5 | uVar2 >> 0x1b) - uVar1) - (uint)(uVar2 * 0x20 < uVar2)) * 4
                       | uVar2 * 0x1f >> 0x1e) + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
              uVar2 * 0x7d >> 0x1d;
  iStack_28 = uVar2 * 1000;
  func_0x0cb514b4(&iStack_28);
  return;
}



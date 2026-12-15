// lvx_reminder_navigate @ 0xc5bb3d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lvx_reminder_navigate(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_2 != 0x19) {
    return 0;
  }
  func_0x0ca4ef40(6,0,_DAT_0c5bb514,_DAT_0c5bb518,*(undefined1 *)(param_1 + 0x19c));
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_2c = 3;
  iStack_44 = 0;
  iStack_40 = 0;
  uStack_34 = 0;
  uStack_48 = 0;
  uStack_30 = 0;
  uStack_3c = 0;
  func_0x0ca61a5c(1,&uStack_48);
  iVar7 = iStack_44 +
          ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
           (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
  uVar6 = (int)((longlong)_DAT_0c5bb530 * (longlong)iStack_40 >> 0x26) - (iStack_40 >> 0x1f);
  uStack_34 = func_0x0ca9dd58(uStack_48 * 1000000 + uVar6,
                              iStack_44 +
                              (((iVar7 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar7) -
                              (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                              (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                              ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar6),
                              _DAT_0c5bb51c,0);
  bVar1 = *(byte *)(param_1 + 0x19c);
  uVar6 = (uint)bVar1;
  if (uVar6 != 0) {
    uVar4 = *(int *)(param_1 + 0xa0) + 1;
    uVar5 = *(int *)(param_1 + 0x9c) + uVar6;
    *(uint *)(param_1 + 0x9c) = uVar5;
    *(uint *)(param_1 + 0xa0) = uVar4;
    uStack_2c._0_2_ = (ushort)(byte)uStack_2c;
    *(char *)(param_1 + 0x53) = (char)(uVar5 / uVar4);
    uStack_30 = uVar6;
    if (*(byte *)(param_1 + 0x54) < uVar6) {
      *(byte *)(param_1 + 0x54) = bVar1;
      func_0x0ca4ef40(6,0,_DAT_0c5bb52c,_DAT_0c5bb518,uVar6);
    }
    if (uVar6 < *(byte *)(param_1 + 0x55)) {
      *(byte *)(param_1 + 0x55) = bVar1;
      func_0x0ca4ef40(6,0,_DAT_0c5bb528,_DAT_0c5bb518,uVar6);
    }
    func_0x0c287554(*(undefined4 *)(param_1 + 0xbc),&uStack_34,*(undefined2 *)(_DAT_0c5bb524 + 4));
  }
  if (*(int *)(param_1 + 0x198) != 0) {
    func_0x0c5b4604(*(undefined4 *)(param_1 + 4));
    uVar3 = _DAT_0c5bb520;
    uVar2 = _DAT_0c5bb518;
    *(undefined4 *)(param_1 + 0x198) = 0;
    func_0x0ca4ef40(6,0,uVar3,uVar2);
  }
  return 0;
}



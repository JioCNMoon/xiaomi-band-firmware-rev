// FUN_0c4b72b8 @ 0xc4b72b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4b72b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_94 [4];
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 *puStack_88;
  undefined *puStack_80;
  undefined *puStack_74;
  undefined1 auStack_68 [6];
  undefined2 uStack_62;
  undefined1 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  param_1 = param_1 * 0x40;
  iVar2 = *(int *)(param_1 + 0x20113a3c);
  if (iVar2 == 0) {
    FUN_0c130d20(6,_FUN_0c4b737c,0x2cbb0238,0x2cd266e0);
    func_0x0c4c8980(auStack_68,0,0x2c);
    uStack_62 = 0x1d;
    uStack_60 = 2;
    puStack_54 = &UNK_0ca46249;
    puStack_48 = &UNK_0ca462d9;
    (*pcRam200eb6e4)(auStack_68);
    return;
  }
  func_0x0c4c8980(auStack_68,0,0x50);
  uStack_5c = *(undefined4 *)(param_1 + 0x20113a38);
  uStack_58 = *(undefined4 *)(param_1 + 0x20113a3c);
  puStack_54 = *(undefined **)(param_1 + 0x20113a40);
  uStack_50 = *(undefined4 *)(param_1 + 0x20113a44);
  uStack_4c = *(undefined4 *)(param_1 + 0x20113a48);
  puStack_48 = *(undefined **)(param_1 + 0x20113a4c);
  uStack_44 = *(undefined4 *)(param_1 + 0x20113a50);
  uStack_40 = *(undefined4 *)(param_1 + 0x20113a54);
  uStack_3c = *(undefined4 *)(param_1 + 0x20113a58);
  uStack_38 = *(undefined4 *)(param_1 + 0x20113a5c);
  uStack_34 = *(undefined4 *)(param_1 + 0x20113a60);
  uStack_30 = *(undefined4 *)(param_1 + 0x20113a64);
  uStack_2c = *(undefined4 *)(param_1 + 0x20113a68);
  uStack_28 = *(undefined4 *)(param_1 + 0x20113a6c);
  uStack_24 = *(undefined4 *)(param_1 + 0x20113a70);
  uStack_20 = *(undefined4 *)(param_1 + 0x20113a74);
  uVar1 = func_0x0c4c8dc0();
  FUN_0c130d20(6,0x2cbb025c,0x2cbb0238,0x2cd266e0,iVar2,uVar1);
  func_0x0c4c8980(auStack_94,0,0x2c);
  uStack_90 = 0x1d0001;
  uStack_8c = 2;
  puStack_80 = &UNK_0ca46249;
  puStack_74 = &UNK_0ca462d9;
  puStack_88 = auStack_68;
  (*pcRam200eb6e4)(auStack_94);
  return;
}



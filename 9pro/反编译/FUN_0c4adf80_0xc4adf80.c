// FUN_0c4adf80 @ 0xc4adf80  (thumb)

void FUN_0c4adf80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar6 = 0x200eaa98;
  iVar8 = *(int *)(param_1 * 0xc + 0x2c7acda0);
  iVar1 = param_1 * 0x78;
  uVar7 = (uint)*(byte *)(iVar1 + 0x200eab09);
  iVar9 = param_1;
  if (*(char *)(iVar1 + 0x200eab0b) != '\0') {
    iVar1 = FUN_0c4b2024(*(undefined4 *)(iVar1 + 0x200eab0c));
    if (iVar1 != 0) {
      func_0x0c434630(0x42,0x2c7ac4b7,param_1,iVar1);
    }
    *(undefined1 *)(param_1 * 0x78 + 0x200eab0b) = 0;
  }
  iVar5 = uVar7 * 0x30 + param_1 * 0x78;
  iVar1 = *(int *)(iVar5 + 0x200eaad0);
  if (iVar1 != 0) {
    func_0x0c434630(0x43,0x2c7ac4e6,0x2c7acd7a,param_1,iVar1,param_2,param_3,param_4);
    iVar5 = *(int *)(iVar5 + 0x200eaad0);
    iVar9 = iVar1;
    if (iVar5 << 0x10 < 0) {
      func_0x0c434630(0x40,0x2c7ac4fb);
      iVar9 = iVar1;
    }
    if (iVar5 << 0x11 < 0) {
      func_0x0c434630(0x40,0x2c7ac520);
    }
    if (iVar5 << 0x12 < 0) {
      func_0x0c434630(0x40,0x2c7ac546);
    }
    if (iVar5 << 0x14 < 0) {
      func_0x0c434630(0x40,0x2c7ac570);
    }
    if (iVar5 << 0x15 < 0) {
      func_0x0c434630(0x40,0x2c7ac595);
    }
    if (iVar5 << 0x16 < 0) {
      func_0x0c434630(0x40,0x2c7ac5be);
    }
    if (iVar5 << 0x17 < 0) {
      func_0x0c434630(0x40,0x2c7ac5e6);
    }
    if (iVar5 << 0x18 < 0) {
      func_0x0c434630(0x40,0x2c7ac60b);
    }
    if (iVar5 << 0x19 < 0) {
      func_0x0c434630(0x40,0x2c7ac632);
    }
    if (iVar5 << 0x1a < 0) {
      func_0x0c434630(0x40,0x2c7ac656);
    }
    if (iVar5 << 0x1b < 0) {
      func_0x0c434630(0x40,0x2c7ac67b);
    }
    if (iVar5 << 0x1c < 0) {
      func_0x0c434630(0x40,0x2c7ac6a1);
    }
    if (iVar5 << 0x1d < 0) {
      func_0x0c434630(0x40,0x2c7ac6c8);
    }
    if (iVar5 << 0x1e < 0) {
      func_0x0c434630(0x40,0x2c7ac6f0);
    }
    if (iVar5 << 0x1f < 0) {
      func_0x0c434630(0x40,0x2c7ac718);
    }
    if (iVar5 < 0) {
      func_0x0c434630(0x40,0x2c7ac740);
    }
    if (iVar5 << 1 < 0) {
      func_0x0c434630(0x40,0x2c7ac764);
    }
    if (iVar5 << 2 < 0) {
      func_0x0c434630(0x40,0x2c7ac785);
    }
    if (iVar5 << 3 < 0) {
      func_0x0c434630(0x40,0x2c7ac7a8);
    }
    if (iVar5 << 4 < 0) {
      func_0x0c434630(0x40,0x2c7ac7cf);
    }
    if (iVar5 << 5 < 0) {
      func_0x0c434630(0x40,0x2c7ac7f5);
    }
    if (iVar5 << 6 < 0) {
      func_0x0c434630(0x40,0x2c7ac81c);
    }
    if (iVar5 << 7 < 0) {
      func_0x0c434630(0x40,0x2c7ac842);
    }
    if (iVar5 << 8 < 0) {
      func_0x0c434630(0x40,0x2c7ac869);
    }
    if (iVar5 << 9 < 0) {
      func_0x0c434630(0x40,0x2c7ac88a);
    }
    if (iVar5 << 10 < 0) {
      func_0x0c434630(0x40,0x2c7ac8ae);
    }
    if (iVar5 << 0xb < 0) {
      func_0x0c434630(0x40,0x2c7ac8d4);
    }
  }
  iVar1 = 0x78;
  *(undefined4 *)(iVar8 + 0x30) = 0;
  uVar2 = FUN_0c4ade80(iVar8,0,0x78,*(undefined4 *)(iVar8 + 0x40),iVar9);
  if (-1 < (int)((uint)*(byte *)(iVar1 * param_1 + 0x200eaa99) << 0x1d)) {
    FUN_0c4ade80(uVar2,1);
  }
  iVar1 = iVar1 * param_1;
  bVar4 = *(byte *)(iVar1 + 0x200eaa99);
  if ((bVar4 & 1) == 0) {
    iVar8 = uVar7 * 0x30 + iVar1;
    if (*(code **)(iVar8 + 0x200eaad4) != (code *)0x0) {
      if ((int)((uint)bVar4 << 0x1d) < 0) {
        (**(code **)(iVar8 + 0x200eaad4))
                  (param_1,*(undefined4 *)(uVar7 * 0x30 + iVar1 + 0x200eaacc),
                   *(undefined4 *)(iVar8 + 0x200eaaa8),
                   (uint)*(ushort *)(iVar8 + 0x200eaab4) * (uint)*(ushort *)(iVar8 + 0x200eaab0),
                   *(undefined4 *)(iVar8 + 0x200eaaac),
                   (uint)*(ushort *)(iVar8 + 0x200eaab4) * (uint)*(ushort *)(iVar8 + 0x200eaab2),
                   *(undefined4 *)(iVar8 + 0x200eaad0));
      }
      goto LAB_0c4ae166;
    }
    func_0x0c434630(0x11,0x2c7ac8f7,param_1,(uint)bVar4,iVar9,param_2,param_3,param_4);
    uVar2 = 0x443;
    uVar3 = 0x2c6797c4;
  }
  else {
    *(undefined1 *)(uVar7 * 0x30 + iVar1 + 0x200eaac8) = 1;
LAB_0c4ae166:
    iVar6 = param_1 * 0x78 + 0x200eaa98;
    bVar4 = *(byte *)(param_1 * 0x78 + 0x200eab0a);
    if (bVar4 != 0) goto LAB_0c4ae1d6;
    func_0x0c434630(0x12,0x2c7ac924,0x2c7acd7a);
    bVar4 = (byte)param_1;
    uVar2 = 0x447;
    uVar3 = 0x2c7ac938;
  }
  FUN_0c064b8a(0x2c7accfe,uVar2,uVar3);
LAB_0c4ae1d6:
  *(byte *)(iVar6 + 0x72) = bVar4 - 1;
  *(byte *)(iVar6 + 0x71) = *(char *)(iVar6 + 0x71) + 1U & 1;
  return;
}



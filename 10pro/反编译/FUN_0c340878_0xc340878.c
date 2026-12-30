// FUN_0c340878 @ 0xc340878  (thumb)

void FUN_0c340878(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_21 [5];
  
  FUN_0c130d20(6,0x2cb681ec,0x2cd07ba8,0x4db);
  auStack_21[0] = 0;
  FUN_0c130d20(6,0x2cb681ec,0x2cd07b88,0x627);
  uVar2 = 0x3a9800 / *(ushort *)(param_1 + 0x5c0);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07b6c,0x595);
  FUN_0c340d98(param_1,0x16,uVar2 & 0xff);
  FUN_0c340d98(param_1,0x17,(uVar2 << 0x10) >> 0x18);
  FUN_0c130d20(6,0x2cb6826c,0x2cd078c4,0x21d,0);
  iVar4 = param_1 + 0x5e1;
  FUN_0c342c00(param_1);
  FUN_0c12a83c(iVar4,0x2cb6828c,0x2cd078c4);
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x7b,0x90);
  if (*(char *)(param_1 + 0x5c3) == '\0') {
    FUN_0c340000(param_1,8);
    FUN_0c33f284(param_1);
    FUN_0c340000(param_1,0);
    FUN_0c340bac(param_1,0x7c,auStack_21);
    *(undefined1 *)(param_1 + 0x42d) = auStack_21[0];
    FUN_0c130d20(6,0x2cb6826c,0x2cd078c4,0x21d,1);
    FUN_0c342c00(param_1);
    FUN_0c12a83c(iVar4,0x2cb682a8,0x2cd078c4,*(undefined1 *)(param_1 + 0x42d));
    FUN_0c342c00(param_1);
    FUN_0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x42d));
    FUN_0c130d20(6,0x2cb68e70,0x2cd07b88,0x63a,*(undefined1 *)(param_1 + 0x42d));
    FUN_0c33f1bc(param_1);
    return;
  }
  if (*(char *)(param_1 + 0x5c3) != '\x01') {
    FUN_0c33f1bc(param_1);
    return;
  }
  FUN_0c340000(param_1,7);
  FUN_0c33f284(param_1);
  uVar3 = *(uint *)(param_1 + 0x434);
  uVar9 = 0;
  uVar7 = 0;
  uVar5 = (uint)*(ushort *)(param_1 + 0x5c0);
  uVar2 = uVar3;
  uVar8 = uVar5;
  FUN_0c130d20(6,0x2cb68444,0x2cd07c14,0x611,uVar3,0,uVar5,0);
  uVar6 = FUN_0c67e758((int)((ulonglong)uVar3 * 1000000000),
                       (int)((ulonglong)uVar3 * 1000000000 >> 0x20),uVar5,0);
  uVar3 = FUN_0c67e758((uint)uVar6 + 0xd3b7b284,
                       (int)((ulonglong)uVar6 >> 0x20) - (uint)((uint)uVar6 < 0x2c484d7c),0x1b1bd4,0
                      );
  if (uVar3 < 0x100) {
    FUN_0c130d20(6,0x2cb684b8,0x2cd07c14,0x61d,uVar3,uVar7,uVar8,uVar9);
    uVar1 = (undefined1)uVar3;
  }
  else {
    FUN_0c130d20(3,0x2cb68470,0x2cd07c14,0x61a,uVar2,uVar7,uVar8,uVar9);
    uVar1 = 0x90;
  }
  *(undefined1 *)(param_1 + 0x42d) = uVar1;
  FUN_0c130d20(6,0x2cb6826c,0x2cd078c4,0x21d,1);
  FUN_0c342c00(param_1);
  FUN_0c12a83c(iVar4,0x2cb682a8,0x2cd078c4,*(undefined1 *)(param_1 + 0x42d));
  FUN_0c342c00(param_1);
  FUN_0c340d98(param_1,0x7b,*(undefined1 *)(param_1 + 0x42d));
  FUN_0c340000(param_1,0);
  FUN_0c33f1bc(param_1);
  return;
}



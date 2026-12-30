// FUN_0c3be4b4 @ 0xc3be4b4  (thumb)

undefined4 FUN_0c3be4b4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
  func_0x0c4c8980(&iStack_70,0,0x50);
  uStack_30 = *(undefined4 *)(param_2 + 0xa8);
  uStack_2c = *(undefined4 *)(param_2 + 0xac);
  uStack_28 = *(undefined1 *)(param_2 + 0xb0);
  FUN_0c130d20(6,0x2cb7afd8,0x2cb7aefc);
  uStack_68 = *(undefined4 *)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 8);
  uStack_64 = *(undefined4 *)(param_2 + 0x14);
  iStack_6c = *(int *)(param_2 + 0xc);
  uStack_60 = *(undefined4 *)(param_2 + 0x18);
  uStack_5c = *(undefined4 *)(param_2 + 0x1c);
  uStack_58 = *(undefined4 *)(param_2 + 0x20);
  uStack_54 = *(undefined4 *)(param_2 + 0x24);
  uStack_50 = *(undefined4 *)(param_2 + 0x28);
  uStack_4c = *(undefined4 *)(param_2 + 0x2c);
  uStack_48 = *(undefined4 *)(param_2 + 0x30);
  uStack_44 = *(undefined4 *)(param_2 + 0x34);
  uStack_40 = *(undefined4 *)(param_2 + 0x38);
  iVar2 = iStack_6c +
          ((((iStack_6c << 5 | uVar1 >> 0x1b) - iStack_6c) - (uint)(uVar1 * 0x20 < uVar1)) * 0x200 |
          uVar1 * 0x1f >> 0x17) + (uint)CARRY4(uVar1 * 0x3e00,uVar1);
  iStack_70 = uVar1 * 1000000;
  iStack_6c = iStack_6c +
              (((iVar2 * 0x40 | uVar1 * 0x3e01 >> 0x1a) - iVar2) -
              (uint)(uVar1 * 0xf8040 < uVar1 * 0x3e01)) + (uint)CARRY4(uVar1 * 999999,uVar1);
  uStack_38 = *(undefined4 *)(param_2 + 0x4c);
  uStack_3c = *(undefined4 *)(param_1 + 0x98);
  FUN_0c130d20(6,0x2cb7afec,0x2cb7aefc,*(undefined1 *)(param_1 + 0x129));
  bStack_34 = *(byte *)(param_1 + 0x129);
  FUN_0c130d20(7,0x2cb7b004,0x2cb7aefc,bStack_34,iStack_70,iStack_6c);
  if ((NAN(*(float *)(param_2 + 0x10))) || (NAN(*(float *)(param_2 + 0x14)))) {
    bStack_34 = 0;
  }
  else {
    uVar3 = FUN_0c67ddfc(*(float *)(param_2 + 0x10));
    *(undefined8 *)(param_1 + 0xb8) = uVar3;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x14));
    *(undefined8 *)(param_1 + 0xb0) = uVar3;
    *(undefined1 *)(param_1 + 0xc0) = 1;
    uVar3 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 0x18));
    *(undefined8 *)(param_1 + 200) = uVar3;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_74 = 0;
    FUN_0c141fe0(0,&uStack_80);
    *(uint *)(param_1 + 0xa8) = uStack_80;
  }
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  FUN_0c141fe0(1,&uStack_80);
  *(uint *)(param_1 + 0xa4) = uStack_80;
  if (*(int *)(param_1 + 0xd8) == 0 && *(int *)(param_1 + 0xdc) == 0) {
    uStack_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0c141fe0(0,&uStack_80);
    *(uint *)(param_1 + 0xd8) = uStack_80;
    *(uint *)(param_1 + 0xdc) = uStack_7c;
  }
  else {
    *(int *)(param_1 + 0xe4) = *(int *)(param_1 + 0xe4) + 1;
  }
  if ((int)(uint)(*(int *)(param_1 + 0xf8) == 0) <= *(int *)(param_1 + 0xfc)) {
    uVar1 = (uint)*(byte *)(param_1 + 0x114);
    if (uVar1 == 0) {
      uStack_80 = uVar1;
      uStack_7c = uVar1;
      uStack_78 = uVar1;
      uStack_74 = uVar1;
      FUN_0c141fe0(0,&uStack_80);
      *(uint *)(param_1 + 0x100) = ((uint)bStack_34 * 100) / 6;
      *(undefined1 *)(param_1 + 0x114) = 1;
      *(uint *)(param_1 + 0x110) = uStack_80 - *(int *)(param_1 + 0xf8);
      *(undefined4 *)(param_1 + 0x108) = uStack_38;
      hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x40));
    }
    else {
      herarate(param_1,*(undefined4 *)(param_1 + 0x40));
    }
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),&iStack_70,uRam2cd464d0);
  return 0;
}



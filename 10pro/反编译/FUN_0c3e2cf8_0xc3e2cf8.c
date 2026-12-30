// FUN_0c3e2cf8 @ 0xc3e2cf8  (thumb)

void FUN_0c3e2cf8(int param_1,byte param_2,undefined1 param_3)

{
  undefined2 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  uint uStack_168;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 uStack_34;
  byte bStack_33;
  float fStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  
  uVar5 = *(undefined4 *)(param_1 + 0x140);
  func_0x0c4c8db0(&uStack_190,param_1 + 0x4c,0xf4);
  FUN_0c6b3868(uVar5,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
               *(undefined4 *)(param_1 + 0x48));
  if (*(char *)(param_1 + 0x3d) == '\x01') {
    uStack_190._4_4_ = *(int *)(param_1 + 0x34);
    uStack_190._0_4_ = *(int *)(param_1 + 0x38);
    uVar4 = (int)uStack_190 - uStack_190._4_4_;
    iVar3 = -(((int)((ulonglong)uVar4 * 0x88888889 >> 0x20) << 0x1a) >> 0x1f);
    uStack_188._0_4_ = iVar3;
    FUN_0c130d20(6,0x2cb7fe04,0x2cb7fd18,uVar4 / 0x3c);
    FUN_0c6b3a5c(*(undefined4 *)(param_1 + 0x140),0,iVar3 + uVar4 / 0x78,uVar4 / 0x78);
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x30);
    if (*(ushort *)(param_1 + 0x2e) != 0) {
      uVar4 = uVar4 / *(ushort *)(param_1 + 0x2e);
    }
    enterKeyTextColor(*(undefined4 *)(param_1 + 0x140),uVar4 & 0xff,*(undefined2 *)(param_1 + 0x2c))
    ;
  }
  FUN_0c6b3ae8(&uStack_94,*(undefined4 *)(param_1 + 0x140));
  fVar6 = fStack_84;
  uVar1 = (undefined2)uStack_80;
  uVar2 = uStack_80._2_1_;
  func_0x0c4c8980(&uStack_60,0);
  FUN_0c36f560();
  uStack_60 = FUN_0c36f580();
  iVar3 = FUN_0c39d9f4();
  uStack_44 = uVar1;
  uStack_42 = uVar2;
  if (iVar3 == 0) {
    uStack_58 = uStack_94;
    uStack_54 = uStack_90;
    uStack_50 = uStack_8c;
    uStack_4c = uStack_88;
    uStack_40 = uStack_7c;
    uStack_3c = uStack_78;
    uStack_38 = uStack_74;
    fStack_48 = fVar6;
  }
  else {
    uStack_58 = 0;
    uStack_54 = 0x40400000;
    uStack_50 = 0x3f800000;
    uStack_4c = 0x424c0000;
    fStack_48 = 4.0;
    uStack_40 = 0x41500000;
    uStack_3c = 0x41f00000;
    uStack_38 = 0x41a00000;
  }
  fStack_30 = *(float *)(param_1 + 0x24) + fVar6;
  uStack_34 = (undefined1)uStack_70;
  *(undefined4 *)(param_1 + 0x10c) = uStack_94;
  *(undefined4 *)(param_1 + 0x110) = uStack_90;
  *(undefined4 *)(param_1 + 0x114) = uStack_8c;
  *(undefined4 *)(param_1 + 0x118) = uStack_88;
  *(float *)(param_1 + 0x11c) = fStack_84;
  *(undefined4 *)(param_1 + 0x120) = uStack_80;
  *(undefined4 *)(param_1 + 0x124) = uStack_7c;
  *(undefined4 *)(param_1 + 0x128) = uStack_78;
  *(undefined4 *)(param_1 + 300) = uStack_74;
  *(undefined4 *)(param_1 + 0x130) = uStack_70;
  *(undefined4 *)(param_1 + 0x134) = uStack_6c;
  *(undefined4 *)(param_1 + 0x138) = uStack_68;
  uStack_2b = 0;
  *(undefined4 *)(param_1 + 0x13c) = uStack_64;
  bStack_33 = param_2;
  uStack_2c = param_3;
  FUN_0c6b3e24(*(undefined4 *)(param_1 + 0x140),(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),&uStack_60,uRam2cd46450);
  uStack_168 = (uint)bStack_33;
  uStack_170 = FUN_0c67ddfc(fStack_48);
  uStack_178 = FUN_0c67ddfc(uStack_4c);
  uStack_180 = FUN_0c67ddfc(uStack_50);
  uStack_188 = FUN_0c67ddfc(uStack_54);
  uStack_190 = FUN_0c67ddfc(uStack_58);
  FUN_0c130d20(6,0x2cb7fe28,0x2cb7fd18);
  return;
}



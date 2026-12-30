// FUN_0c47aef8 @ 0xc47aef8  (thumb)

void FUN_0c47aef8(byte param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r5;
  undefined4 uVar5;
  int unaff_r7;
  uint uVar6;
  uint uVar7;
  undefined1 unaff_r11;
  bool bVar8;
  undefined8 uVar9;
  
  *(uint *)(unaff_r7 + 0x18) = (uint)param_1;
  uVar3 = FUN_0c2606ac(0xc);
  uVar1 = FUN_0c2606ac(1);
  uVar2 = FUN_0c2606ac(2);
  FUN_0c2606ac(3);
  FUN_0c27aaf0(uVar2);
  iVar4 = FUN_0c27f05c();
  uVar6 = param_1 - 1 & 0xff;
  *(int *)(unaff_r7 + 0x1c) = iVar4;
  if ((iVar4 == 0) || (uVar7 = (uint)*(byte *)(iVar4 + 8), uVar7 < uVar6)) {
    uVar6 = *(uint *)(unaff_r7 + 8) & 0xffff;
    FUN_0c06b0e8(3,0x2c6bbad8,0x2c6bf31a,0x2c79ec56);
    bVar8 = false;
  }
  else {
    bVar8 = uVar6 == uVar7 - 1;
    *(uint *)(unaff_r7 + 8) = uVar7 - 1;
    FUN_0c06b0e8(6,0x2c79be07,0x2c6bf31a,0x2c79ec56);
    if (uVar6 == *(uint *)(unaff_r7 + 8)) {
      FUN_0c260dd4(uVar1,uVar3,1,0);
      uVar6 = 8;
      FUN_0c260dd4(uVar1,uVar3,0,0);
      FUN_0c260dd4(uVar1,uVar3,0,0);
      FUN_0c260dd4(uVar1,uVar3,uVar7 + 1,0);
      bVar8 = true;
    }
    else {
      iVar4 = *(int *)(unaff_r7 + 0x18) * 0xc + *(int *)(unaff_r7 + 0x1c);
      uVar6 = (uint)*(byte *)(iVar4 + 0xc);
      FUN_0c25a2f8(*(short *)(iVar4 + 0xe) + 1);
      FUN_0c260dd4(uVar1,uVar3,*(undefined2 *)(iVar4 + 0xe),0);
      FUN_0c260dd4(uVar1,uVar3,*(undefined2 *)(iVar4 + 0xe),0);
      FUN_0c260dd4(uVar1,uVar3,*(int *)(unaff_r7 + 0x18) + 1,0);
      media_control_share_count_check(0x1f,0);
    }
  }
  FUN_0c27ab2c(*(undefined4 *)(unaff_r7 + 0x1c));
  uVar1 = *(undefined1 *)(unaff_r7 + 4);
  FUN_0c25aa18();
  FUN_0c260dd4(uVar1);
  bg_img_opa(0xf0019,0);
  if (((*(int *)(unaff_r7 + 0x14) != 0 || *(int *)(unaff_r7 + 0x10) != 0) && (!bVar8)) ||
     (unaff_r5 == 0x11)) {
    FUN_0c06b0e8(6,0x2c79be20,0x2c6bf31a,0x2c79ecd3);
    bg_img_opa(0xf0004,0);
  }
  FUN_0c25b7d8(4);
  if (unaff_r5 == 0x11) {
    uVar3 = FUN_0c2606ac(0xc);
    FUN_0c2606ac(1);
    uVar1 = FUN_0c2606ac(2);
    uVar9 = FUN_0c2606ac(3);
    *(undefined8 *)(unaff_r7 + 0x40) = uVar9;
    *(undefined1 *)(unaff_r7 + 0x38) = uVar1;
    if (uVar6 == 0x82) {
      uVar5 = 8;
    }
    else if (uVar6 == 0x84) {
      uVar5 = 8;
    }
    else {
      uVar5 = 7;
    }
    FUN_0c2610a4();
    FUN_0c259d88(uVar5,uVar3,*(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
    return;
  }
  FUN_0c2606ac(0xf);
  if (*(uint *)(unaff_r7 + 0xc) < 10) {
    FUN_0c06b0e8(6,0x2c79be79,0x2c6bf31a,0x2c79ecd3);
    bg_img_opa(0xf0004,0);
    *(undefined1 *)(unaff_r7 + 0x28) = unaff_r11;
    FUN_0c266104(7);
    if (!bVar8) {
      return;
    }
  }
  else if (!bVar8) {
    FUN_0c260dd4(uVar1);
    uVar3 = 7;
    *(undefined1 *)(unaff_r7 + 0x28) = unaff_r11;
    goto LAB_0c47b22e;
  }
  *(undefined1 *)(unaff_r7 + 0x28) = unaff_r11;
  uVar3 = 6;
LAB_0c47b22e:
  FUN_0c266104(uVar3);
  return;
}



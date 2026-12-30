// on_reminder_create_pre @ 0xc0efe0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void on_reminder_create_pre(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r7;
  int iVar8;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c647303,_FUN_0c0f0034,0x2c6496ac);
  }
  else {
    func_0x0c4349c0(unaff_r7 + 0xd8,0,0x1e0);
    *(undefined1 *)(unaff_r7 + 0x14) = 10;
    FUN_0c4d3e64(unaff_r7 + 0xd8,unaff_r7 + 0x14);
    iVar8 = unaff_r7 + 0xd8;
    uVar4 = 0;
    iVar3 = param_1;
    while (uVar7 = uVar4 & 0xff, iVar5 = iRam200a1644,
          (int)uVar4 < (int)(uint)*(byte *)(unaff_r7 + 0x14)) {
      if (uVar4 == 0x28) {
        uVar7 = 0x28;
        break;
      }
      *(uint *)(unaff_r7 + 0xc) = uVar4;
      FUN_0c3413a6(iVar3,iVar8);
      *(int *)(iVar3 + 8) = iVar8 + 0xe;
      *(undefined1 *)(iVar3 + 0x13) = *(undefined1 *)(iVar8 + 6);
      uVar6 = *(undefined4 *)(iVar8 + 8);
      *(undefined1 *)(iVar3 + 0x12) = 0;
      *(undefined4 *)(iVar3 + 0xc) = uVar6;
      *(undefined1 *)(iVar3 + 0x10) = 1;
      uVar2 = alipay_refresh_barcode(iVar3);
      iVar5 = *(int *)(unaff_r7 + 0xc);
      *(undefined1 *)(iVar3 + 0x11) = uVar2;
      iVar3 = iVar3 + 0x14;
      iVar8 = iVar8 + 0x30;
      uVar4 = iVar5 + 1;
    }
    for (; uVar4 = uVar7, iVar3 = iRam200a1808, iVar5 != 0x200a1640; iVar5 = *(int *)(iVar5 + 4)) {
      if (uVar7 < 0x28) {
        iVar3 = *(int *)(iVar5 + 0x2c);
        bVar1 = *(byte *)(iVar3 + 0x40);
        *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
        if ((bVar1 - 0x10 < 3) && (*(char *)(iVar3 + 0x3f) == '\x01')) {
          iVar8 = 0;
          while (iVar8 < (int)uVar7) {
            *(int *)(unaff_r7 + 8) = iVar8;
            iVar8 = FUN_0c3451cc(iVar8 * 0x14 + param_1,iVar3);
            if (iVar8 != 0) goto LAB_0c0eff22;
            iVar8 = *(int *)(unaff_r7 + 8) + 1;
          }
          iVar8 = param_1 + uVar7 * 0x14;
          *(uint *)(unaff_r7 + 4) = (uint)*(byte *)(iVar3 + 0x3d);
          *(int *)(unaff_r7 + 8) = iVar8;
          FUN_0c3413a6(iVar8,iVar3);
          iVar8 = *(int *)(unaff_r7 + 8);
          uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
          *(char *)(iVar8 + 0x13) = (char)*(undefined4 *)(unaff_r7 + 4);
          *(undefined4 *)(iVar8 + 0xc) = uVar6;
          *(int *)(iVar8 + 8) = iVar3 + 0x18;
          *(undefined2 *)(iVar8 + 0x10) = 0x100;
          *(undefined1 *)(iVar8 + 0x12) = 0;
          uVar7 = uVar7 + 1 & 0xff;
        }
      }
LAB_0c0eff22:
    }
    while ((uVar6 = _FUN_0c0f0034, iVar3 != 0x200a1804 && (uVar4 < 0x28))) {
      iVar8 = iVar3 + 8;
      iVar5 = 0;
      while (iVar5 < (int)uVar7) {
        *(int *)(unaff_r7 + 8) = iVar8;
        *(int *)(unaff_r7 + 0xc) = iVar5;
        iVar8 = FUN_0c3451cc(iVar5 * 0x14 + param_1);
        if (iVar8 != 0) goto LAB_0c0eff90;
        iVar8 = *(int *)(unaff_r7 + 8);
        iVar5 = *(int *)(unaff_r7 + 0xc) + 1;
      }
      *(int *)(unaff_r7 + 0xc) = param_1 + (short)uVar4 * 0x14;
      FUN_0c3413a6();
      iVar8 = *(int *)(unaff_r7 + 0xc);
      *(int *)(iVar8 + 8) = iVar3 + 0x17;
      *(undefined1 *)(iVar8 + 0x13) = *(undefined1 *)(iVar3 + 0x36);
      uVar4 = uVar4 + 1 & 0xff;
      *(int *)(iVar8 + 0xc) = (int)*(char *)(iVar3 + 0x37);
      uVar2 = *(undefined1 *)(iVar3 + 0x16);
      *(undefined1 *)(iVar8 + 0x10) = 0;
      *(undefined1 *)(iVar8 + 0x12) = uVar2;
      *(undefined1 *)(iVar8 + 0x11) = *(undefined1 *)(iVar3 + 0x3a);
LAB_0c0eff90:
      iVar3 = *(int *)(iVar3 + 4);
    }
    iVar3 = param_1;
    for (iVar8 = 0; iVar8 < (int)uVar4; iVar8 = iVar8 + 1) {
      FUN_0c3451e0(iVar3);
      iVar3 = iVar3 + 0x14;
      FUN_0c06b0e8(6,0x2c64731e,uVar6,0x2c6496ac);
    }
    func_0x0c4349c0(unaff_r7 + 0x14,0,0xc4);
    *(undefined2 *)(unaff_r7 + 0x16) = 0xc01;
    *(undefined1 *)(unaff_r7 + 0x9e) = 1;
    *(int *)(unaff_r7 + 0xa4) = param_1;
    *(short *)(unaff_r7 + 0xa0) = (short)uVar4;
    iVar3 = bg_grad(9,0xb,unaff_r7 + 0x14,0xc4);
    if (iVar3 != 0) {
      FUN_0c454e8c();
    }
    FUN_0c070790(param_1);
  }
  FUN_0c070790();
  return;
}



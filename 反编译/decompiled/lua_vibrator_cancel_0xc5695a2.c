/* lua_vibrator_cancel @ 0xc5695a2 */

void lua_vibrator_cancel(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  iVar2 = func_0x0c5f392c();
  func_0x0c142034(iVar2 << 4,unaff_r5 + 0x20);
  puVar1 = puRam0c5695b4;
  if (*(int *)(unaff_r5 + 4) == unaff_r8) {
    if (unaff_r4 != 0) {
      return;
    }
  }
  else if (unaff_r4 != 0) {
    *(undefined4 *)(unaff_r5 + 0xc) = unaff_r10;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    uVar5 = puVar1[3];
    *(undefined4 *)(unaff_r7 + 0x10) = *puVar1;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
    uVar3 = puVar1[5];
    uVar4 = puVar1[6];
    uVar5 = puVar1[7];
    *(undefined4 *)(unaff_r7 + 0x20) = puVar1[4];
    *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
    uVar3 = puVar1[9];
    uVar4 = puVar1[10];
    uVar5 = puVar1[0xb];
    *(undefined4 *)(unaff_r7 + 0x30) = puVar1[8];
    *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
    uVar3 = puVar1[0xd];
    uVar4 = puVar1[0xe];
    uVar5 = puVar1[0xf];
    *(undefined4 *)(unaff_r7 + 0x40) = puVar1[0xc];
    *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
    func_0x0c142034(1,unaff_r7 + 0x40);
    if ((2 < *(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x30)) ||
       (*(int *)(unaff_r7 + 0x14) == 0)) {
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x14);
      *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
      func_0x0c9e44d0(0x23,extraout_r1,*(undefined4 *)(unaff_r7 + 0x28),
                      *(undefined4 *)(unaff_r7 + 0x2c));
      unaff_r5[0x10] = 0;
    }
    if (unaff_r9 == 0) {
      return;
    }
    *(int *)(unaff_r5 + 4) = unaff_r8;
    *(undefined4 *)(unaff_r5 + 8) = unaff_r11;
    *(undefined4 *)(unaff_r5 + 0xc) = unaff_r10;
    *unaff_r5 = 1;
    unaff_r5[0x10] = 1;
    uVar7 = func_0x0c1316b8(0);
    uVar3 = uRam0c5695b8;
    *(undefined8 *)(unaff_r5 + 0x18) = uVar7;
    func_0x0c142034(1,uVar3);
    return;
  }
  uVar3 = puRam0c5695b4[1];
  uVar4 = puRam0c5695b4[2];
  uVar5 = puRam0c5695b4[3];
  puVar6 = puRam0c5695b4 + 4;
  *(undefined4 *)(unaff_r7 + 0x10) = *puRam0c5695b4;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar5;
  uVar3 = puVar1[5];
  uVar4 = puVar1[6];
  uVar5 = puVar1[7];
  *(undefined4 *)(unaff_r7 + 0x20) = *puVar6;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar5;
  uVar3 = puVar1[9];
  uVar4 = puVar1[10];
  uVar5 = puVar1[0xb];
  *(undefined4 *)(unaff_r7 + 0x30) = puVar1[8];
  *(undefined4 *)(unaff_r7 + 0x34) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar5;
  uVar3 = puVar1[0xd];
  uVar4 = puVar1[0xe];
  uVar5 = puVar1[0xf];
  *(undefined4 *)(unaff_r7 + 0x40) = puVar1[0xc];
  *(undefined4 *)(unaff_r7 + 0x44) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar5;
  func_0x0c142034(1,unaff_r7 + 0x40);
  iVar2 = *(int *)(unaff_r7 + 0x14);
  if ((2 < *(int *)(unaff_r7 + 0x40) - *(int *)(unaff_r7 + 0x30)) || (iVar2 == 0)) {
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x1c);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x18);
    *(int *)(unaff_r7 + 0xc) = iVar2;
    func_0x0c9e44d0(0x23,iVar2,*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
    unaff_r5[0x10] = 0;
  }
  return;
}


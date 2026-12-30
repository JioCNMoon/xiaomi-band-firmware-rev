// FUN_0c50e618 @ 0xc50e618  (thumb)

void FUN_0c50e618(undefined4 param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  uint unaff_r9;
  undefined4 unaff_r10;
  int *unaff_r11;
  
  do {
    func_0x0c4c9490(param_1,unaff_r7 + 0x30);
    func_0x0c4c8628(unaff_r5,0xfe,0x200007d1);
    func_0x0c4c8bf8(unaff_r5,0);
    func_0x0c4c8ef0(unaff_r5,unaff_r4,0xe,0);
    uVar3 = Keyboard(0x2010ce5c);
    func_0x0c4c8e78(unaff_r5,uVar3,0);
    *(undefined2 *)(unaff_r7 + 0x20) = unaff_r8;
    uVar2 = (undefined1)unaff_r8;
    *(undefined1 *)(unaff_r7 + 0x22) = uVar2;
    func_0x0c4c8a70(unaff_r5,*(undefined4 *)(unaff_r7 + 0x20),0);
    func_0x0c4c8da0(unaff_r5,0x99,0);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xbd3a;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x21;
    func_0x0c4c8cb8(unaff_r5,*(undefined4 *)(unaff_r7 + 0x1c),0);
    func_0x0c4c8090(unaff_r6);
    if (unaff_r6 == 0) {
      FUN_0c130d20(3,0x2cbb5250,0x2cb7aa24,0x2cd2c7e8);
      if ((uint)bRam2011777c <= (unaff_r9 & 0xff)) {
        return;
      }
    }
    else {
      func_0x0c4c9188(unaff_r6,unaff_r10,0,*(undefined4 *)(unaff_r7 + 8));
      iVar4 = func_0x0c4c79b0(unaff_r6);
      iVar5 = FUN_0c3fb834();
      if (iVar5 != 0) {
        __proto__(unaff_r6);
      }
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + iVar4 + 0x14;
      if ((uint)bRam2011777c <= (unaff_r9 & 0xff)) {
        return;
      }
    }
    unaff_r6 = FUN_0c4caffc(*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c8628(unaff_r6,0x150,0x200007d1);
    func_0x0c4c91b0(unaff_r6,0x10);
    uVar3 = func_0x0c4c8f30(unaff_r6);
    func_0x0c4c8d60(uVar3,0x2cb76660,unaff_r9 + 1);
    func_0x0c4c8628(uVar3,0x2a);
    func_0x0c4c8bf8(uVar3,0);
    func_0x0c4c9188(uVar3,1,0x10,0);
    FUN_0c3ff898(uVar3,0x2010cde4,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 0x2e) = uVar2;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x2c),0);
    func_0x0c4c8830(uVar3,2,0);
    unaff_r4 = func_0x0c4c8f30(unaff_r6);
    uVar7 = *(byte *)(*unaff_r11 + unaff_r9 * 0x14 + 0xc) - 1 & 0xff;
    *(uint *)(unaff_r7 + 0xc) = unaff_r9 << 2;
    if (uVar7 < 0x38) {
      uVar6 = *(undefined4 *)(uVar7 * 4 + 0x2cd2c828);
    }
    else {
      FUN_0c130d20(3,0x2cbc2738,0x2cb7aa24,0x2cd2c810);
      uVar6 = 0;
    }
    uVar6 = FUN_0c125c38(uVar6);
    func_0x0c4c9490(unaff_r4,uVar6);
    func_0x0c4c8628(unaff_r4,0x102,0x200007d1);
    func_0x0c4c8bf8(unaff_r4,0);
    uVar6 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(unaff_r4,uVar6,0);
    func_0x0c4c8090(unaff_r4);
    func_0x0c4c8ef0(unaff_r4,uVar3,0x13,8);
    *(undefined2 *)(unaff_r7 + 0x28) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 0x2a) = uVar2;
    func_0x0c4c8a70(unaff_r4,*(undefined4 *)(unaff_r7 + 0x28),0);
    *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
    *(undefined2 *)(unaff_r7 + 0x24) = 0xe61b;
    func_0x0c4c8cb8(unaff_r4,*(undefined4 *)(unaff_r7 + 0x24),0);
    param_1 = func_0x0c4c8f30(unaff_r6);
    func_0x0c4c8980(unaff_r7 + 0x30,0,0x20);
    iVar4 = *(int *)(unaff_r7 + 0xc) + unaff_r9;
    iVar5 = *unaff_r11 + iVar4 * 4;
    if (*(char *)(iVar5 + 0x10) == '\0') {
      uVar1 = *(undefined2 *)(iVar5 + 0xe);
      uVar6 = 0x2cbc279c;
      uVar3 = 0x2cbc27b4;
    }
    else {
      uVar1 = *(undefined2 *)(iVar5 + 0xe);
      uVar6 = 0x2cbc2764;
      uVar3 = 0x2cbc2780;
    }
    uVar3 = FUN_0c125c54(uVar3,uVar6,uVar1);
    unaff_r10 = 2;
    FUN_0c12a8bc(unaff_r7 + 0x30,0x20,uVar3,*(undefined2 *)(*unaff_r11 + iVar4 * 4 + 0xe));
    unaff_r5 = param_1;
    unaff_r9 = unaff_r9 + 1;
  } while( true );
}



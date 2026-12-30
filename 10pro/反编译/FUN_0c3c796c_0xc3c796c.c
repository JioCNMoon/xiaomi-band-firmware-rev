// FUN_0c3c796c @ 0xc3c796c  (thumb)

void FUN_0c3c796c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *unaff_r5;
  int iVar5;
  int unaff_r7;
  undefined4 uVar6;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  
  iVar5 = *(int *)(param_1 + 0x20);
  uVar10 = unaff_r5[1];
  uVar9 = *unaff_r5;
  uVar6 = *(undefined4 *)(unaff_r5 + 3);
  uVar8 = *(undefined4 *)((int)unaff_r5 + 0x1c);
  uVar7 = *(undefined4 *)(unaff_r5 + 4);
  uVar4 = *(undefined4 *)((int)unaff_r5 + 0x24);
  uVar1 = *(undefined4 *)(unaff_r5 + 5);
  uVar2 = *(undefined4 *)((int)unaff_r5 + 0x2c);
  uVar3 = *(undefined4 *)(unaff_r5 + 6);
  if (iVar5 != 0) {
    *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)((int)unaff_r5 + 0x34);
    *(undefined8 *)(unaff_r7 + 0x48) = uVar9;
    *(undefined8 *)(unaff_r7 + 0x50) = uVar10;
    *(undefined4 *)(unaff_r7 + 0x6c) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x58) = unaff_r10;
    *(undefined4 *)(unaff_r7 + 0x5c) = unaff_r11;
    *(undefined4 *)(unaff_r7 + 100) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x68) = uVar7;
    *(undefined4 *)(unaff_r7 + 0x60) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x70) = uVar1;
    *(undefined4 *)(unaff_r7 + 0x78) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x7c) = uVar3;
    *(undefined4 *)(unaff_r7 + 0x74) = 0;
    *(undefined4 *)(unaff_r7 + 0x84) = 0;
    uStack00000000 = *(undefined4 *)(unaff_r7 + 0x50);
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x54);
    uStack00000008 = *(undefined4 *)(unaff_r7 + 0x58);
    uStack0000000c = *(undefined4 *)(unaff_r7 + 0x5c);
    uStack00000010 = *(undefined4 *)(unaff_r7 + 0x60);
    uStack00000014 = *(undefined4 *)(unaff_r7 + 100);
    uStack00000018 = *(undefined4 *)(unaff_r7 + 0x68);
    uStack0000001c = *(undefined4 *)(unaff_r7 + 0x6c);
    uStack00000020 = *(undefined4 *)(unaff_r7 + 0x70);
    uStack00000024 = *(undefined4 *)(unaff_r7 + 0x74);
    uStack00000028 = *(undefined4 *)(unaff_r7 + 0x78);
    uStack0000002c = *(undefined4 *)(unaff_r7 + 0x7c);
    uStack00000030 = *(undefined4 *)(unaff_r7 + 0x80);
    uStack00000034 = *(undefined4 *)(unaff_r7 + 0x84);
    iVar5 = FUN_0c6aa688(iVar5,uStack00000034,*(undefined4 *)(unaff_r7 + 0x48),
                         *(undefined4 *)(unaff_r7 + 0x4c));
    if (iVar5 != 0) {
      FUN_0c130d20(3,0x2cb7ca60,0x2cb7bbbc,iVar5);
    }
  }
  return;
}



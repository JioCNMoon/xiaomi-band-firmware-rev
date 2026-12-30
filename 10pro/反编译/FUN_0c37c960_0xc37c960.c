// FUN_0c37c960 @ 0xc37c960  (thumb)

void FUN_0c37c960(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  uint uVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = param_4;
  *(undefined4 *)(unaff_r7 + 0xc) = param_4;
  *(undefined4 *)(unaff_r7 + 0x14) = param_4;
  *(undefined4 *)(unaff_r7 + 0x18) = param_4;
  *(undefined1 *)(unaff_r7 + 4) = param_3;
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 0x1c) = param_4;
  FUN_0c141fe0(param_4);
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  uVar3 = (uint)uRam2cd46468;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  uVar2 = FUN_0c2297a0(uVar1,unaff_r7 + 4,uVar3);
  FUN_0c130d20(6,0x2cb73d90,0x2cb73c60,*(undefined4 *)(unaff_r7 + 8));
  if (uVar2 == uVar3) {
    return;
  }
  FUN_0c130d20(3,0x2cb73da8,0x2cb73c60,0xffffffff);
  return;
}



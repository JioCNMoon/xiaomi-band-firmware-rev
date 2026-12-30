// FUN_0c259674 @ 0xc259674  (thumb)

undefined4 FUN_0c259674(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar6;
  
  FUN_0c06b0e8(param_1,0x2c6b0d4f);
  iVar6 = *(int *)(unaff_r8 + 0x10);
  iVar4 = *(int *)(*(int *)(unaff_r5 + 8) + 0x10);
  *unaff_r7 = 0;
  func_0x0c4349c0(unaff_r7 + 1,0,0x3c);
  if (iVar6 == 0) {
    uVar5 = *(uint *)(iVar4 + 0x58);
  }
  else {
    uVar5 = (uint)bRam200cd7bc;
  }
  uVar3 = unaff_r6 & 0xffff;
  if (*(int *)(unaff_r6 + 0x48) == -1) {
    iVar4 = *(int *)(unaff_r6 + 0x24);
  }
  else {
    iVar4 = *(int *)(unaff_r6 + 0x44);
  }
  FUN_0c06b0e8(6,0x2c6b0d97,0x2c6bf31a,0x2c6b3f73);
  if ((iVar4 == 0) && ((uVar5 - iVar4) - 3 < 7)) {
    FUN_0c06b0e8(4,0x2c6b0dc1,0x2c6bf31a,0x2c6b3f73);
    uVar5 = 0;
  }
  else if (uVar3 < uVar5) {
    FUN_0c06b0e8(4,0x2c6b0de8,0x2c6bf31a,0x2c6b3f73);
    uVar5 = uVar3;
  }
  FUN_0c1dbc38();
  if (iVar6 == 0) {
    uVar2 = 0x2c6b0e14;
    uVar1 = 0x2c6b0e23;
  }
  else {
    uVar2 = 0x2c6b0e31;
    uVar1 = 0x2c6b0e41;
  }
  FUN_0c0645fa(uVar1,uVar2,uVar3);
  FUN_0c068350();
  vibrate_custom_timer_cb();
  if (uVar5 == uVar3) {
    FUN_0c06b0e8(6,0x2c6b0e50,0x2c6bf31a,0x2c6b3f73);
  }
  return 0;
}



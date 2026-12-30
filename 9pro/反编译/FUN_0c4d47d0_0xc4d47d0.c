// FUN_0c4d47d0 @ 0xc4d47d0  (thumb)

void FUN_0c4d47d0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r7;
  int iVar7;
  int iVar8;
  undefined4 in_lr;
  
  if (*(char *)(param_1 + 0x65c) == '\0') {
    return;
  }
  uVar2 = FUN_0c4ca1c8(0x2c7b62b0);
  if (2 < uVar2) {
    draw_alipay_select_list(0x2c7b6698);
  }
  FUN_0c0ec354(*(undefined4 *)(param_1 + 0x654));
  uVar2 = *(uint *)(param_1 + 0x560);
  if (uVar2 < 0xfffffffe) {
    iVar6 = 0;
    iVar8 = 0x68;
    iVar7 = 0;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x5d8);
    if (uVar2 + 2 < 2) {
      uVar2 = FUN_0c4ca1c8(0x2c7b62b0);
      iVar6 = param_1 + 0x560;
      if (uVar2 < 4) {
        iVar8 = 0x68;
        iVar7 = 0;
      }
      else {
        draw_alipay_select_list(0x2c7b6660,6);
        iVar8 = 0x68;
        iVar7 = 0;
      }
      goto LAB_0c4d5828;
    }
    iVar8 = 0xe0;
    iVar6 = 0x78;
    iVar7 = 1;
  }
  uVar3 = FUN_0c4ca1c8(0x2c7b62b0);
  iVar6 = iVar6 + param_1 + 0x560;
  if (3 < uVar3) {
    draw_alipay_select_list(0x2c7b6660,6);
  }
  page_bing_on_destroy(uVar2,6);
LAB_0c4d5828:
  iVar5 = param_1 + iVar7 * 0x78;
  FUN_0c4d5004(iVar6);
  if (*(int *)(iVar5 + 0x594) != 0) {
    FUN_0c0e9368();
    *(undefined4 *)(iVar5 + 0x594) = 0;
  }
  iVar5 = param_1 + iVar7 * 0x78;
  uVar4 = *(undefined4 *)(iVar5 + 0x5d4);
  uVar1 = *(undefined1 *)(iVar5 + 0x5b0);
  func_0x0c4349c0(iVar6,0,0x78);
  iVar8 = param_1 + 0x560 + iVar8;
  *(undefined4 *)(iVar5 + 0x5d4) = uVar4;
  *(undefined1 *)(iVar5 + 0x5b0) = uVar1;
  *(undefined4 *)(iVar5 + 0x564) = 0xffffffff;
  *(undefined4 *)(iVar5 + 0x560) = 0xffffffff;
  *(int *)(iVar6 + 0x68) = iVar8;
  *(int *)(iVar6 + 0x6c) = iVar8;
  uVar2 = FUN_0c4ca1c8(0x2c7b62b0);
  if (3 < uVar2) {
    draw_alipay_select_list(0x2c7b62fc);
  }
  FUN_0c4c8018(iVar6);
  FUN_0c4ce900(*(undefined2 *)(*(int *)(*(int *)(param_1 + iVar7 * 0x78 + 0x5d4) + 0xf8) + 0xe),
               0x2c7b5540,0);
  if (*(int *)(param_1 + 0x654) == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd,unaff_r7,in_lr);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}



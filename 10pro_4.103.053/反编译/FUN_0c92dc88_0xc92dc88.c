// FUN_0c92dc88 @ 0xc92dc88  (thumb)

void FUN_0c92dc88(int param_1)

{
  int iVar1;
  undefined1 auStack_28 [15];
  undefined1 uStack_19;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_0ca4ef40(6,0,0x2ccdff80,param_1,*(char *)(param_1 + 0x10));
    FUN_0c9ef2d8(0x2903,0,0x393b5695,0x2ce0bc90,param_1,*(undefined1 *)(param_1 + 0x10));
  }
  if (*(char *)(param_1 + 0x11) != '\0') {
    FUN_0ca4ef40(6,0,0x2ccdffac,param_1,*(char *)(param_1 + 0x11));
    FUN_0c9ef2d8(0x2903,0,0x393b5696,0x2ce0bc7c,param_1,*(undefined1 *)(param_1 + 0x11));
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    FUN_0ca4ef40(6,0,0x2ccdffd4,param_1,*(char *)(param_1 + 0x12));
    FUN_0c9ef2d8(0x2903,0,0x393b5697,0x2ce0bc68,param_1,*(undefined1 *)(param_1 + 0x12));
  }
  if (*(int *)(param_1 + 0x14) < 2) {
    if (*(int *)(param_1 + 0x18) < 0x14) goto LAB_0c92dd26;
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (0 < iVar1) {
    *(float *)(param_1 + 0x28) = (float)(longlong)*(int *)(param_1 + 0x1c) / (float)(longlong)iVar1;
    *(float *)(param_1 + 0x2c) = (float)(longlong)*(int *)(param_1 + 0x20) / (float)(longlong)iVar1;
  }
  FUN_0ca4ef40(6,0,0x2ccdfffc,param_1,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x2c));
  FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x28));
  FUN_0c9ef2d8(0x2903,0,0x393b56f9,0x2ce0bc2c,param_1,*(undefined4 *)(param_1 + 0x14),
               *(undefined4 *)(param_1 + 0x18));
LAB_0c92dd26:
  if (9999 < *(int *)(param_1 + 0x58)) {
    FUN_0ca4ef40(6,0,0x2cce0034,param_1,*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
    FUN_0c9ef2d8(0x2903,0,0x393b575d,0x2ce0bbfc,param_1,*(undefined4 *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58));
    FUN_0c9ef2d8(0x2903,0,0x393b575e,0x2ce0bb98,param_1,*(undefined4 *)(param_1 + 0x40),
                 *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)(param_1 + 0x58));
  }
  FUN_0ca4ee20(auStack_28,param_1,0x10);
  uStack_19 = 0;
  func_0x0c596e18(param_1,0,0x84);
  FUN_0ca4ee20(param_1,auStack_28,0x10);
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}



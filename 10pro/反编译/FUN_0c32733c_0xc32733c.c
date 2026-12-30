// FUN_0c32733c @ 0xc32733c  (thumb)

void FUN_0c32733c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [20];
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    FUN_0c130d20(7,0x2cb610fc,param_1);
    YUV_TILED_INPUT(0x393b5695,0x2cb61128,param_1,*(undefined1 *)(param_1 + 0x10));
  }
  if (*(char *)(param_1 + 0x11) != '\0') {
    FUN_0c130d20(7,0x2cb6113c,param_1);
    YUV_TILED_INPUT(0x393b5696,0x2cb61128,param_1,*(undefined1 *)(param_1 + 0x11));
  }
  if (*(char *)(param_1 + 0x12) != '\0') {
    FUN_0c130d20(7,0x2cb61164,param_1);
    YUV_TILED_INPUT(0x393b5697,0x2cb61128,param_1,*(undefined1 *)(param_1 + 0x12));
  }
  if (*(int *)(param_1 + 0x14) < 2) {
    if (*(int *)(param_1 + 0x18) < 0x14) goto LAB_0c3273cc;
    iVar1 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x24);
  }
  if (0 < iVar1) {
    *(float *)(param_1 + 0x28) = (float)(longlong)*(int *)(param_1 + 0x1c) / (float)(longlong)iVar1;
    *(float *)(param_1 + 0x2c) = (float)(longlong)*(int *)(param_1 + 0x20) / (float)(longlong)iVar1;
  }
  FUN_0c130d20(7,0x2cb6118c,param_1,*(int *)(param_1 + 0x14),*(int *)(param_1 + 0x18));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x2c));
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x28));
  YUV_TILED_INPUT(0x393b56f9,0x2cb611c4,param_1,uVar2,*(undefined4 *)(param_1 + 0x18));
LAB_0c3273cc:
  if (9999 < *(int *)(param_1 + 0x58)) {
    FUN_0c130d20(7,0x2cb61200,param_1,*(undefined4 *)(param_1 + 0x54),*(int *)(param_1 + 0x58));
    YUV_TILED_INPUT(0x393b575d,0x2cb61238,param_1,*(undefined4 *)(param_1 + 0x30),
                    *(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x54),
                    *(undefined4 *)(param_1 + 0x58));
    YUV_TILED_INPUT(0x393b575e,0x2cb61268,param_1,*(undefined4 *)(param_1 + 0x40),
                    *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),
                    *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x54),
                    *(undefined4 *)(param_1 + 0x58));
  }
  FUN_0c130bd8(auStack_28,param_1,0x10);
  func_0x0c4c8980(param_1 + 0x10,0,0x74);
  FUN_0c130bd8(param_1,auStack_28,0xf);
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}



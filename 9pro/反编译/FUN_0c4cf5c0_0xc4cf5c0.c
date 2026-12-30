// FUN_0c4cf5c0 @ 0xc4cf5c0  (thumb)

undefined4 FUN_0c4cf5c0(uint *param_1)

{
  uint uVar1;
  
  FUN_0c0ec354(param_1[0x41]);
  uVar1 = *param_1;
  if ((int)(uVar1 << 0x1f) < 0) {
    uVar1 = uVar1 & 0xfffffffe;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  if ((int)(uVar1 << 0x1e) < 0) {
    uVar1 = uVar1 & 0xfffffffd;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 5) = 0;
  }
  if ((int)(uVar1 << 0x1d) < 0) {
    uVar1 = uVar1 & 0xfffffffb;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 9) = 0;
  }
  if ((int)(uVar1 << 0x1c) < 0) {
    uVar1 = uVar1 & 0xfffffff7;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  if ((int)(uVar1 << 0x1b) < 0) {
    uVar1 = uVar1 & 0xffffffef;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x11) = 0;
  }
  if ((int)(uVar1 << 0x1a) < 0) {
    uVar1 = uVar1 & 0xffffffdf;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x15) = 0;
  }
  if ((int)(uVar1 << 0x19) < 0) {
    uVar1 = uVar1 & 0xffffffbf;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x19) = 0;
  }
  if ((int)(uVar1 << 0x18) < 0) {
    uVar1 = uVar1 & 0xffffff7f;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  if ((int)(uVar1 << 0x17) < 0) {
    uVar1 = uVar1 & 0xfffffeff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x21) = 0;
  }
  if ((int)(uVar1 << 0x16) < 0) {
    uVar1 = uVar1 & 0xfffffdff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x25) = 0;
  }
  if ((int)(uVar1 << 0x15) < 0) {
    uVar1 = uVar1 & 0xfffffbff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x29) = 0;
  }
  if ((int)(uVar1 << 0x14) < 0) {
    uVar1 = uVar1 & 0xfffff7ff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x2d) = 0;
  }
  if ((int)(uVar1 << 0x13) < 0) {
    uVar1 = uVar1 & 0xffffefff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x31) = 0;
  }
  if ((int)(uVar1 << 0x12) < 0) {
    uVar1 = uVar1 & 0xffffdfff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x35) = 0;
  }
  if ((int)(uVar1 << 0x11) < 0) {
    uVar1 = uVar1 & 0xffffbfff;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 0x39) = 0;
  }
  if ((int)(uVar1 << 0x10) < 0) {
    *param_1 = uVar1 & 0xffff7fff;
    *(undefined1 *)(param_1 + 0x3d) = 0;
  }
  activity_widget_create(param_1[0x41]);
  return 0;
}



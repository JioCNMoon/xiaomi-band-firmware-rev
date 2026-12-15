// FUN_0c9e3510 @ 0xc9e3510  (thumb)

undefined4 FUN_0c9e3510(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_0c0c1760();
  uVar2 = FUN_0c0c1794();
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)(uVar1 << 0x1c)) {
    if ((uVar1 & 5) != 0) {
      *param_1 = 2;
      return 0;
    }
    if ((uVar2 & 0xd600000) != 0) {
      *param_1 = 2;
      *(undefined4 *)(param_1 + 4) = 1;
      return 0;
    }
    if ((int)(uVar2 << 6) < 0) {
      *param_1 = 9;
      *(undefined4 *)(param_1 + 4) = 1;
      return 0;
    }
    if ((int)(uVar2 << 0xb) < 0) {
      *param_1 = 9;
      *(undefined4 *)(param_1 + 4) = 5;
      return 0;
    }
    if ((int)(uVar2 << 3) < 0) {
      *param_1 = 9;
      *(undefined4 *)(param_1 + 4) = 6;
      return 0;
    }
    if ((int)(uVar2 << 8) < 0) {
      *param_1 = 9;
      *(undefined4 *)(param_1 + 4) = 4;
      return 0;
    }
    if ((int)(uVar2 << 0xf) < 0) {
      *param_1 = 9;
      return 0;
    }
  }
  *param_1 = 1;
  return 0;
}



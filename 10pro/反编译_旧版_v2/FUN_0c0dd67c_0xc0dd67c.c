// FUN_0c0dd67c @ 0xc0dd67c  (FUN_0c3a2658)

undefined4 FUN_0c0dd67c(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = func_0x0c001fb4();
  uVar2 = func_0x0c001fe8();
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



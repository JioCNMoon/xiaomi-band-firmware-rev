// FUN_0c2e2c08 @ 0xc2e2c08  (thumb)

undefined4 FUN_0c2e2c08(int param_1,uint param_2)

{
  if (param_2 < 6) {
    if (param_2 == 4) {
      if ((*(byte *)(param_1 + 0x120) & 3) == 2) {
LAB_0c2e2c40:
        return *(undefined4 *)(param_1 + 0xf8);
      }
      goto LAB_0c2e2c26;
    }
    if (param_2 == 5) {
      if ((*(byte *)(param_1 + 0x120) & 3) != 2) goto LAB_0c2e2c40;
      goto LAB_0c2e2c26;
    }
  }
  else {
    FUN_0c2e8c44(param_1,5,0,0x2ccbbf4c,0x2cb51fa4);
    FUN_0c2dc774(0x2cb51fa4);
  }
  param_1 = param_1 + param_2 * 4;
LAB_0c2e2c26:
  return *(undefined4 *)(param_1 + 0xf0);
}



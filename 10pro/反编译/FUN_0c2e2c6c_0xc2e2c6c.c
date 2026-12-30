// FUN_0c2e2c6c @ 0xc2e2c6c  (thumb)

undefined4 FUN_0c2e2c6c(int param_1,uint param_2)

{
  if (param_2 < 6) {
    if (param_2 == 4) {
      if ((*(byte *)(param_1 + 0x120) & 3) == 2) {
LAB_0c2e2ca4:
        return *(undefined4 *)(param_1 + 0x108);
      }
      goto LAB_0c2e2c8a;
    }
    if (param_2 == 5) {
      if ((*(byte *)(param_1 + 0x120) & 3) != 2) goto LAB_0c2e2ca4;
      goto LAB_0c2e2c8a;
    }
  }
  else {
    FUN_0c2e8c44(param_1,5,0,0x2ccbbf4c,0x2cb51fa4);
    FUN_0c2dc774(0x2cb51fa4);
  }
  param_1 = param_1 + param_2 * 4;
LAB_0c2e2c8a:
  return *(undefined4 *)(param_1 + 0x100);
}



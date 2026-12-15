// FUN_0ca46054 @ 0xca46054  (thumb)

undefined4 FUN_0ca46054(uint param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*param_2 == 0) {
    if (0x3ffffff < param_1) {
      param_1 = 0x4000000;
    }
    if (param_1 < 0x10) {
      param_1 = 0x10;
    }
    if ((param_1 - 1 & param_1) != 0) {
      param_1 = 1 << (0x20U - LZCOUNT(param_1) & 0xff);
    }
    param_2[1] = param_1;
    puVar1 = (undefined4 *)FUN_0ca57fd4(param_1 << 2);
    *param_2 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = 1;
      *puVar1 = 0;
      do {
        *(undefined4 *)(*param_2 + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)param_2[1]);
      if (param_2[2] == 0) {
        param_2[2] = 0xca4603d;
      }
      return 1;
    }
  }
  return 0;
}



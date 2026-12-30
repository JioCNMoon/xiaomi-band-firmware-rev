// FUN_0c459bb0 @ 0xc459bb0  (thumb)

undefined2 FUN_0c459bb0(uint param_1)

{
  if (10 < param_1) {
    FUN_0c130d20(3,0x2cb9a994,0x2cb9886c,0x2cd20750,param_1);
    return 0;
  }
  if (param_1 != 0) {
    return *(undefined2 *)((param_1 - 1 & 0xff) * 0x48 + 0x20110618);
  }
  return uRam2011060c;
}



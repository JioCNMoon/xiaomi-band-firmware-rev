// FUN_0c1298a4 @ 0xc1298a4  (thumb)

undefined4 FUN_0c1298a4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (0xff < param_2)) {
    *(uint *)(param_1 + 8) = param_2;
    return 0;
  }
  return 0x16;
}



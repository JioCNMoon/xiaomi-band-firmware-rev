// FUN_0c9af5f0 @ 0xc9af5f0  (thumb)

undefined4 FUN_0c9af5f0(undefined4 *param_1,uint param_2,uint param_3)

{
  uRam2011f446 = *param_1;
  uRam2011f44a = param_1[1];
  iRam2011f3b8 = *(int *)((param_2 >> 6) * 4 + 0x2ce12364);
  uRam2011f44f = 0;
  iRam2011f3c0 = *(int *)((param_3 >> 6) * 4 + 0x2ce12364);
  iRam2011f3b4 = (param_2 & 7) * iRam2011f3b8 + iRam2011f3b8;
  iRam2011f3b8 = ((param_2 << 0x1a) >> 0x1d) * iRam2011f3b8 + iRam2011f3b8;
  iRam2011f3bc = (param_3 & 7) * iRam2011f3c0 + iRam2011f3c0;
  iRam2011f3c0 = ((param_3 << 0x1a) >> 0x1d) * iRam2011f3c0 + iRam2011f3c0;
  uRam2011f404 = 4;
  uRam2011f3c4 = 1;
  if (iRam2011f3c8 == 0) {
    iRam2011f3c8 = FUN_0c99cb7c(0xc0);
    if (iRam2011f3c8 == 0) {
      uRam2011f3c4 = 0;
      return 3;
    }
  }
  FUN_0c9a95cc(0xc9af53d);
  return 0;
}



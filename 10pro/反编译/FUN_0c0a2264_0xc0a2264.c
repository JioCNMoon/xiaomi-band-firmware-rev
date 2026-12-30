// FUN_0c0a2264 @ 0xc0a2264  (thumb)

void FUN_0c0a2264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  iRam201031d8 = FUN_0c0adafc(iRam201031d8,(iRam201031d4 + 1) * 8,param_3,param_4,param_4);
  *(undefined4 *)(iRam201031d8 + iRam201031d4 * 8) = param_1;
  *(undefined4 *)(iRam201031d8 + iRam201031d4 * 8 + 4) = param_2;
  iRam201031d4 = iRam201031d4 + 1;
  return;
}



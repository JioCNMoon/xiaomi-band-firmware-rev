// FUN_0c16c268 @ 0xc16c268  (thumb)

void FUN_0c16c268(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  iRam20101370 = FUN_0c17a358(iRam20101370,(iRam2010136c + 1) * 8,param_3,param_4,param_4);
  *(undefined4 *)(iRam20101370 + iRam2010136c * 8) = param_1;
  *(undefined4 *)(iRam20101370 + iRam2010136c * 8 + 4) = param_2;
  iRam2010136c = iRam2010136c + 1;
  return;
}



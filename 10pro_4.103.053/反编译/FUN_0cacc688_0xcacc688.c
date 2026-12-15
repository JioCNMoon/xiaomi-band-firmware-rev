// FUN_0cacc688 @ 0xcacc688  (thumb)

void FUN_0cacc688(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || ((undefined4 *)*param_2 == (undefined4 *)0x0)) {
    FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,0x51,0x2cd10678);
    return;
  }
  param_2[3] = 0;
  param_2[1] = param_2[2];
  if ((0 < param_2[2]) && (*(undefined4 *)*param_2 = param_1, 1 < param_2[1])) {
    iVar1 = 1;
    do {
      *(undefined4 *)(*param_2 + iVar1 * 4) = param_1;
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_2[1]);
    return;
  }
  return;
}



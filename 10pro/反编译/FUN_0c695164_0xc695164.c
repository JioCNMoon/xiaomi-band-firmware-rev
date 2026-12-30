// FUN_0c695164 @ 0xc695164  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c695164(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if ((param_2 == (int *)0x0) || ((undefined4 *)*param_2 == (undefined4 *)0x0)) {
    FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,0x51,_FUN_0c6951c4)
    ;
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



// FUN_0c66bf38 @ 0xc66bf38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c66bf38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  param_1 = *(ushort *)(param_1 + 4) + 8 + param_1;
  bVar1 = *(byte *)(param_1 + 1) & 0x3f;
  switch(bVar1) {
  case 0:
    FUN_0c66e074(param_1 + 3,0);
    break;
  case 1:
    FUN_0c66e264();
    return 0;
  case 3:
    FUN_0c66e494();
    break;
  case 4:
    FUN_0c66dfc8(param_1 + 3,**(undefined1 **)(_FUN_0c66bf90 + 0x138));
    break;
  case 5:
    FUN_0c66e048(**(undefined1 **)(_FUN_0c66bf90 + 0x138),*(undefined1 *)(param_1 + 3),bVar1,param_1
                 ,param_4);
  }
  return 1;
}



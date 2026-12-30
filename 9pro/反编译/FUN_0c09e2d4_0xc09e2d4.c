// FUN_0c09e2d4 @ 0xc09e2d4  (thumb)

undefined4 FUN_0c09e2d4(undefined4 *param_1,int param_2,int *param_3)

{
  byte *pbVar1;
  
  *param_3 = 0;
  do {
    if (9 < *(byte *)*param_1 - 0x30) {
      return 0xffffdc00;
    }
    param_2 = param_2 + -1;
    *param_3 = *param_3 * 10;
    pbVar1 = (byte *)*param_1;
    *param_1 = pbVar1 + 1;
    *param_3 = *param_3 + (*pbVar1 - 0x30);
  } while (param_2 != 0);
  return 0;
}



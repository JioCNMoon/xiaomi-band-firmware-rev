// FUN_0c09e2d8 @ 0xc09e2d8  (thumb)

undefined4 FUN_0c09e2d8(int param_1,int param_2,int *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  
  *param_3 = param_1;
  do {
    if (9 < *(byte *)*param_4 - 0x30) {
      return 0xffffdc00;
    }
    param_2 = param_2 + -1;
    *param_3 = *param_3 * 10;
    pbVar1 = (byte *)*param_4;
    *param_4 = pbVar1 + 1;
    *param_3 = *param_3 + (*pbVar1 - 0x30);
  } while (param_2 != 0);
  return 0;
}



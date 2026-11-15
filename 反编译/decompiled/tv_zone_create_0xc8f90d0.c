/* tv_zone_create @ 0xc8f90d0 */

void tv_zone_create(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *unaff_r4;
  undefined4 *puVar1;
  int unaff_r7;
  undefined4 *unaff_r9;
  char in_ZR;
  
  *(undefined4 **)(param_2 + 4) = param_4;
  *param_4 = *unaff_r4;
  *(undefined4 *)(unaff_r7 + 8) = param_3;
  if (in_ZR == '\0') {
    do {
      puVar1 = (undefined4 *)unaff_r4[1];
      func_0x0c6888b8(unaff_r4,0xc);
      unaff_r4 = puVar1;
    } while (puVar1 != unaff_r9);
  }
  return;
}


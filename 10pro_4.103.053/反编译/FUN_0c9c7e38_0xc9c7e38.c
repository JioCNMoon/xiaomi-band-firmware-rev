// FUN_0c9c7e38 @ 0xc9c7e38  (thumb)

void FUN_0c9c7e38(undefined4 *param_1,byte *param_2)

{
  byte *pbVar1;
  
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    pbVar1 = *(byte **)(param_2 + 8);
    if ((*(int *)(param_2 + 4) == 0) || (pbVar1 == (byte *)0x0)) goto LAB_0c9c7e4a;
  }
  else {
    pbVar1 = param_2 + 1;
    if (*param_2 >> 1 == 0) goto LAB_0c9c7e4a;
  }
  if (*pbVar1 == 0x2f) {
    *param_1 = 0x2cbef188;
    param_1[1] = 1;
    return;
  }
LAB_0c9c7e4a:
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



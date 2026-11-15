/* ikh @ 0xc0a9b54 */

undefined4 ikh(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint unaff_r5;
  int unaff_r6;
  int *unaff_r8;
  
  while( true ) {
    if (param_1 == (undefined4 *)0x0) {
      return 3;
    }
    pbVar2 = (byte *)*param_2;
    if (*pbVar2 == unaff_r5) break;
    param_1 = (undefined4 *)func_0x0c0a9e8c();
    param_2 = param_1;
  }
  if ((*(code **)(pbVar2 + 8) != (code *)0x0) &&
     (iVar1 = (**(code **)(pbVar2 + 8))(pbVar2), iVar1 == 0)) {
    return 1;
  }
  if (*(code **)(pbVar2 + 0x24) == (code *)0x0) {
    return 9;
  }
  if (*(char *)(unaff_r6 + 1) == ':') {
    iVar1 = unaff_r6 + 2;
  }
  else {
    iVar1 = unaff_r6 + 1;
  }
  iVar1 = (**(code **)(pbVar2 + 0x24))(pbVar2,iVar1);
  if (iVar1 - 1U < 0xfffffffe) {
    *unaff_r8 = iVar1;
    unaff_r8[1] = (int)pbVar2;
    return 0;
  }
  return 0xc;
}


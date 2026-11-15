/* E0 @ 0xc1319d2 */

byte * E0(char *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  while( true ) {
    if (5 < param_4) {
      return (byte *)0x0;
    }
    if (9 < (byte)param_1[1] - 0x30) break;
    param_4 = ((byte)param_1[1] - 0x30) + param_4 * 10;
    param_1 = param_1 + 1;
  }
  if (param_4 < 1) {
    return (byte *)0x0;
  }
  *(int *)(param_2 + 8) = param_4;
  if (param_1[1] != '.') {
    return (byte *)0x0;
  }
  uVar3 = (byte)param_1[2] - 0x30;
  if (9 < uVar3) {
    return (byte *)0x0;
  }
  iVar4 = 0;
  pbVar1 = (byte *)(param_1 + 2);
  do {
    pbVar2 = pbVar1;
    iVar4 = uVar3 + iVar4 * 10;
    if (6 < iVar4) {
      return (byte *)0x0;
    }
    pbVar1 = pbVar2 + 1;
    uVar3 = *pbVar1 - 0x30;
  } while (uVar3 < 10);
  if (iVar4 < 0) {
    return (byte *)0x0;
  }
  *(int *)(param_2 + 4) = iVar4;
  if (*pbVar1 != 0x2f) {
    *(undefined4 *)(param_2 + 0x10) = 0x1c20;
    return pbVar1;
  }
  pbVar1 = (byte *)func_0x0c1317ec(pbVar2 + 2,param_2 + 0x10);
  return pbVar1;
}


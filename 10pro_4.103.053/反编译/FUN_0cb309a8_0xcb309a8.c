// FUN_0cb309a8 @ 0xcb309a8  (thumb)

undefined4 FUN_0cb309a8(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)*param_1;
  pbVar4 = pbVar3 + param_1[1];
  uVar2 = 0;
  while( true ) {
    if (pbVar4 <= pbVar3) {
      *param_2 = uVar2;
      return 1;
    }
    if (9 < (*pbVar3 - 0x30 & 0xff)) {
      return 0;
    }
    if (0x19999999 < uVar2) {
      return 0;
    }
    uVar1 = *pbVar3 - 0x30;
    if (~uVar1 < uVar2 * 10) break;
    uVar2 = uVar1 + uVar2 * 10;
    pbVar3 = pbVar3 + 1;
  }
  return 0;
}



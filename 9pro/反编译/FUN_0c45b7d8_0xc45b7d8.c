// FUN_0c45b7d8 @ 0xc45b7d8  (thumb)

bool FUN_0c45b7d8(undefined4 *param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_1;
  do {
    pbVar3 = pbVar2;
    bVar1 = *pbVar3;
    pbVar2 = pbVar3 + 1;
  } while (bVar1 == 0x30);
  *param_1 = pbVar3;
  return 9 < bVar1 - 0x30;
}



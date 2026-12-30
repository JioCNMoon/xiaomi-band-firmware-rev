// FUN_0c2611c0 @ 0xc2611c0  (thumb)

bool FUN_0c2611c0(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  
  if (param_1 == (byte *)0x0) {
    return param_2 == (byte *)0x0;
  }
  if (param_2 == (byte *)0x0) {
    return false;
  }
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    return *param_2 == 0;
  }
  do {
    pbVar2 = param_2;
    if (*pbVar2 == 0) {
      bVar1 = true;
      bVar3 = 0;
      goto LAB_0c2611ec;
    }
    if (*(char *)(uVar4 + 0x2ccf66e0) != *(char *)(*pbVar2 + 0x2ccf66e0)) {
      return false;
    }
    param_1 = param_1 + 1;
    uVar4 = (uint)*param_1;
    param_2 = pbVar2 + 1;
  } while (uVar4 != 0);
  bVar3 = pbVar2[1];
  bVar1 = false;
LAB_0c2611ec:
  if (bVar3 == 0) {
    bVar1 = (bool)(bVar1 ^ 1);
  }
  return bVar1;
}



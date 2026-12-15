// FUN_0cb192dc @ 0xcb192dc  (thumb)

undefined4 FUN_0cb192dc(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  
  if (param_2 - param_1 < 6) {
    return 0;
  }
  uVar2 = FUN_0cb1928c(param_1 + 2);
  if (uVar2 - 0xdc00 < 0x400) {
    return 0;
  }
  if (uVar2 - 0xd800 < 0x400) {
    if (param_2 - (param_1 + 6) < 6) {
      return 0;
    }
    if (*(char *)(param_1 + 6) != '\\') {
      return 0;
    }
    if (*(char *)(param_1 + 7) != 'u') {
      return 0;
    }
    uVar3 = FUN_0cb1928c(param_1 + 8);
    if (0x3ff < uVar3 - 0xdc00) {
      return 0;
    }
    uVar2 = ((uVar2 & 0x3ff) << 10 | uVar3 & 0x3ff) + 0x10000;
    uVar4 = 0xc;
  }
  else {
    if (uVar2 < 0x80) {
      uVar4 = 6;
      bVar6 = 0;
      uVar3 = 1;
      uVar5 = uVar3;
      goto LAB_0cb19388;
    }
    uVar4 = 6;
  }
  if (uVar2 < 0x800) {
    bVar6 = 0xc0;
    uVar3 = 2;
    uVar5 = uVar3;
  }
  else if (uVar2 < 0x10000) {
    bVar6 = 0xe0;
    uVar3 = 3;
    uVar5 = uVar3;
  }
  else {
    if (0x10ffff < uVar2) {
      return 0;
    }
    bVar6 = 0xf0;
    uVar3 = 4;
    uVar5 = uVar3;
  }
LAB_0cb19388:
  while( true ) {
    uVar3 = uVar3 - 1 & 0xff;
    bVar1 = (byte)uVar2;
    if (uVar3 == 0) break;
    *(byte *)(*param_3 + uVar3) = bVar1 & 0x3f | 0x80;
    uVar2 = uVar2 >> 6;
  }
  if (uVar5 < 2) {
    *(byte *)*param_3 = bVar1 & 0x7f;
  }
  else {
    *(byte *)*param_3 = bVar6 | bVar1;
  }
  *param_3 = *param_3 + uVar5;
  return uVar4;
}



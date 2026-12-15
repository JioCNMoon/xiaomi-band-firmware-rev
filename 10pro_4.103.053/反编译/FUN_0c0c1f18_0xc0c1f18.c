// FUN_0c0c1f18 @ 0xc0c1f18  (thumb)

int FUN_0c0c1f18(undefined4 param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  char in_ZR;
  bool bVar2;
  
  if (in_ZR == '\0') {
    return 0;
  }
  uVar1 = (uint)*param_2;
  param_3 = param_3 >> 0x18;
  while( true ) {
    bVar2 = uVar1 == 1;
    if (uVar1 != 0) {
      bVar2 = uVar1 == param_3;
    }
    if (!bVar2) break;
    param_3 = 0;
    uVar1 = 0;
  }
  return param_3 - uVar1;
}



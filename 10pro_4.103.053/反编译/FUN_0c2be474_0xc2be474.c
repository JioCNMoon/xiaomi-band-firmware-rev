// FUN_0c2be474 @ 0xc2be474  (thumb)

uint FUN_0c2be474(byte *param_1,byte *param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  
  if (param_1 == (byte *)0x0) {
    if (param_2 == (byte *)0x0) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      return param_3;
    }
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    if (*param_2 == 0) break;
    if (param_3 == 0) goto LAB_0c2be4c4;
    param_3 = param_3 - 1;
    if (*(char *)(uVar2 + 0x2cd976c0) != *(char *)(*param_2 + 0x2cd976c0)) {
      return 0;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    bVar1 = *param_1;
  }
  if (param_3 == 0) {
LAB_0c2be4c4:
    uVar2 = 1;
  }
  else {
    uVar2 = (uint)(*(char *)(*param_2 + 0x2cd976c0) == *(char *)(uVar2 + 0x2cd976c0));
  }
  return uVar2;
}



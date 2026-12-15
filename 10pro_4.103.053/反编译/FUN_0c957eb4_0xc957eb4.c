// FUN_0c957eb4 @ 0xc957eb4  (thumb)

uint FUN_0c957eb4(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)param_1[4];
  if (puVar1 == (uint *)0x0) {
    if (param_2 < *param_1) {
      param_2 = *param_1;
    }
    if (param_1[1] <= param_2) {
      param_2 = param_1[1];
    }
    uVar2 = param_1[2];
    if (*(char *)((int)param_1 + 0x16) == '\0') {
      return (param_2 - param_1[3]) / uVar2 & 0xff;
    }
    uVar2 = (((uVar2 - 1) - param_1[3]) + param_2) / uVar2;
LAB_0c957ef4:
    return uVar2 & 0xff;
  }
  if (param_2 <= *puVar1) {
    return 0;
  }
  uVar3 = (uint)(ushort)param_1[5];
  if (2 < uVar3) {
    uVar2 = 1;
    puVar1 = puVar1 + 1;
    do {
      if (*puVar1 == param_2) goto LAB_0c957ef4;
      if ((*puVar1 < param_2) && (param_2 < puVar1[1])) {
        if (*(char *)((int)param_1 + 0x16) == '\0') {
          return uVar2 & 0xff;
        }
        return (uVar2 & 0xff) + 1 & 0xff;
      }
      uVar2 = uVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (uVar3 - 1 != uVar2);
  }
  return uVar3 - 1 & 0xff;
}



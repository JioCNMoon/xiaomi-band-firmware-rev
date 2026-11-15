// FUN_0c1a36a4 @ 0xc1a36a4  (FUN_0c3a2658)

int FUN_0c1a36a4(int *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = param_1[0x21];
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar5 = 0xc;
  }
  else {
    uVar5 = 4;
  }
  if (uVar4 < uVar5) {
    return -0x7200;
  }
  pcVar3 = (char *)param_1[0x1e];
  uVar5 = ((uint)(byte)pcVar3[2] << 8 | (uint)(byte)pcVar3[1] << 0x10 | (uint)(byte)pcVar3[3]) +
          uVar5;
  param_1[0x2a] = uVar5;
  if (*(char *)(*param_1 + 5) != '\x01') {
    if (uVar4 < uVar5) {
      return -0x7080;
    }
    return 0;
  }
  uVar1 = (uint)(byte)pcVar3[2] << 8 | (uint)(byte)pcVar3[1] << 0x10 | (uint)(byte)pcVar3[3];
  uVar7 = (uint)(byte)pcVar3[7] << 8 | (uint)(byte)pcVar3[6] << 0x10 | (uint)(byte)pcVar3[8];
  uVar6 = (uint)(byte)pcVar3[10] << 8 | (uint)(byte)pcVar3[9] << 0x10 | (uint)(byte)pcVar3[0xb];
  if (uVar1 < uVar7) {
    return -0x7200;
  }
  if (uVar1 - uVar7 < uVar6) {
    return -0x7200;
  }
  if (uVar4 < uVar6 + 0xc) {
    return -0x7200;
  }
  iVar2 = param_1[0x10];
  if (iVar2 == 0) {
LAB_0c1a376a:
    if (uVar4 < uVar5) {
      return -0x6480;
    }
    if (pcVar3[6] != '\0') {
      return -0x6480;
    }
    if (pcVar3[7] != '\0') {
      return -0x6480;
    }
    if (pcVar3[8] != '\0') {
      return -0x6480;
    }
    if (pcVar3[9] != pcVar3[1]) {
      return -0x6480;
    }
    if (pcVar3[10] != pcVar3[2]) {
      return -0x6480;
    }
    iVar2 = 0;
    if (pcVar3[0xb] != pcVar3[3]) {
      return -0x6480;
    }
  }
  else {
    uVar1 = (*(ushort *)(pcVar3 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar3 + 4) >> 8);
    if (param_1[1] < 0x1c) {
      uVar6 = *(uint *)(iVar2 + 0x218);
      if (uVar6 == uVar1) goto LAB_0c1a376a;
    }
    else {
      if (*pcVar3 == '\x01') goto LAB_0c1a376a;
      uVar6 = *(uint *)(iVar2 + 0x218);
    }
    if (uVar6 < uVar1) {
      return -0x6480;
    }
    if (((*(int *)(iVar2 + 0x22c) - 1U != uVar1) || (*pcVar3 == '\x03')) ||
       (iVar2 = func_0x0c1a2eb4(), iVar2 == 0)) {
      return -0x6580;
    }
  }
  return iVar2;
}



// FUN_0ca91fa0 @ 0xca91fa0  (thumb)

int FUN_0ca91fa0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar6 = param_1[0x21];
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 4;
  }
  if (uVar6 < uVar2) {
    return -0x7200;
  }
  pcVar1 = (char *)param_1[0x1e];
  uVar2 = ((uint)(byte)pcVar1[2] << 8 | (uint)(byte)pcVar1[1] << 0x10 | (uint)(byte)pcVar1[3]) +
          uVar2;
  param_1[0x2a] = uVar2;
  if (*(char *)(*param_1 + 5) == '\x01') {
    uVar4 = (uint)(byte)pcVar1[2] << 8 | (uint)(byte)pcVar1[1] << 0x10 | (uint)(byte)pcVar1[3];
    uVar7 = (uint)(byte)pcVar1[7] << 8 | (uint)(byte)pcVar1[6] << 0x10 | (uint)(byte)pcVar1[8];
    uVar8 = (*(ushort *)(pcVar1 + 4) & 0xff) << 8 | (uint)(*(ushort *)(pcVar1 + 4) >> 8);
    uVar3 = (uint)(byte)pcVar1[10] << 8 | (uint)(byte)pcVar1[9] << 0x10 | (uint)(byte)pcVar1[0xb];
    if (uVar4 < uVar7) {
      return -0x7200;
    }
    if (uVar4 - uVar7 < uVar3) {
      return -0x7200;
    }
    if (uVar6 < uVar3 + 0xc) {
      return -0x7200;
    }
    iVar5 = param_1[0x10];
    if (iVar5 != 0) {
      if (param_1[1] < 0x1c) {
        uVar3 = *(uint *)(iVar5 + 0x218);
        if (uVar3 != uVar8) {
LAB_0ca92046:
          if (uVar3 < uVar8) {
            return -0x6480;
          }
          if (((*(int *)(iVar5 + 0x22c) - 1U == uVar8) && (*pcVar1 != '\x03')) &&
             (iVar5 = FUN_0ca917a8(param_1), iVar5 != 0)) {
            return iVar5;
          }
          return -0x6580;
        }
      }
      else if (*pcVar1 != '\x01') {
        uVar3 = *(uint *)(iVar5 + 0x218);
        goto LAB_0ca92046;
      }
    }
    if (((uVar6 < uVar2) ||
        (iVar5 = FUN_0ca4ed90(pcVar1 + 6,0x2ce389b8,3,uVar2,param_4), iVar5 != 0)) ||
       (iVar5 = FUN_0ca4ed90(param_1[0x1e] + 9,param_1[0x1e] + 1,3), iVar5 != 0)) {
      return -0x6480;
    }
  }
  else if (uVar6 < uVar2) {
    return -0x7080;
  }
  return 0;
}



// FUN_0c183a8c @ 0xc183a8c  (thumb)

int FUN_0c183a8c(uint *param_1,int param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  
  pcVar1 = (char *)*param_1;
  if (param_2 - (int)pcVar1 < 1) {
    return -0x60;
  }
  if (*pcVar1 != '0') {
    return -0x62;
  }
  *param_1 = (uint)(pcVar1 + 1);
  iVar2 = param_2 - (int)(pcVar1 + 1);
  if (iVar2 < 1) {
    return -0x60;
  }
  if (pcVar1[1] < '\0') {
    switch(pcVar1[1] & 0x7f) {
    case 1:
      if (iVar2 == 1) {
        return -0x60;
      }
      pbVar3 = (byte *)(pcVar1 + 3);
      uVar6 = (uint)(byte)pcVar1[2];
      *param_1 = (uint)pbVar3;
      break;
    case 2:
      if (iVar2 < 3) {
        return -0x60;
      }
      pbVar3 = (byte *)(pcVar1 + 4);
      uVar6 = (*(ushort *)(pcVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar1 + 2) >> 8);
      *param_1 = (uint)pbVar3;
      break;
    case 3:
      if (iVar2 < 4) {
        return -0x60;
      }
      uVar6 = (uint)(byte)pcVar1[3] << 8 | (uint)(byte)pcVar1[2] << 0x10 | (uint)(byte)pcVar1[4];
      pbVar3 = (byte *)(pcVar1 + 5);
      *param_1 = (uint)pbVar3;
      break;
    case 4:
      if (iVar2 < 5) {
        return -0x60;
      }
      uVar6 = *(uint *)(pcVar1 + 2);
      pbVar3 = (byte *)(pcVar1 + 6);
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      *param_1 = (uint)pbVar3;
      break;
    default:
      goto LAB_0c183c46;
    }
  }
  else {
    pbVar3 = (byte *)(pcVar1 + 2);
    *param_1 = (uint)pbVar3;
    uVar6 = (uint)(byte)pcVar1[1];
  }
  if (((uint)(param_2 - (int)pbVar3) < uVar6) || (param_2 - (int)pbVar3 < 1)) {
    return -0x60;
  }
  *param_3 = (uint)*pbVar3;
  pcVar1 = (char *)*param_1;
  pcVar5 = pcVar1 + uVar6;
  if ((int)uVar6 < 1) {
    return -0x60;
  }
  if (*pcVar1 != '\x06') {
    return -0x62;
  }
  iVar2 = uVar6 - 1;
  *param_1 = (uint)(pcVar1 + 1);
  if (uVar6 == 1) {
    return -0x60;
  }
  if (pcVar1[1] < '\0') {
    switch(pcVar1[1] & 0x7f) {
    case 1:
      if (iVar2 == 1) {
        return -0x60;
      }
      param_3[1] = (uint)(byte)pcVar1[2];
      uVar4 = *param_1 + 2;
      *param_1 = uVar4;
      uVar6 = param_3[1];
      break;
    case 2:
      if (iVar2 < 3) {
        return -0x60;
      }
      param_3[1] = (*(ushort *)(pcVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar1 + 2) >> 8);
      uVar4 = *param_1 + 3;
      *param_1 = uVar4;
      uVar6 = param_3[1];
      break;
    case 3:
      if (iVar2 < 4) {
        return -0x60;
      }
      param_3[1] = (uint)(byte)pcVar1[3] << 8 | (uint)(byte)pcVar1[2] << 0x10 |
                   (uint)(byte)pcVar1[4];
      uVar4 = *param_1 + 4;
      *param_1 = uVar4;
      uVar6 = param_3[1];
      break;
    case 4:
      if (iVar2 < 5) {
        return -0x60;
      }
      uVar6 = *(uint *)(pcVar1 + 2);
      param_3[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18;
      uVar4 = *param_1 + 5;
      *param_1 = uVar4;
      uVar6 = param_3[1];
      break;
    default:
LAB_0c183c46:
      return -100;
    }
  }
  else {
    *param_1 = (uint)(pcVar1 + 2);
    uVar6 = (uint)(byte)pcVar1[1];
    param_3[1] = uVar6;
    uVar4 = *param_1;
  }
  if ((int)pcVar5 - uVar4 < uVar6) {
    return -0x60;
  }
  param_3[2] = uVar4;
  pcVar1 = (char *)(uVar4 + uVar6);
  *param_1 = (uint)pcVar1;
  if (pcVar1 == pcVar5) {
    FUN_0c1996f0(param_4,0xc,pcVar1,uVar4,param_4);
  }
  else {
    *param_4 = (uint)*(byte *)(uVar4 + uVar6);
    *param_1 = *param_1 + 1;
    iVar2 = FUN_0c183388(param_1,pcVar5,param_4 + 1);
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar6 = *param_1;
    param_4[2] = uVar6;
    pcVar1 = (char *)(uVar6 + param_4[1]);
    *param_1 = (uint)pcVar1;
    if (pcVar1 != pcVar5) {
      return -0x66;
    }
  }
  return 0;
}



// FUN_0c18351c @ 0xc18351c  (FUN_0c3a2658)

undefined4 FUN_0c18351c(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int *in_r12;
  
  iVar5 = param_2 - (param_4 + 1);
  *in_r12 = param_4 + 1;
  if (iVar5 < 1) {
    return 0xffffffa0;
  }
  if (*(char *)(param_4 + 1) < '\0') {
    switch(*(byte *)(param_4 + 1) & 0x7f) {
    case 1:
      if (iVar5 == 1) {
        return 0xffffffa0;
      }
      pbVar6 = (byte *)(param_4 + 3);
      uVar4 = (uint)*(byte *)(param_4 + 2);
      *in_r12 = (int)pbVar6;
      break;
    case 2:
      if (iVar5 < 3) {
        return 0xffffffa0;
      }
      pbVar6 = (byte *)(param_4 + 4);
      uVar4 = (*(ushort *)(param_4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 2) >> 8);
      *in_r12 = (int)pbVar6;
      break;
    case 3:
      if (iVar5 < 4) {
        return 0xffffffa0;
      }
      bVar1 = *(byte *)(param_4 + 3);
      bVar2 = *(byte *)(param_4 + 2);
      bVar3 = *(byte *)(param_4 + 4);
      pbVar6 = (byte *)(param_4 + 5);
      *in_r12 = (int)pbVar6;
      uVar4 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3;
      break;
    case 4:
      if (iVar5 < 5) {
        return 0xffffffa0;
      }
      uVar4 = *(uint *)(param_4 + 2);
      pbVar6 = (byte *)(param_4 + 6);
      *in_r12 = (int)pbVar6;
      uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      break;
    default:
      goto LAB_0c1835d0;
    }
  }
  else {
    pbVar6 = (byte *)(param_4 + 2);
    *in_r12 = (int)pbVar6;
    uVar4 = (uint)*(byte *)(param_4 + 1);
  }
  if ((uint)(param_2 - (int)pbVar6) < uVar4) {
    return 0xffffffa0;
  }
  if (uVar4 == 1) {
    uVar4 = (uint)*pbVar6;
    if (uVar4 != 0) {
      uVar4 = 1;
    }
    *param_3 = uVar4;
    *in_r12 = *in_r12 + 1;
    return 0;
  }
LAB_0c1835d0:
  return 0xffffff9c;
}



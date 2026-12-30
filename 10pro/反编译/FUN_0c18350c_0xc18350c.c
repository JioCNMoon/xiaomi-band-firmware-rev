// FUN_0c18350c @ 0xc18350c  (thumb)

undefined4 FUN_0c18350c(int *param_1,int param_2,uint *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  pcVar4 = (char *)*param_1;
  if (param_2 - (int)pcVar4 < 1) {
    return 0xffffffa0;
  }
  if (*pcVar4 != '\x01') {
    return 0xffffff9e;
  }
  iVar6 = param_2 - (int)(pcVar4 + 1);
  *param_1 = (int)(pcVar4 + 1);
  if (iVar6 < 1) {
    return 0xffffffa0;
  }
  if (pcVar4[1] < '\0') {
    switch(pcVar4[1] & 0x7f) {
    case 1:
      if (iVar6 == 1) {
        return 0xffffffa0;
      }
      pbVar7 = (byte *)(pcVar4 + 3);
      uVar5 = (uint)(byte)pcVar4[2];
      *param_1 = (int)pbVar7;
      break;
    case 2:
      if (iVar6 < 3) {
        return 0xffffffa0;
      }
      pbVar7 = (byte *)(pcVar4 + 4);
      uVar5 = (*(ushort *)(pcVar4 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pcVar4 + 2) >> 8);
      *param_1 = (int)pbVar7;
      break;
    case 3:
      if (iVar6 < 4) {
        return 0xffffffa0;
      }
      bVar1 = pcVar4[3];
      bVar2 = pcVar4[2];
      bVar3 = pcVar4[4];
      pbVar7 = (byte *)(pcVar4 + 5);
      *param_1 = (int)pbVar7;
      uVar5 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3;
      break;
    case 4:
      if (iVar6 < 5) {
        return 0xffffffa0;
      }
      uVar5 = *(uint *)(pcVar4 + 2);
      pbVar7 = (byte *)(pcVar4 + 6);
      *param_1 = (int)pbVar7;
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      break;
    default:
      goto LAB_0c1835d0;
    }
  }
  else {
    pbVar7 = (byte *)(pcVar4 + 2);
    *param_1 = (int)pbVar7;
    uVar5 = (uint)(byte)pcVar4[1];
  }
  if ((uint)(param_2 - (int)pbVar7) < uVar5) {
    return 0xffffffa0;
  }
  if (uVar5 == 1) {
    uVar5 = (uint)*pbVar7;
    if (uVar5 != 0) {
      uVar5 = 1;
    }
    *param_3 = uVar5;
    *param_1 = *param_1 + 1;
    return 0;
  }
LAB_0c1835d0:
  return 0xffffff9c;
}



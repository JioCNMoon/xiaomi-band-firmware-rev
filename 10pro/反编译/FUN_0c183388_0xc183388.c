// FUN_0c183388 @ 0xc183388  (FUN_0c3a2658)

undefined4 FUN_0c183388(int *param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  
  pbVar1 = (byte *)*param_1;
  iVar2 = param_2 - (int)pbVar1;
  if (iVar2 < 1) {
    return 0xffffffa0;
  }
  if ((char)*pbVar1 < '\0') {
    switch(*pbVar1 & 0x7f) {
    case 1:
      if (iVar2 == 1) {
        return 0xffffffa0;
      }
      *param_3 = (uint)pbVar1[1];
      iVar2 = *param_1 + 2;
      *param_1 = iVar2;
      uVar3 = *param_3;
      break;
    case 2:
      if (iVar2 < 3) {
        return 0xffffffa0;
      }
      *param_3 = (*(ushort *)(pbVar1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar1 + 1) >> 8);
      iVar2 = *param_1 + 3;
      *param_1 = iVar2;
      uVar3 = *param_3;
      break;
    case 3:
      if (iVar2 < 4) {
        return 0xffffffa0;
      }
      *param_3 = (uint)pbVar1[2] << 8 | (uint)pbVar1[1] << 0x10 | (uint)pbVar1[3];
      iVar2 = *param_1 + 4;
      *param_1 = iVar2;
      uVar3 = *param_3;
      break;
    case 4:
      if (iVar2 < 5) {
        return 0xffffffa0;
      }
      uVar3 = *(uint *)(pbVar1 + 1);
      *param_3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18;
      iVar2 = *param_1 + 5;
      *param_1 = iVar2;
      uVar3 = *param_3;
      break;
    default:
      return 0xffffff9c;
    }
  }
  else {
    *param_1 = (int)(pbVar1 + 1);
    uVar3 = (uint)*pbVar1;
    *param_3 = uVar3;
    iVar2 = *param_1;
  }
  if ((uint)(param_2 - iVar2) < uVar3) {
    return 0xffffffa0;
  }
  return 0;
}



// lv_disp_set_theme @ 0xc0a6d90  (thumb)

undefined4 lv_disp_set_theme(int *param_1,int param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  
  pbVar1 = (byte *)*param_1;
  iVar3 = param_2 - (int)pbVar1;
  if (iVar3 < 1) {
    return 0xffffffa0;
  }
  if ((char)*pbVar1 < '\0') {
    switch(*pbVar1 & 0x7f) {
    case 1:
      if (iVar3 == 1) {
        return 0xffffffa0;
      }
      *param_3 = (uint)pbVar1[1];
      iVar3 = *param_1 + 2;
      break;
    case 2:
      if (iVar3 < 3) {
        return 0xffffffa0;
      }
      *param_3 = (*(ushort *)(pbVar1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(pbVar1 + 1) >> 8);
      iVar3 = *param_1 + 3;
      break;
    case 3:
      if (iVar3 < 4) {
        return 0xffffffa0;
      }
      *param_3 = (uint)pbVar1[3] | (uint)pbVar1[2] << 8 | (uint)pbVar1[1] << 0x10;
      iVar3 = *param_1 + 4;
      break;
    case 4:
      if (iVar3 < 5) {
        return 0xffffffa0;
      }
      uVar2 = *(uint *)(pbVar1 + 1);
      *param_3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
      iVar3 = *param_1 + 5;
      break;
    default:
      return 0xffffff9c;
    }
    *param_1 = iVar3;
  }
  else {
    *param_1 = (int)(pbVar1 + 1);
    *param_3 = (uint)*pbVar1;
  }
  if ((uint)(param_2 - *param_1) < *param_3) {
    return 0xffffffa0;
  }
  return 0;
}



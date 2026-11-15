// FUN_0c18343c @ 0xc18343c  (FUN_0c3a2658)

undefined4 FUN_0c18343c(int *param_1,int param_2,uint *param_3,uint param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  
  pbVar1 = (byte *)*param_1;
  if (0 < param_2 - (int)pbVar1) {
    if (*pbVar1 != param_4) {
      return 0xffffff9e;
    }
    iVar3 = param_2 - (int)(pbVar1 + 1);
    *param_1 = (int)(pbVar1 + 1);
    if (0 < iVar3) {
      if ((char)pbVar1[1] < '\0') {
        switch(pbVar1[1] & 0x7f) {
        case 1:
          if (iVar3 == 1) {
            return 0xffffffa0;
          }
          *param_3 = (uint)pbVar1[2];
          iVar3 = *param_1 + 2;
          *param_1 = iVar3;
          uVar2 = *param_3;
          break;
        case 2:
          if (iVar3 < 3) {
            return 0xffffffa0;
          }
          *param_3 = (*(ushort *)(pbVar1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar1 + 2) >> 8);
          iVar3 = *param_1 + 3;
          *param_1 = iVar3;
          uVar2 = *param_3;
          break;
        case 3:
          if (iVar3 < 4) {
            return 0xffffffa0;
          }
          *param_3 = (uint)pbVar1[3] << 8 | (uint)pbVar1[2] << 0x10 | (uint)pbVar1[4];
          iVar3 = *param_1 + 4;
          *param_1 = iVar3;
          uVar2 = *param_3;
          break;
        case 4:
          if (iVar3 < 5) {
            return 0xffffffa0;
          }
          uVar2 = *(uint *)(pbVar1 + 2);
          *param_3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                     uVar2 >> 0x18;
          iVar3 = *param_1 + 5;
          *param_1 = iVar3;
          uVar2 = *param_3;
          break;
        default:
          return 0xffffff9c;
        }
      }
      else {
        *param_1 = (int)(pbVar1 + 2);
        uVar2 = (uint)pbVar1[1];
        *param_3 = uVar2;
        iVar3 = *param_1;
      }
      if (uVar2 <= (uint)(param_2 - iVar3)) {
        return 0;
      }
    }
  }
  return 0xffffffa0;
}



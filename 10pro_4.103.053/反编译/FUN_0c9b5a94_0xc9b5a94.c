// FUN_0c9b5a94 @ 0xc9b5a94  (thumb)

undefined4
FUN_0c9b5a94(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort *param_4,
            undefined4 *param_5,uint *param_6,int param_7,undefined4 *param_8)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 < param_4) {
    do {
      uVar1 = *param_3;
      uVar5 = (uint)uVar1;
      bVar2 = (byte)uVar1;
      if (0x7f < uVar5) {
        if (uVar5 < 0x800) {
          if (1 < param_7 - (int)param_6) {
            *(byte *)param_6 = (byte)(uVar1 >> 6) | 0xc0;
            *(byte *)((int)param_6 + 1) = bVar2 & 0x3f | 0x80;
            param_6 = (uint *)((int)param_6 + 2);
            goto joined_r0x0c9b5aec;
          }
        }
        else {
          bVar3 = (byte)(uVar1 >> 8);
          if (uVar5 < 0xd800) {
            if (2 < param_7 - (int)param_6) {
              *(byte *)param_6 = bVar3 >> 4 | 0xe0;
              *(byte *)((int)param_6 + 1) = (byte)((uVar5 << 0x14) >> 0x1a) | 0x80;
              *(byte *)((int)param_6 + 2) = bVar2 & 0x3f | 0x80;
              param_6 = (uint *)((int)param_6 + 3);
              goto joined_r0x0c9b5aec;
            }
          }
          else if (uVar5 < 0xdc00) {
            if (2 < (int)param_4 - (int)param_3) {
              uVar7 = (uint)param_3[1];
              if ((uVar7 & 0xfc00) == 0xdc00) {
                if (param_7 - (int)param_6 < 4) goto LAB_0c9b5be0;
                iVar6 = ((uVar5 << 0x16) >> 0x1c) + 1;
                if ((uVar5 & 0x3f) * 0x400 + (uVar7 & 0x3ff) + iVar6 * 0x10000 < 0x110000) {
                  *param_6 = (uint)(iVar6 * 0x1000000) >> 0x1a | 0xf0 |
                             (iVar6 * 0x10 & 0x30U | (uVar5 << 0x1a) >> 0x1c | 0x80) << 8 |
                             ((uVar5 & 3) << 4 | (uVar7 << 0x16) >> 0x1c | 0x80) << 0x10 |
                             (uVar7 & 0x3f | 0xffffff80) << 0x18;
                  param_3 = param_3 + 1;
                  param_6 = param_6 + 1;
                  goto joined_r0x0c9b5aec;
                }
              }
LAB_0c9b5be4:
              uVar4 = 2;
              goto LAB_0c9b5af0;
            }
          }
          else {
            if (uVar5 < 0xe000) goto LAB_0c9b5be4;
            if (2 < param_7 - (int)param_6) {
              *(byte *)param_6 = bVar3 >> 4 | 0xe0;
              *(byte *)((int)param_6 + 1) = (byte)((uVar5 << 0x14) >> 0x1a) | 0x80;
              *(byte *)((int)param_6 + 2) = bVar2 & 0x3f | 0x80;
              param_6 = (uint *)((int)param_6 + 3);
              goto joined_r0x0c9b5aec;
            }
          }
        }
LAB_0c9b5be0:
        uVar4 = 1;
        goto LAB_0c9b5af0;
      }
      if (param_7 - (int)param_6 < 1) goto LAB_0c9b5be0;
      *(byte *)param_6 = bVar2;
      param_6 = (uint *)((int)param_6 + 1);
joined_r0x0c9b5aec:
      param_3 = param_3 + 1;
    } while (param_3 < param_4);
  }
  uVar4 = 0;
LAB_0c9b5af0:
  *param_5 = param_3;
  *param_8 = param_6;
  return uVar4;
}



// FUN_0c06c810 @ 0xc06c810  (thumb)

undefined4
FUN_0c06c810(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort *param_4,
            undefined4 *param_5,byte *param_6,int param_7,undefined4 *param_8)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  
  do {
    if (param_4 <= param_3) {
      uVar4 = 0;
LAB_0c06c822:
      *param_5 = param_3;
      *param_8 = param_6;
      return uVar4;
    }
    uVar1 = *param_3;
    uVar6 = (uint)uVar1;
    bVar2 = (byte)uVar1;
    if (uVar6 < 0x80) {
      if (param_7 - (int)param_6 < 1) goto LAB_0c06c922;
      pbVar7 = param_6 + 1;
      *param_6 = bVar2;
    }
    else {
      if (0x7ff < uVar6) {
        if (uVar6 < 0xd800) {
LAB_0c06c870:
          if (2 < param_7 - (int)param_6) {
            *param_6 = (byte)(uVar1 >> 0xc) | 0xe0;
            param_6[1] = (byte)((uVar6 << 0x14) >> 0x1a) | 0x80;
            param_6[2] = bVar2 & 0x3f | 0x80;
            pbVar7 = param_6 + 3;
            goto LAB_0c06c83e;
          }
        }
        else {
          if (0xdbff < uVar6) {
            if (uVar6 < 0xe000) goto LAB_0c06c91e;
            goto LAB_0c06c870;
          }
          if (2 < (int)param_4 - (int)param_3) {
            uVar1 = param_3[1];
            uVar8 = (uint)uVar1;
            if ((uVar8 & 0xfffffc00) == 0xdc00) {
              if (param_7 - (int)param_6 < 4) goto LAB_0c06c922;
              iVar5 = ((uVar6 << 0x16) >> 0x1c) + 1;
              if ((uVar6 & 0x3f) * 0x400 + (uVar8 & 0x3ff) + iVar5 * 0x10000 < 0x110000) {
                bVar3 = (byte)iVar5;
                *param_6 = bVar3 >> 2 | 0xf0;
                param_6[1] = bVar3 * '\x10' & 0x30 | (byte)((uVar6 << 0x1a) >> 0x1c) | 0x80;
                param_6[2] = (bVar2 & 3) << 4 | (byte)((uVar8 << 0x16) >> 0x1c) | 0x80;
                param_6[3] = (byte)uVar1 & 0x3f | 0x80;
                param_3 = param_3 + 1;
                pbVar7 = param_6 + 4;
                goto LAB_0c06c83e;
              }
            }
LAB_0c06c91e:
            uVar4 = 2;
            goto LAB_0c06c822;
          }
        }
LAB_0c06c922:
        uVar4 = 1;
        goto LAB_0c06c822;
      }
      if (param_7 - (int)param_6 < 2) goto LAB_0c06c922;
      pbVar7 = param_6 + 2;
      *param_6 = (byte)(uVar1 >> 6) | 0xc0;
      param_6[1] = bVar2 & 0x3f | 0x80;
    }
LAB_0c06c83e:
    param_3 = param_3 + 1;
    param_6 = pbVar7;
  } while( true );
}



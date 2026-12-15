// FUN_0c98e518 @ 0xc98e518  (thumb)

void FUN_0c98e518(int param_1,int param_2,byte *param_3,undefined2 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  
  iVar2 = param_2 + -1;
  if (iVar2 < 0) {
    iVar2 = param_2 + 6;
  }
  iVar6 = param_2 + (iVar2 >> 3) + 1;
  iVar2 = ps_record_2(iVar6,1,param_3,param_4,param_4);
  *param_4 = (short)iVar6;
  if (param_2 != 0) {
    uVar10 = 0;
    iVar6 = 0;
    pbVar3 = (byte *)(param_1 + -1);
    pbVar5 = param_3 + param_2;
    do {
      while( true ) {
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
        uVar7 = (uint)bVar1;
        uVar9 = uVar10 + 1 & 0xff;
        bVar4 = *(byte *)(iVar2 + iVar6) | (byte)((uVar7 & 1) << uVar10);
        *(byte *)(iVar2 + iVar6) = bVar4;
        pbVar11 = (byte *)(iVar2 + iVar6);
        if (uVar9 != 8) break;
        iVar6 = iVar6 + 1;
        bVar4 = *(byte *)(iVar2 + iVar6) | (byte)((uVar7 << 0x1e) >> 0x1f) |
                (byte)(((uVar7 << 0x1d) >> 0x1f) << 1);
        uVar10 = 2;
        pbVar11 = (byte *)(iVar2 + iVar6);
        *(byte *)(iVar2 + iVar6) = bVar4;
LAB_0c98e646:
        bVar4 = bVar4 | (byte)(((uVar7 << 0x1c) >> 0x1f) << uVar10);
        uVar10 = uVar10 + 1 & 0xff;
        *pbVar11 = bVar4;
        if (uVar10 == 8) {
          iVar6 = iVar6 + 1;
          bVar4 = *(byte *)(iVar2 + iVar6) | (byte)((uVar7 << 0x1b) >> 0x1f) |
                  (byte)(((uVar7 << 0x1a) >> 0x1f) << 1);
          uVar10 = 2;
          pbVar11 = (byte *)(iVar2 + iVar6);
          *(byte *)(iVar2 + iVar6) = bVar4;
          goto LAB_0c98e680;
        }
LAB_0c98e58c:
        bVar4 = bVar4 | (byte)(((uVar7 << 0x1b) >> 0x1f) << uVar10);
        uVar10 = uVar10 + 1 & 0xff;
        *pbVar11 = bVar4;
        if (uVar10 != 8) goto LAB_0c98e6fa;
        iVar6 = iVar6 + 1;
        bVar4 = (byte)((uVar7 << 0x1a) >> 0x1f) | *(byte *)(iVar2 + iVar6) |
                (byte)(((uVar7 << 0x19) >> 0x1f) << 1);
        uVar10 = 2;
        pbVar11 = (byte *)(iVar2 + iVar6);
        *(byte *)(iVar2 + iVar6) = bVar4;
LAB_0c98e5c8:
        bVar4 = bVar4 | (bVar1 >> 7) << uVar10;
        uVar7 = uVar10 + 1 & 0xff;
        bVar1 = *param_3;
        *pbVar11 = bVar4;
        if (uVar7 == 8) {
          uVar10 = 1;
          iVar6 = iVar6 + 1;
          *(byte *)(iVar2 + iVar6) = *(byte *)(iVar2 + iVar6) | bVar1;
        }
        else {
LAB_0c98e732:
          uVar10 = uVar7 + 1 & 0xff;
          bVar12 = uVar10 == 8;
          if (bVar12) {
            uVar10 = 0;
          }
          *pbVar11 = bVar4 | *param_3 << uVar7;
          if (bVar12) {
            iVar6 = iVar6 + 1;
          }
        }
        param_3 = param_3 + 1;
        if (pbVar5 == param_3) {
          return;
        }
      }
      uVar8 = uVar10 + 2 & 0xff;
      bVar4 = bVar4 | (byte)(((uVar7 << 0x1e) >> 0x1f) << uVar9);
      *(byte *)(iVar2 + iVar6) = bVar4;
      if (uVar8 == 8) {
        iVar6 = iVar6 + 1;
        bVar4 = *(byte *)(iVar2 + iVar6) | (byte)((uVar7 << 0x1d) >> 0x1f) |
                (byte)(((uVar7 << 0x1c) >> 0x1f) << 1);
        uVar10 = 2;
        pbVar11 = (byte *)(iVar2 + iVar6);
        *(byte *)(iVar2 + iVar6) = bVar4;
        goto LAB_0c98e58c;
      }
      uVar10 = uVar10 + 3 & 0xff;
      bVar4 = bVar4 | (byte)(((uVar7 << 0x1d) >> 0x1f) << uVar8);
      *pbVar11 = bVar4;
      if (uVar10 != 8) goto LAB_0c98e646;
      iVar6 = iVar6 + 1;
      bVar4 = (byte)((uVar7 << 0x1c) >> 0x1f) | *(byte *)(iVar2 + iVar6) |
              (byte)(((uVar7 << 0x1b) >> 0x1f) << 1);
      uVar10 = 2;
      pbVar11 = (byte *)(iVar2 + iVar6);
      *(byte *)(iVar2 + iVar6) = bVar4;
LAB_0c98e6fa:
      bVar4 = bVar4 | (byte)(((uVar7 << 0x1a) >> 0x1f) << uVar10);
      uVar10 = uVar10 + 1 & 0xff;
      *pbVar11 = bVar4;
      if (uVar10 == 8) {
        iVar6 = iVar6 + 1;
        bVar4 = *(byte *)(iVar2 + iVar6) | (byte)((uVar7 << 0x19) >> 0x1f) | (bVar1 >> 7) << 1;
        uVar7 = 2;
        pbVar11 = (byte *)(iVar2 + iVar6);
        *(byte *)(iVar2 + iVar6) = bVar4;
        goto LAB_0c98e732;
      }
LAB_0c98e680:
      bVar4 = bVar4 | (byte)(((uVar7 << 0x19) >> 0x1f) << uVar10);
      uVar10 = uVar10 + 1 & 0xff;
      *pbVar11 = bVar4;
      if (uVar10 != 8) goto LAB_0c98e5c8;
      iVar6 = iVar6 + 1;
      bVar4 = *param_3;
      param_3 = param_3 + 1;
      uVar10 = 2;
      *(byte *)(iVar2 + iVar6) = *(byte *)(iVar2 + iVar6) | bVar1 >> 7 | bVar4 << 1;
    } while (pbVar5 != param_3);
  }
  return;
}



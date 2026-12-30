// FUN_0c1e6d68 @ 0xc1e6d68  (thumb)

void FUN_0c1e6d68(byte *param_1,byte *param_2,int param_3,uint param_4)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte bVar7;
  uint uVar9;
  uint uVar10;
  int iVar8;
  
  uVar6 = param_4 >> 0x18;
  if (uVar6 == 0) {
    pbVar2 = param_2;
    if (param_2 != (byte *)0x0) goto LAB_0c1e6ddc;
    FUN_0c1d97ec(2,0x2c684ff4,0x66d,0x2c68933d,0x2c685017);
    param_4 = 0xffffffff;
  }
  uVar9 = ((param_4 << 8) >> 0x18) * uVar6;
  uVar10 = ((param_4 << 0x10) >> 0x18) * uVar6;
  uVar4 = uVar6 * (param_4 & 0xff);
  uVar6 = ~uVar6 & 0xff;
  pbVar3 = param_2;
  pbVar5 = param_1;
  for (iVar1 = 0; pbVar2 = param_1, iVar1 < param_3; iVar1 = iVar1 + 1) {
    if (param_2 == (byte *)0x0) {
      pbVar5[2] = (byte)(uVar9 / 0xff);
      iVar8 = iVar1;
      if (param_3 != 0x100) {
        iVar8 = iVar1 * 0x11;
      }
      bVar7 = (byte)iVar8;
      pbVar5[1] = (byte)(uVar10 / 0xff);
      *pbVar5 = (byte)(uVar4 / 0xff);
LAB_0c1e6e48:
      pbVar5[3] = bVar7;
    }
    else {
      if (pbVar3[3] != 0) {
        pbVar5[2] = (byte)((pbVar3[2] * uVar6 + uVar9) * 0x8081 >> 0x17);
        pbVar5[1] = (byte)((pbVar3[1] * uVar6 + uVar10) * 0x8081 >> 0x17);
        *pbVar5 = (byte)((*pbVar3 * uVar6 + uVar4) * 0x8081 >> 0x17);
        bVar7 = pbVar3[3];
        goto LAB_0c1e6e48;
      }
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
    }
    pbVar5 = pbVar5 + 4;
    pbVar3 = pbVar3 + 4;
  }
LAB_0c1e6ddc:
  FUN_0c1e6ba8(param_1,pbVar2,param_3);
  return;
}



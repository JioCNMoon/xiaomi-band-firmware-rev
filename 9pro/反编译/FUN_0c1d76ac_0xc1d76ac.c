// FUN_0c1d76ac @ 0xc1d76ac  (thumb)

void FUN_0c1d76ac(uint *param_1,uint param_2,int param_3,undefined4 param_4,byte param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  bool bVar10;
  byte abStack_30 [4];
  undefined4 auStack_2c [3];
  
  pbVar8 = abStack_30;
  uVar5 = *param_1;
  *param_1 = uVar5 & 0x1fff1f | 0x200000;
  uVar1 = FUN_0c1d1aa8(param_4);
  if (0xfc < param_5) goto LAB_0c1d770a;
  uVar9 = param_1[2];
  bVar4 = (byte)*param_1 & 0x1f;
  if (bVar4 == 5) {
    uVar5 = (uint)*(byte *)(uVar9 + ((int)(short)param_3 *
                                     (int)(short)(ushort)(((uVar5 & 0x1fff1f) << 0xb) >> 0x15) +
                                    param_2) * 4 + 3);
    goto LAB_0c1d76fa;
  }
  switch(bVar4) {
  case 0xb:
    uVar5 = 7 - (param_2 & 7);
    iVar7 = (int)((uint)*(byte *)(param_3 * ((int)(((*param_1 << 0xb) >> 0x15) + 7) >> 3) + uVar9 +
                                 ((int)param_2 >> 3)) & 1 << (uVar5 & 0xff)) >> (uVar5 & 0xff);
    bVar10 = iVar7 == 0;
    if (bVar10) {
      iVar7 = -1;
    }
    bVar4 = (byte)iVar7;
    if (!bVar10) {
      bVar4 = 0;
    }
    uVar5 = (uint)bVar4;
    break;
  case 0xc:
    abStack_30[0] = 0;
    abStack_30[1] = 0x55;
    abStack_30[2] = 0xaa;
    abStack_30[3] = 0xff;
    uVar5 = (param_2 & 3) * -2 + 6;
    iVar7 = (int)((uint)*(byte *)(param_3 * ((int)(((*param_1 << 0xb) >> 0x15) + 3) >> 2) + uVar9 +
                                 ((int)param_2 >> 2)) & 3 << (uVar5 & 0xff)) >> (uVar5 & 0xff);
    goto code_r0x0c1d7782;
  case 0xd:
    puVar6 = (undefined4 *)0x2c683e59;
    do {
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      puVar6 = puVar6 + 2;
      *(undefined4 *)pbVar8 = uVar2;
      *(undefined4 *)((int)pbVar8 + 4) = uVar3;
      pbVar8 = (byte *)((int)pbVar8 + 8);
    } while (puVar6 != (undefined4 *)0x2c683e69);
    uVar5 = (param_2 & 1) * -4 + 4;
    iVar7 = (int)((uint)*(byte *)(param_3 * ((int)(((*param_1 << 0xb) >> 0x15) + 1) >> 1) + uVar9 +
                                 ((int)param_2 >> 1)) & 0xf << (uVar5 & 0xff)) >> (uVar5 & 0xff);
code_r0x0c1d7782:
    uVar5 = (uint)abStack_30[iVar7];
    break;
  case 0xe:
    uVar5 = (uint)*(byte *)(uVar9 + (int)(short)param_3 *
                                    (int)(short)(ushort)((*param_1 << 0xb) >> 0x15) + param_2);
    break;
  default:
    uVar5 = 0xff;
  }
LAB_0c1d76fa:
  uVar1 = ((0xff - (uint)param_5) * uVar5 + (int)(short)uVar1 * (int)(short)(ushort)param_5) *
          0x10000 >> 0x18;
LAB_0c1d770a:
  FUN_0c1c1ab6(param_1,param_2,param_3,uVar1);
  return;
}



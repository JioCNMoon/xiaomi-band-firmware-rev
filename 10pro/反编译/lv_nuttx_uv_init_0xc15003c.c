// lv_nuttx_uv_init @ 0xc15003c  (FUN_0c3a2658)

undefined4
lv_nuttx_uv_init(undefined4 param_1,undefined4 param_2,uint *param_3,uint *param_4,uint *param_5,
                uint *param_6,int param_7,undefined4 *param_8)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  
  puVar4 = param_3;
  puVar5 = param_6;
  if (param_3 < param_4) {
LAB_0c150062:
    do {
      puVar4 = param_3 + 1;
      uVar3 = *param_3;
      if (((uVar3 & 0xfffff800) == 0xd800) || (0x10ffff < uVar3)) {
        uVar2 = 2;
        goto LAB_0c150110;
      }
      iVar6 = param_7 - (int)puVar5;
      bVar1 = (byte)uVar3;
      if (uVar3 < 0x80) {
        if (0 < iVar6) {
          param_6 = (uint *)((int)puVar5 + 1);
          *(byte *)puVar5 = bVar1;
          goto LAB_0c15005c;
        }
LAB_0c15011a:
        uVar2 = 1;
        goto LAB_0c150110;
      }
      if (0x7ff < uVar3) {
        if (uVar3 < 0x10000) {
          if (iVar6 < 3) goto LAB_0c15011a;
          *(byte *)puVar5 = (byte)(uVar3 >> 0xc) | 0xe0;
          *(byte *)((int)puVar5 + 1) = (byte)((uVar3 << 0x14) >> 0x1a) | 0x80;
          *(byte *)((int)puVar5 + 2) = bVar1 & 0x3f | 0x80;
          param_6 = (uint *)((int)puVar5 + 3);
        }
        else {
          if (iVar6 < 4) goto LAB_0c15011a;
          param_6 = puVar5 + 1;
          *puVar5 = uVar3 >> 0x12 & 0xff | ((uVar3 << 0xe) >> 0x1a) << 8 |
                    ((uVar3 << 0x14) >> 0x1a) << 0x10 | (uVar3 & 0x3f) << 0x18 | 0x808080f0;
        }
LAB_0c15005c:
        param_3 = puVar4;
        puVar5 = param_6;
        if (param_4 <= puVar4) break;
        goto LAB_0c150062;
      }
      if (iVar6 < 2) goto LAB_0c15011a;
      param_6 = (uint *)((int)puVar5 + 2);
      *(byte *)puVar5 = (byte)(uVar3 >> 6) | 0xc0;
      *(byte *)((int)puVar5 + 1) = bVar1 & 0x3f | 0x80;
      param_3 = puVar4;
      puVar5 = param_6;
    } while (puVar4 < param_4);
  }
  uVar2 = 0;
  param_3 = puVar4;
  puVar5 = param_6;
LAB_0c150110:
  *param_5 = (uint)param_3;
  *param_8 = puVar5;
  return uVar2;
}



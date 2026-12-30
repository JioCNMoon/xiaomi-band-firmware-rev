// FUN_0c048b24 @ 0xc048b24  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c048b24(int *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r1;
  byte *pbVar5;
  undefined4 *puVar6;
  char cVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  uVar4 = (uint)*(byte *)(param_1 + 2);
  if (uVar4 == 0xff) {
    pbVar2 = (byte *)func_0x0c04cfd4(3,0x2cb39644,0x12e,0x2cce5b98,0x2cb39708);
    return pbVar2;
  }
  if (param_2 != 0) {
    pbVar2 = (byte *)*param_1;
    if ((pbVar2 != (byte *)0x0) && (uVar4 != 0)) {
      pbVar5 = pbVar2 + uVar4 * 5;
      uVar8 = uVar4;
      do {
        uVar8 = uVar8 - 1;
        pbVar5 = pbVar5 + -1;
        if (*pbVar5 == param_2) {
          *(undefined4 *)(pbVar2 + uVar8 * 4) = param_3;
          return pbVar2;
        }
      } while (uVar8 != 0);
    }
    iVar3 = func_0x0c04cef4(pbVar2,(uVar4 + 1) * 5);
    if (iVar3 == 0) {
      return (byte *)0x0;
    }
    uVar4 = (uint)*(byte *)(param_1 + 2);
    *param_1 = iVar3;
    pbVar2 = (byte *)(iVar3 + uVar4 * 4);
    if (uVar4 == 0) {
      cVar7 = '\0';
    }
    else {
      pbVar2 = (byte *)FUN_0c000684(pbVar2 + (5 - uVar4) + (uVar4 - 1),
                                    pbVar2 + (1 - uVar4) + (uVar4 - 1));
      cVar7 = (char)param_1[2];
    }
    *(byte *)(param_1 + 2) = cVar7 + 1U;
    *(char *)(iVar3 + (uint)(byte)(cVar7 + 1U) * 5 + -1) = (char)param_2;
    param_2 = param_2 >> 2;
    if (0x1e < param_2) {
      param_2 = 0x1f;
    }
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 2) + 0x3fffffff) * 4) = param_3;
    param_1[1] = param_1[1] | 1 << (param_2 & 0xff);
    return pbVar2;
  }
  puVar6 = (undefined4 *)0x132;
  func_0x0c04cfd4(3,0x2cb39644,0x132,0x2cce5b98,0x2cb348d4,0x2cb39730);
  func_0x0c04cbfc();
  uVar4 = (uint)*(byte *)(_bt_sal_set_local_device_class + 2);
  puVar9 = (undefined4 *)*_bt_sal_set_local_device_class;
  if (uVar4 != 0xff) {
    if (uVar4 != 0) {
      uVar8 = 0;
      pbVar2 = (byte *)(puVar9 + uVar4);
      do {
        if (extraout_r1 == *pbVar2) {
          *puVar6 = puVar9[uVar8];
          goto LAB_0c048c3e;
        }
        uVar8 = uVar8 + 1;
        pbVar2 = pbVar2 + 1;
      } while (uVar4 != uVar8);
    }
    return (byte *)0x0;
  }
  pbVar2 = (byte *)*puVar9;
  if (pbVar2 != (byte *)0x0) {
    bVar1 = *pbVar2;
    while (bVar1 != extraout_r1) {
      puVar9 = puVar9 + 2;
      if ((byte *)*puVar9 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar1 = *(byte *)*puVar9;
    }
    *puVar6 = puVar9[1];
LAB_0c048c3e:
    pbVar2 = (byte *)0x1;
  }
  return pbVar2;
}



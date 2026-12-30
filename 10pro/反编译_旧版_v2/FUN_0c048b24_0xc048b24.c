// FUN_0c048b24 @ 0xc048b24  (FUN_0c3a2658)

byte * FUN_0c048b24(int *param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  byte *pbVar6;
  undefined4 *puVar7;
  char cVar8;
  uint uVar9;
  
  uVar5 = (uint)*(byte *)(param_1 + 2);
  if (uVar5 == 0xff) {
    pbVar3 = (byte *)func_0x0c04cfd4(3,0x2cb39644,0x12e,0x2cce5b98,0x2cb39708);
    return pbVar3;
  }
  if (param_2 != 0) {
    pbVar3 = (byte *)*param_1;
    if ((pbVar3 != (byte *)0x0) && (uVar5 != 0)) {
      pbVar6 = pbVar3 + uVar5 * 5;
      uVar9 = uVar5;
      do {
        uVar9 = uVar9 - 1;
        pbVar6 = pbVar6 + -1;
        if (*pbVar6 == param_2) {
          *(undefined4 *)(pbVar3 + uVar9 * 4) = param_3;
          return pbVar3;
        }
      } while (uVar9 != 0);
    }
    iVar4 = func_0x0c04cef4(pbVar3,(uVar5 + 1) * 5);
    if (iVar4 == 0) {
      return (byte *)0x0;
    }
    uVar5 = (uint)*(byte *)(param_1 + 2);
    *param_1 = iVar4;
    pbVar3 = (byte *)(iVar4 + uVar5 * 4);
    if (uVar5 == 0) {
      cVar8 = '\0';
    }
    else {
      pbVar3 = (byte *)func_0x0c000684(pbVar3 + (5 - uVar5) + (uVar5 - 1),
                                       pbVar3 + (1 - uVar5) + (uVar5 - 1));
      cVar8 = (char)param_1[2];
    }
    *(byte *)(param_1 + 2) = cVar8 + 1U;
    *(char *)(iVar4 + (uint)(byte)(cVar8 + 1U) * 5 + -1) = (char)param_2;
    param_2 = param_2 >> 2;
    if (0x1e < param_2) {
      param_2 = 0x1f;
    }
    *(undefined4 *)(iVar4 + (*(byte *)(param_1 + 2) + 0x3fffffff) * 4) = param_3;
    param_1[1] = param_1[1] | 1 << (param_2 & 0xff);
    return pbVar3;
  }
  puVar7 = (undefined4 *)0x132;
  func_0x0c04cfd4(3,0x2cb39644,0x132,0x2cce5b98,0x2cb348d4,0x2cb39730);
  func_0x0c04cbfc();
  uVar5 = (uint)bRamb082b588;
  if (uVar5 != 0xff) {
    if (uVar5 != 0) {
      uVar9 = 0;
      pbVar3 = (byte *)(puRamb082b580 + uVar5);
      do {
        if (extraout_r1 == *pbVar3) {
          *puVar7 = puRamb082b580[uVar9];
          goto LAB_0c048c3e;
        }
        uVar9 = uVar9 + 1;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != uVar9);
    }
    return (byte *)0x0;
  }
  pbVar3 = (byte *)*puRamb082b580;
  if (pbVar3 != (byte *)0x0) {
    bVar1 = *pbVar3;
    puVar2 = puRamb082b580;
    while (bVar1 != extraout_r1) {
      puVar2 = puVar2 + 2;
      if ((byte *)*puVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
      bVar1 = *(byte *)*puVar2;
    }
    *puVar7 = puVar2[1];
LAB_0c048c3e:
    pbVar3 = (byte *)0x1;
  }
  return pbVar3;
}



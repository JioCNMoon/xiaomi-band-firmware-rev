// FUN_0c131884 @ 0xc131884  (thumb)

byte * FUN_0c131884(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = (uint)*param_1;
  if (uVar4 == 0x4a) {
    iVar5 = 0;
    *param_2 = 0;
    pbVar3 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar4 = *pbVar3 - 0x30;
    if (uVar4 < 10) {
      do {
        iVar5 = uVar4 + iVar5 * 10;
        if (0x16d < iVar5) {
          return (byte *)0x0;
        }
        param_1 = param_1 + 1;
        uVar4 = *param_1 - 0x30;
      } while (uVar4 < 10);
      if (0 < iVar5) {
        param_2[1] = iVar5;
        bVar1 = *param_1;
        goto joined_r0x0c13193e;
      }
    }
  }
  else {
    if (uVar4 == 0x4d) {
      *param_2 = 2;
      uVar4 = param_1[1] - 0x30;
      if (9 < uVar4) {
        return (byte *)0x0;
      }
      iVar5 = 0;
      pbVar3 = param_1 + 1;
      do {
        pbVar2 = pbVar3;
        iVar5 = uVar4 + iVar5 * 10;
        if (0xc < iVar5) {
          return (byte *)0x0;
        }
        uVar4 = pbVar2[1] - 0x30;
        pbVar3 = pbVar2 + 1;
      } while (uVar4 < 10);
      if (iVar5 < 1) {
        return (byte *)0x0;
      }
      param_2[3] = iVar5;
      if (pbVar2[1] != 0x2e) {
        return (byte *)0x0;
      }
      uVar4 = pbVar2[2] - 0x30;
      if (9 < uVar4) {
        return (byte *)0x0;
      }
      iVar5 = 0;
      pbVar3 = pbVar2 + 2;
      do {
        param_1 = pbVar3;
        iVar5 = uVar4 + iVar5 * 10;
        if (5 < iVar5) {
          return (byte *)0x0;
        }
        uVar4 = param_1[1] - 0x30;
        pbVar3 = param_1 + 1;
      } while (uVar4 < 10);
      if (iVar5 < 1) {
        return (byte *)0x0;
      }
      param_2[2] = iVar5;
      if (param_1[1] != 0x2e) {
        return (byte *)0x0;
      }
      uVar4 = param_1[2] - 0x30;
      if (9 < uVar4) {
        return (byte *)0x0;
      }
      iVar5 = 0;
      param_1 = param_1 + 2;
      do {
        iVar5 = uVar4 + iVar5 * 10;
        if (6 < iVar5) {
          return (byte *)0x0;
        }
        param_1 = param_1 + 1;
        uVar4 = *param_1 - 0x30;
      } while (uVar4 < 10);
    }
    else {
      if (9 < uVar4 - 0x30) {
        return (byte *)0x0;
      }
      *param_2 = 1;
      uVar4 = *param_1 - 0x30;
      if (9 < uVar4) {
        return (byte *)0x0;
      }
      iVar5 = 0;
      do {
        iVar5 = uVar4 + iVar5 * 10;
        if (0x16d < iVar5) {
          return (byte *)0x0;
        }
        param_1 = param_1 + 1;
        uVar4 = *param_1 - 0x30;
      } while (uVar4 < 10);
    }
    if (-1 < iVar5) {
      param_2[1] = iVar5;
      bVar1 = *param_1;
joined_r0x0c13193e:
      if (bVar1 != 0x2f) {
        param_2[4] = 0x1c20;
        return param_1;
      }
      pbVar3 = (byte *)FUN_0c131798(param_1 + 1,param_2 + 4);
      return pbVar3;
    }
  }
  return (byte *)0x0;
}



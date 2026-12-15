// FUN_0c4e6184 @ 0xc4e6184  (thumb)

byte * FUN_0c4e6184(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   byte *param_5,int param_6,undefined1 *param_7)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 uStack_40;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  int iStack_2c;
  
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = 0;
  }
  FUN_0c4e5b28(&uStack_40,param_2,param_3,0);
  iVar7 = iStack_38;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar7 = (int)&uStack_40 + 1;
  }
  FUN_0c517d34(&puStack_34,&uStack_40,0x7c);
  pbVar9 = param_5;
  iVar10 = param_6;
  FUN_0ca4ef40(6,0,0x2cc21ed4,0x2cc21ec4,0x1ad,iVar7,param_5,param_6);
  uVar4 = ((int)puStack_30 - (int)puStack_34 >> 2) * -0x55555555;
  FUN_0ca4ef40(6,0,0x2cc21efc,0x2cc21ec4,0x1af,uVar4);
  if (puStack_30 == puStack_34) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
LAB_0c4e6348:
    FUN_0ca4ef40(4,0,0x2cc21f48,0x2cc21ec4,0x1c3,uVar4,pbVar9,iVar10);
  }
  else {
    iVar7 = 0;
    uVar8 = 0;
    do {
      if ((int)((uint)*(byte *)((int)puStack_34 + iVar7) << 0x1f) < 0) {
        pbVar9 = *(byte **)((int)puStack_34 + iVar7 + 8);
      }
      else {
        pbVar9 = (byte *)((int)puStack_34 + iVar7 + 1);
      }
      uVar4 = uVar8;
      FUN_0ca4ef40(6,0,0x2cc21f20,0x2cc21ec4,0x1b1,uVar8,pbVar9,iVar10);
      iVar6 = (int)puStack_30 - (int)puStack_34;
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar8 < (uint)((iVar6 >> 2) * -0x55555555));
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    puVar3 = puStack_34;
    if (iVar6 != 0xc) {
      if (iVar6 == 0x18) {
        if ((param_6 != -1 || param_5 != (byte *)0xffffffff) &&
           (param_5 != (byte *)0x1 || param_6 != 0)) {
          puVar3 = puStack_34 + 3;
        }
      }
      else {
        if (iVar6 != 0x24) goto LAB_0c4e6348;
        if (param_5 != (byte *)0x0 || param_6 != 0) {
          if ((param_6 == -1 && param_5 == (byte *)0xffffffff) ||
             (param_5 == (byte *)0x1 && param_6 == 0)) {
            FUN_0c9c2ef4(param_1,puStack_34 + 3);
          }
          else {
            FUN_0c9c2ef4(param_1,puStack_34 + 6);
            if (param_7 != (undefined1 *)0x0) {
              *param_7 = 1;
            }
          }
          goto LAB_0c4e62be;
        }
      }
    }
    FUN_0c9c2ef4(param_1,puVar3);
  }
LAB_0c4e62be:
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar5 = param_1 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc21fa0,0x2cc21ec4,0x1c6,pbVar5,pbVar9);
  puVar2 = puStack_34;
  puVar3 = puStack_30;
  if (puStack_34 != (uint *)0x0) {
    while (puVar2 != puStack_30) {
      while (puVar1 = puStack_30 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar3 = puStack_34;
        puStack_30 = puVar1;
        if (puVar2 == puVar1) goto LAB_0c4e62fa;
      }
      FUN_0c9c1eac(puStack_30[-1],*puVar1 & 0xfffffffe);
      puStack_30 = puVar1;
      puVar3 = puStack_34;
    }
LAB_0c4e62fa:
    puStack_30 = puVar2;
    FUN_0c9c1eac(puVar3,iStack_2c - (int)puVar3);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}



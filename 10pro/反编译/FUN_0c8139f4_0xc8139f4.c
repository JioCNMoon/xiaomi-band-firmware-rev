// FUN_0c8139f4 @ 0xc8139f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_0c8139f4(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   int param_5,int param_6,undefined1 *param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_40;
  int iStack_38;
  uint *puStack_34;
  uint *puStack_30;
  int iStack_2c;
  
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = 0;
  }
  FUN_0c8133c0(&uStack_40,param_2,param_3,0);
  iVar7 = iStack_38;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar7 = (int)&uStack_40 + 1;
  }
  FUN_0c843634(&puStack_34,&uStack_40,0x7c);
  iVar10 = param_5;
  iVar11 = param_6;
  FUN_0c85475c(1,0x2cc9ba6c,0x2cc9ba5c,0x1b6,iVar7);
  uVar6 = ((int)puStack_30 - (int)puStack_34 >> 2) * -0x55555555;
  FUN_0c85475c(1,0x2cc9ba94,0x2cc9ba5c,0x1b8,uVar6);
  uVar2 = _FUN_0c813bd8;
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
LAB_0c813ba6:
    FUN_0c85475c(2,0x2cc9bad8,0x2cc9ba5c,0x1cc,uVar6);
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
      uVar6 = uVar8;
      FUN_0c85475c(1,uVar2,0x2cc9ba5c,0x1ba,uVar8,pbVar9,iVar10,iVar11);
      iVar5 = (int)puStack_30 - (int)puStack_34;
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0xc;
    } while (uVar8 < (uint)((iVar5 >> 2) * -0x55555555));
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
    puVar4 = puStack_34;
    if (iVar5 != 0xc) {
      if (iVar5 == 0x18) {
        if ((param_6 != -1 || param_5 != -1) && (param_5 != 1 || param_6 != 0)) {
          puVar4 = puStack_34 + 3;
        }
      }
      else {
        if (iVar5 != 0x24) goto LAB_0c813ba6;
        if (param_5 != 0 || param_6 != 0) {
          if ((param_6 == -1 && param_5 == -1) || (param_5 == 1 && param_6 == 0)) {
            FUN_0c15daf8(param_1,puStack_34 + 3);
          }
          else {
            FUN_0c15daf8(param_1,puStack_34 + 6);
            if (param_7 != (undefined1 *)0x0) {
              *param_7 = 1;
            }
          }
          goto LAB_0c813b20;
        }
      }
    }
    FUN_0c15daf8(param_1,puVar4);
  }
LAB_0c813b20:
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    pbVar9 = *(byte **)(param_1 + 8);
  }
  else {
    pbVar9 = param_1 + 1;
  }
  FUN_0c85475c(1,0x2cc9bb30,0x2cc9ba5c,0x1cf,pbVar9);
  puVar3 = puStack_34;
  puVar4 = puStack_30;
  if (puStack_34 != (uint *)0x0) {
    while (puVar3 != puStack_30) {
      while (puVar1 = puStack_30 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar4 = puStack_34;
        puStack_30 = puVar1;
        if (puVar3 == puVar1) goto LAB_0c813b58;
      }
      FUN_0c688864(puStack_30[-1],*puVar1 & 0xfffffffe);
      puStack_30 = puVar1;
      puVar4 = puStack_34;
    }
LAB_0c813b58:
    puStack_30 = puVar3;
    FUN_0c688864(puVar4,iStack_2c - (int)puVar4);
  }
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
    return param_1;
  }
  return param_1;
}



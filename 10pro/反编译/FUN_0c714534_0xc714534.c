// FUN_0c714534 @ 0xc714534  (thumb)

undefined4 FUN_0c714534(int param_1,ushort *param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  byte bVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar6 = FUN_0c7105b4();
  bVar3 = *(byte *)(iVar6 + 0x40);
  if ((bVar3 & 1) == 0) {
    return 1;
  }
  if ((bVar3 & 4) == 0) {
    uVar8 = bVar3 & 8;
    if ((bVar3 & 8) != 0) {
      return 3;
    }
    FUN_0c642828(*(undefined4 *)(iVar6 + 0x4c));
    *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) | 4;
    FUN_0c642850(*(undefined4 *)(iVar6 + 0x4c));
    puVar1 = (undefined4 *)(iVar6 + 0x20);
    puVar2 = (uint *)(iVar6 + 0x44);
    if ((int)((uint)*(ushort *)(param_1 + 0x10) << 0x17) < 0) {
      puVar9 = (uint *)(iVar6 + 0x48);
      puVar2 = (uint *)(iVar6 + 0x48);
      iVar5 = iVar6 + 0x10;
      puVar1 = (undefined4 *)(iVar6 + 0x24);
    }
    else {
      puVar9 = (uint *)(iVar6 + 0x44);
      iVar5 = iVar6;
    }
    uStack_2c = *puVar1;
    uStack_28 = uVar8;
    uStack_24 = uVar8;
    if (param_4 == 0) {
      uVar7 = FUN_0c642514(iVar5,&uStack_2c,0xc,0,0,param_2,param_3 + -4,param_5,
                           param_3 + -4 + (int)param_2,4);
    }
    else {
      uVar8 = *puVar2;
      uVar4 = *param_2;
      if (((int)(uVar8 << 0x10) < 0) && ((uVar4 & 0x8000) == 0)) {
        uVar8 = uVar8 + 0x10000;
      }
      uVar8 = uVar8 & 0xffff0000 | (uint)uVar4;
      if ((uVar8 <= *puVar9) && (uVar8 != 0)) {
        *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) & 0xfb;
        return 0xffffffff;
      }
      *puVar9 = uVar8;
      uVar8 = FUN_0c714708(0x2cb31d9c);
      if (4 < uVar8) {
        FUN_0c6427d0(0x2cc221c8,0x2cd9e260,param_3,(uint)uVar4,*puVar9);
      }
      uStack_24 = CONCAT13(*(undefined1 *)((int)puVar9 + 3),
                           CONCAT12((char)*(undefined2 *)((int)puVar9 + 2),
                                    CONCAT11((char)(*puVar9 >> 8),(char)*puVar9)));
      uVar7 = FUN_0c642514(iVar5,&uStack_2c,0xc,0,0,param_2 + 1,param_3 + -6,param_5,
                           param_3 + -4 + (int)param_2,4);
    }
    *(byte *)(iVar6 + 0x40) = *(byte *)(iVar6 + 0x40) & 0xfb;
    return uVar7;
  }
  return 2;
}



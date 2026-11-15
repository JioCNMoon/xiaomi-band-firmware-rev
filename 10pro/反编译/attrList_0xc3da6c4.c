// attrList @ 0xc3da6c4  (FUN_0c3a2658)

int attrList(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = **(ushort **)(param_1 + 4);
  FUN_0c3da524();
  uVar4 = (uint)bRam2010b9d9;
  uVar2 = func_0x0c3da6a8();
  if (uVar2 < uVar4) {
    return -1;
  }
  uStack_78 = (uint)bRam2010b9d9;
  uStack_6c = uRam200ce810;
  uStack_70 = uRam200ce80c;
  uStack_68 = uRam200ce814;
  uStack_64 = uRam200ce818;
  uStack_60 = uRam200ce81c;
  uStack_5c = uRam200ce820;
  uStack_58 = uRam200ce824;
  uStack_48 = uRam200ce834;
  uStack_54 = uRam200ce828;
  uStack_50 = uRam200ce82c;
  uStack_4c = uRam200ce830;
  uStack_44 = uRam200ce838;
  uStack_40 = uRam200ce83c;
  uStack_3c = uRam200ce840;
  uStack_8c = 0;
  uStack_38 = uRam200ce844;
  uStack_88 = 0;
  uStack_34 = uRam200ce848;
  uStack_30 = uRam200ce84c;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_2c = uRam200ce850;
  uStack_7c = 0;
  uStack_28 = uRam200ce854;
  uStack_20 = uRam200ce868 & 0xff | (uRam200ce86c & 0xff) << 8 | (uRam200ce870 & 0xff) << 0x10 |
              iRam200ce874 << 0x18;
  uStack_1c = uRam200ce878 & 0xff | (uRam200ce87c & 0xff) << 8 | (uRam200ce880 & 0xff) << 0x10 |
              iRam200ce884 << 0x18;
  uStack_24 = uRam200ce858 & 0xff | (uRam200ce85c & 0xff) << 8 | (uRam200ce860 & 0xff) << 0x10 |
              iRam200ce864 << 0x18;
  uStack_74 = (uint)uVar1;
  FUN_unresolved(&uStack_8c,0x14);
  iVar3 = func_0x0c6de754(&uStack_78,0x60,&uStack_8c);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return -iVar3;
}



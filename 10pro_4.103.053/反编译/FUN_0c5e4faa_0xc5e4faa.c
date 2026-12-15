// FUN_0c5e4faa @ 0xc5e4faa  (thumb)

int FUN_0c5e4faa(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,byte param_7)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar10 = 0;
  uStack_28 = (uint)param_7;
  uVar11 = 0;
  if (cRam20104db8 == '\0') {
    return param_1;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x1b2);
  param_5 = param_3;
  param_6 = param_4;
  if (uStack_28 == 0) {
    if (uVar5 == 0) {
      return param_1;
    }
    *(byte *)(param_1 + 0x1b2) = param_7;
    uStack_24 = uStack_28;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    FUN_0ca61a5c(1,&uStack_28);
    uVar5 = (int)uStack_20 / 1000000;
    iVar6 = uStack_28 * 1000 + uVar5;
    FUN_0c5a24ac(param_1,0,0x2cc3e5e8,iVar6,iVar6,
                 ((uStack_24 +
                  ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar5),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,1,0xffffffff);
    param_5 = CONCAT31((int3)(uVar10 >> 8),1);
    param_6 = uVar11;
  }
  else {
    if (uVar5 != 0) {
      return param_1;
    }
    *(undefined1 *)(param_1 + 0x1b2) = 1;
    uStack_28 = uVar5;
    uStack_24 = uVar5;
    uStack_20 = uVar5;
    uStack_1c = uVar5;
    FUN_0ca61a5c(1,&uStack_28);
    uVar9 = (int)uStack_20 / 1000000;
    iVar6 = uStack_28 * 1000 + uVar9;
    FUN_0c5a24ac(param_1,uVar5,0x2cc3e5e8,iVar6,iVar6,
                 ((uStack_24 +
                  ((((uStack_24 << 5 | uStack_28 >> 0x1b) - uStack_24) -
                   (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
                 ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar9),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,uVar5,0xffffffff);
    param_5 = uVar10;
    param_6 = uVar11;
  }
  iVar6 = *(int *)(param_1 + 0x180);
  if (iVar6 == 0) {
    return 2;
  }
  uVar3 = (undefined1)param_5;
  uVar9 = param_5 & 0xff;
  iVar8 = (int)cRam2ce47c6c;
  uVar10 = uVar9;
  uVar7 = param_6;
  uVar11 = param_3;
  uVar5 = param_4;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1acf7,iVar8,0x2ce1aa38,*(undefined1 *)(iVar6 + 0x19),uVar9,param_6,
               param_3,param_4);
  if (uVar9 == 0) {
    if (*(char *)(iVar6 + 0x19) == '\0') {
      return 0;
    }
    *(undefined4 *)(iVar6 + 0x50) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0;
    uVar9 = (uint)*(byte *)(iVar6 + 0x1a);
    *(undefined1 *)(iVar6 + 0x19) = uVar3;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar8,0x2ce1aa38,uVar9,uVar10,uVar7,uVar11,uVar5);
    if ((*(char *)(iVar6 + 0x1a) != '\0') || (*(char *)(iVar6 + 0x14) != '\x01')) goto LAB_0cb00096;
    (**(code **)(iVar6 + 0x24))(1);
    bVar1 = *(byte *)(iVar6 + 0x14);
    *(undefined1 *)(iVar6 + 0x1a) = 1;
    bVar2 = *(byte *)(iVar6 + 0x19);
    uVar10 = *(uint *)(iVar6 + 0x48);
    uVar7 = *(undefined4 *)(iVar6 + 0x4c);
    uVar4 = 0x2ce1ad74;
    uVar11 = 1;
  }
  else {
    if (*(char *)(iVar6 + 0x19) != '\0') {
      return 0;
    }
    *(undefined1 *)(iVar6 + 0x19) = 1;
    uVar9 = (uint)*(byte *)(iVar6 + 0x1a);
    *(undefined4 *)(iVar6 + 0x50) = param_3;
    *(uint *)(iVar6 + 0x54) = param_4;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar8,0x2ce1aa38,uVar9,uVar10,uVar7,uVar11,uVar5);
    if (*(char *)(iVar6 + 0x1a) == '\0') goto LAB_0cb00096;
    (**(code **)(iVar6 + 0x24))(2);
    bVar1 = *(byte *)(iVar6 + 0x14);
    *(undefined1 *)(iVar6 + 0x1a) = 0;
    bVar2 = *(byte *)(iVar6 + 0x19);
    uVar10 = *(uint *)(iVar6 + 0x48);
    uVar7 = *(undefined4 *)(iVar6 + 0x4c);
    uVar4 = 0x2ce1ad29;
    uVar11 = 0;
  }
  uStack_28 = (uint)bVar1;
  uVar5 = (uint)bVar2;
  FUN_0c561638(4,0x2ce1aa38,uVar4,iVar8,0x2ce1aa38,uVar9,uVar10,uVar7,uVar11,uVar5);
LAB_0cb00096:
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar8,0x2ce1aa38,*(undefined1 *)(iVar6 + 0x1a),uVar10,uVar7,
               uVar11,uVar5);
  return 0;
}



// FUN_0c5e4fa8 @ 0xc5e4fa8  (thumb)

int FUN_0c5e4fa8(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  undefined1 uStack_8;
  
  uVar7 = 0;
  uStack_30 = (uint)param_5;
  uVar8 = 0;
  if (cRam20104db8 == '\0') {
    return param_1;
  }
  uVar4 = (uint)*(byte *)(param_1 + 0x1b2);
  if (uStack_30 == 0) {
    if (uVar4 == 0) {
      return param_1;
    }
    *(byte *)(param_1 + 0x1b2) = param_5;
    uStack_2c = uStack_30;
    uStack_28 = uStack_30;
    uStack_24 = uStack_30;
    FUN_0ca61a5c(1,&uStack_30);
    uVar7 = (int)uStack_28 / 1000000;
    iVar5 = uStack_30 * 1000 + uVar7;
    FUN_0c5a24ac(param_1,0,0x2cc3e5e8,iVar5,iVar5,
                 ((uStack_2c +
                  ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar7),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,1,0xffffffff);
    uVar7 = 1;
  }
  else {
    if (uVar4 != 0) {
      return param_1;
    }
    *(undefined1 *)(param_1 + 0x1b2) = 1;
    uStack_30 = uVar4;
    uStack_2c = uVar4;
    uStack_28 = uVar4;
    uStack_24 = uVar4;
    FUN_0ca61a5c(1,&uStack_30);
    uVar10 = (int)uStack_28 / 1000000;
    iVar5 = uStack_30 * 1000 + uVar10;
    FUN_0c5a24ac(param_1,uVar4,0x2cc3e5e8,iVar5,iVar5,
                 ((uStack_2c +
                  ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
                   (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
                 ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar10),0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,uVar4,0xffffffff);
  }
  iVar5 = *(int *)(param_1 + 0x180);
  if (iVar5 == 0) {
    return 2;
  }
  uStack_8 = (undefined1)uVar7;
  uVar7 = uVar7 & 0xff;
  iVar6 = (int)cRam2ce47c6c;
  uVar4 = uVar7;
  uVar9 = param_3;
  uVar10 = param_4;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1acf7,iVar6,0x2ce1aa38,*(undefined1 *)(iVar5 + 0x19),uVar7,uVar8,
               param_3,param_4);
  if (uVar7 == 0) {
    if (*(char *)(iVar5 + 0x19) == '\0') {
      return 0;
    }
    *(undefined4 *)(iVar5 + 0x50) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 0;
    uVar7 = (uint)*(byte *)(iVar5 + 0x1a);
    *(undefined1 *)(iVar5 + 0x19) = uStack_8;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar6,0x2ce1aa38,uVar7,uVar4,uVar8,uVar9,uVar10);
    if ((*(char *)(iVar5 + 0x1a) != '\0') || (*(char *)(iVar5 + 0x14) != '\x01')) goto LAB_0cb00096;
    (**(code **)(iVar5 + 0x24))(1);
    bVar1 = *(byte *)(iVar5 + 0x14);
    *(undefined1 *)(iVar5 + 0x1a) = 1;
    bVar2 = *(byte *)(iVar5 + 0x19);
    uVar4 = *(uint *)(iVar5 + 0x48);
    uVar8 = *(undefined4 *)(iVar5 + 0x4c);
    uVar3 = 0x2ce1ad74;
    uVar9 = 1;
  }
  else {
    if (*(char *)(iVar5 + 0x19) != '\0') {
      return 0;
    }
    *(undefined1 *)(iVar5 + 0x19) = 1;
    uVar7 = (uint)*(byte *)(iVar5 + 0x1a);
    *(undefined4 *)(iVar5 + 0x50) = param_3;
    *(uint *)(iVar5 + 0x54) = param_4;
    FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar6,0x2ce1aa38,uVar7,uVar4,uVar8,uVar9,uVar10);
    if (*(char *)(iVar5 + 0x1a) == '\0') goto LAB_0cb00096;
    (**(code **)(iVar5 + 0x24))(2);
    bVar1 = *(byte *)(iVar5 + 0x14);
    *(undefined1 *)(iVar5 + 0x1a) = 0;
    bVar2 = *(byte *)(iVar5 + 0x19);
    uVar4 = *(uint *)(iVar5 + 0x48);
    uVar8 = *(undefined4 *)(iVar5 + 0x4c);
    uVar3 = 0x2ce1ad29;
    uVar9 = 0;
  }
  uStack_30 = (uint)bVar1;
  uVar10 = (uint)bVar2;
  FUN_0c561638(4,0x2ce1aa38,uVar3,iVar6,0x2ce1aa38,uVar7,uVar4,uVar8,uVar9,uVar10);
LAB_0cb00096:
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar6,0x2ce1aa38,*(undefined1 *)(iVar5 + 0x1a),uVar4,uVar8,
               uVar9,uVar10);
  return 0;
}



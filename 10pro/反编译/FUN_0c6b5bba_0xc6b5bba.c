// FUN_0c6b5bba @ 0xc6b5bba  (thumb)

undefined4
FUN_0c6b5bba(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    return 2;
  }
  param_5._0_1_ = (undefined1)param_3;
  uVar1 = (undefined1)param_5;
  uVar7 = param_3 & 0xff;
  iVar6 = (int)cRam2cd5489c;
  param_5 = param_3;
  param_6 = param_4;
  uVar3 = uVar7;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd17af,iVar6,0x2ccd14f0,*(undefined1 *)(param_1 + 0x19),uVar7);
  if (uVar7 == 0) {
    if (*(char *)(param_1 + 0x19) == '\0') {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    uVar7 = (uint)*(byte *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x19) = uVar1;
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar6,0x2ccd14f0,uVar7,uVar3);
    if ((*(char *)(param_1 + 0x1a) != '\0') || (*(char *)(param_1 + 0x14) != '\x01'))
    goto LAB_0c6b5c96;
    (**(code **)(param_1 + 0x24))(1);
    uVar1 = *(undefined1 *)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x1a) = 1;
    uVar2 = *(undefined1 *)(param_1 + 0x19);
    uVar3 = *(uint *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = 0x2ccd182c;
    uVar8 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x19) != '\0') {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
    uVar7 = (uint)*(byte *)(param_1 + 0x1a);
    *(undefined4 *)(param_1 + 0x50) = param_7;
    *(undefined4 *)(param_1 + 0x54) = param_8;
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar6,0x2ccd14f0,uVar7,uVar3);
    if (*(char *)(param_1 + 0x1a) == '\0') goto LAB_0c6b5c96;
    (**(code **)(param_1 + 0x24))(2);
    uVar1 = *(undefined1 *)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x1a) = 0;
    uVar2 = *(undefined1 *)(param_1 + 0x19);
    uVar3 = *(uint *)(param_1 + 0x48);
    uVar5 = *(undefined4 *)(param_1 + 0x4c);
    uVar4 = 0x2ccd17e1;
    uVar8 = 0;
  }
  FUN_0c36f218(4,0x2ccd14f0,uVar4,iVar6,0x2ccd14f0,uVar7,uVar3,uVar5,uVar8,uVar2,uVar1);
LAB_0c6b5c96:
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar6,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar3);
  return 0;
}



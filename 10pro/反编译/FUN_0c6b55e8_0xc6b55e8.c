// FUN_0c6b55e8 @ 0xc6b55e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b55e8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar5 = (int)cRam2cd5489c;
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  uVar7 = param_2;
  uVar2 = param_3;
  uVar8 = param_4;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd14c0,iVar5,0x2ccd14f0,uVar3,param_2);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == param_2) {
    uVar2 = 0x2ccd1621;
LAB_0c6b578a:
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar5,0x2ccd14f0,uVar3,uVar7);
  }
  else {
    *(byte *)(param_1 + 0x15) = bVar1;
    iVar4 = bVar1 - 2;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)(param_1 + 0x16) = (char)iVar4;
    uVar6 = (undefined1)param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar6;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (param_2 == 1) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(undefined1 *)(param_1 + 0x1a) = uVar6;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c6b6d18(param_1,1,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
      uVar6 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ccd152c;
    }
    else if (param_2 == 2) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c6b6d18(param_1,4,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
      uVar6 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ccd1561;
    }
    else {
      if (param_2 != 0) {
        uVar2 = 0x2ccd1600;
        goto LAB_0c6b578a;
      }
      *(undefined4 *)(param_1 + 0x58) = param_3;
      *(undefined4 *)(param_1 + 0x5c) = param_4;
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = uVar6;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar5,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0c6b6d18(param_1,5,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
        uVar6 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = _FUN_0c6b57bc;
      }
      else {
        FUN_0c6b6d18(param_1,2,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
        uVar6 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ccd1599;
      }
    }
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar5,0x2ccd14f0,uVar6,param_3,param_4);
  }
  return;
}



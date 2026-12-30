// FUN_0c6b597e @ 0xc6b597e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6b597e(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,uint param_7,uint param_8)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  iVar9 = (int)cRam2cd5489a;
  param_6 = param_4;
  uVar2 = FUN_0c6b6fa0();
  FUN_0c36f218(2,0x2ccd14f0,0x2ccd16fb,iVar9,0x2ccd14f0,uVar2);
  if (param_1 == 0) {
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x48);
  uVar4 = *(uint *)(param_1 + 0x4c);
  if (((uVar4 == 0 && (10 < uVar8) <= uVar4) || (param_8 == 0 && (10 < param_7) <= param_8)) ||
     (param_8 < uVar4 || uVar4 - param_8 < (uint)(param_7 <= uVar8))) {
    uVar5 = 0;
    uVar4 = uVar5;
  }
  else {
    uVar5 = (param_8 - uVar4) - (uint)(param_7 < uVar8);
    uVar4 = param_7 - uVar8;
  }
  if ((*(char *)(param_1 + 0x18) != '\0') || ((uint)(uVar4 < 0x36ee81) <= -uVar5)) {
    FUN_0c36f218(4,0x2ccd14f0,0x2ccd1715,(int)cRam2cd5489c,0x2ccd14f0,uVar2,param_7,param_8,
                 *(char *)(param_1 + 0x18));
    FUN_0c6b6c68(param_1);
    uVar4 = (uint)*(byte *)(param_1 + 0x28);
    bVar10 = uVar4 == 2;
    if (bVar10) {
      uVar4 = 0x41480000;
    }
    if (bVar10) {
      *(uint *)(param_1 + 0x2c) = uVar4;
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  uVar3 = (uint)param_3;
  iVar9 = (int)cRam2cd5489c;
  uVar6 = (uint)*(byte *)(param_1 + 0x14);
  uVar4 = uVar3;
  uVar8 = param_7;
  uVar5 = param_8;
  FUN_0c36f218(4,0x2ccd14f0,0x2ccd14c0,iVar9,0x2ccd14f0,uVar6,uVar3);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == uVar3) {
    uVar2 = 0x2ccd1621;
LAB_0c6b578a:
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar9,0x2ccd14f0,uVar6,uVar4);
  }
  else {
    *(byte *)(param_1 + 0x15) = bVar1;
    iVar7 = bVar1 - 2;
    if (iVar7 != 0) {
      iVar7 = 1;
    }
    *(char *)(param_1 + 0x16) = (char)iVar7;
    *(byte *)(param_1 + 0x14) = param_3;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (uVar3 == 1) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(byte *)(param_1 + 0x1a) = param_3;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c6b6d18(param_1,1,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                   unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
      uVar11 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ccd152c;
    }
    else if (uVar3 == 2) {
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c6b6d18(param_1,4,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                   unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
      uVar11 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ccd1561;
    }
    else {
      uVar2 = uRam0c6b57c0;
      if (uVar3 != 0) goto LAB_0c6b578a;
      *(uint *)(param_1 + 0x58) = param_7;
      *(uint *)(param_1 + 0x5c) = param_8;
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd14f4,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(byte *)(param_1 + 0x1a) = param_3;
      }
      FUN_0c36f218(4,0x2ccd14f0,0x2ccd1510,iVar9,0x2ccd14f0,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0c6b6d18(param_1,5,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                     unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
        uVar11 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = _FUN_0c6b57bc;
      }
      else {
        FUN_0c6b6d18(param_1,2,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                     unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
        uVar11 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ccd1599;
      }
    }
    FUN_0c36f218(4,0x2ccd14f0,uVar2,iVar9,0x2ccd14f0,uVar11,param_7,param_8);
  }
  return;
}



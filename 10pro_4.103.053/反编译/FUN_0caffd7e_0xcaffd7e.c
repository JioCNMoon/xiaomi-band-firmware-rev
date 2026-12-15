// FUN_0caffd7e @ 0xcaffd7e  (thumb)

void FUN_0caffd7e(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5,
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
  
  iVar9 = (int)cRam2ce47c6a;
  param_6 = param_4;
  uVar2 = FUN_0cb013a0();
  FUN_0c561638(2,0x2ce1aa38,0x2ce1ac43,iVar9,0x2ce1aa38,uVar2);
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
    FUN_0c561638(4,0x2ce1aa38,0x2ce1ac5d,(int)cRam2ce47c6c,0x2ce1aa38,uVar2,param_7,param_8,
                 *(char *)(param_1 + 0x18));
    FUN_0cb01068(param_1);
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
  iVar9 = (int)cRam2ce47c6c;
  uVar6 = (uint)*(byte *)(param_1 + 0x14);
  uVar4 = uVar3;
  uVar8 = param_7;
  uVar5 = param_8;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa08,iVar9,0x2ce1aa38,uVar6,uVar3);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == uVar3) {
    uVar2 = 0x2ce1ab69;
LAB_0caffb8a:
    FUN_0c561638(4,0x2ce1aa38,uVar2,iVar9,0x2ce1aa38,uVar6,uVar4);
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
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(byte *)(param_1 + 0x1a) = param_3;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0cb01118(param_1,1,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                   unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
      uVar11 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ce1aa74;
    }
    else if (uVar3 == 2) {
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0cb01118(param_1,4,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                   unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
      uVar11 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ce1aaa9;
    }
    else {
      if (uVar3 != 0) {
        uVar2 = 0x2ce1ab48;
        goto LAB_0caffb8a;
      }
      *(uint *)(param_1 + 0x58) = param_7;
      *(uint *)(param_1 + 0x5c) = param_8;
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(byte *)(param_1 + 0x1a) = param_3;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar9,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar4);
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0cb01118(param_1,5,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                     unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
        uVar11 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ce1ab12;
      }
      else {
        FUN_0cb01118(param_1,2,*(undefined1 *)(param_1 + 0x14),0,param_7,param_8,0,0,uVar8,uVar5,
                     unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9);
        uVar11 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ce1aae1;
      }
    }
    FUN_0c561638(4,0x2ce1aa38,uVar2,iVar9,0x2ce1aa38,uVar11,param_7,param_8);
  }
  return;
}



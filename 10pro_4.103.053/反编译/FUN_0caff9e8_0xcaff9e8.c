// FUN_0caff9e8 @ 0xcaff9e8  (thumb)

void FUN_0caff9e8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  iVar5 = (int)cRam2ce47c6c;
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  uVar7 = param_2;
  uVar2 = param_3;
  uVar8 = param_4;
  FUN_0c561638(4,0x2ce1aa38,0x2ce1aa08,iVar5,0x2ce1aa38,uVar3,param_2);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == param_2) {
    uVar2 = 0x2ce1ab69;
LAB_0caffb8a:
    FUN_0c561638(4,0x2ce1aa38,uVar2,iVar5,0x2ce1aa38,uVar3,uVar7);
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
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(undefined1 *)(param_1 + 0x1a) = uVar6;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0cb01118(param_1,1,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
      uVar6 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ce1aa74;
    }
    else if (param_2 == 2) {
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0cb01118(param_1,4,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
      uVar6 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2ce1aaa9;
    }
    else {
      if (param_2 != 0) {
        uVar2 = 0x2ce1ab48;
        goto LAB_0caffb8a;
      }
      *(undefined4 *)(param_1 + 0x58) = param_3;
      *(undefined4 *)(param_1 + 0x5c) = param_4;
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa3c,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = uVar6;
      }
      FUN_0c561638(4,0x2ce1aa38,0x2ce1aa58,iVar5,0x2ce1aa38,*(undefined1 *)(param_1 + 0x1a),uVar7);
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0cb01118(param_1,5,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
        uVar6 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ce1ab12;
      }
      else {
        FUN_0cb01118(param_1,2,*(undefined1 *)(param_1 + 0x14),0,param_3,param_4,0,0,uVar2,uVar8);
        uVar6 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2ce1aae1;
      }
    }
    FUN_0c561638(4,0x2ce1aa38,uVar2,iVar5,0x2ce1aa38,uVar6,param_3,param_4);
  }
  return;
}



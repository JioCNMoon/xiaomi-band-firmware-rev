// FUN_0c461b5c @ 0xc461b5c  (thumb)

void FUN_0c461b5c(int param_1,undefined4 param_2,uint param_3,uint param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  
  uVar8 = 0x2c763d90;
  uVar6 = (uint)param_5;
  city_list_create(2,0x2c7643b1,0x2c77f67e,0x49,0x2c7643b1,0x2c763d90);
  if (param_1 == 0) {
    return;
  }
  uVar5 = *(uint *)(param_1 + 0x48);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (((uVar2 == 0 && (10 < uVar5) <= uVar2) || (param_4 == 0 && (10 < param_3) <= param_4)) ||
     (param_4 < uVar2 || uVar2 - param_4 < (uint)(param_3 <= uVar5))) {
    uVar3 = 0;
    uVar2 = uVar3;
  }
  else {
    uVar3 = (param_4 - uVar2) - (uint)(param_3 < uVar5);
    uVar2 = param_3 - uVar5;
  }
  if ((*(char *)(param_1 + 0x18) != '\0') || ((uint)(uVar2 < 0x36ee81) <= -uVar3)) {
    city_list_create(4,0x2c7643b1,0x2c77f698,0x45,0x2c7643b1,uVar8,param_3,param_4,
                     *(char *)(param_1 + 0x18));
    FUN_0c40a790(param_1);
    uVar2 = (uint)*(byte *)(param_1 + 0x28);
    bVar7 = uVar2 == 2;
    if (bVar7) {
      uVar2 = 0x41480000;
    }
    if (bVar7) {
      *(uint *)(param_1 + 0x2c) = uVar2;
    }
    *(undefined1 *)(param_1 + 0x18) = 0;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x14);
  uVar2 = uVar6;
  city_list_create(4,0x2c7643b1,0x2c79927e,0x45,0x2c7643b1,uVar5,uVar6);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == uVar6) {
    uVar8 = 0x2c7993a3;
LAB_0c46b212:
    city_list_create(4,0x2c7643b1,uVar8,0x45,0x2c7643b1,uVar5,uVar2);
  }
  else {
    *(byte *)(param_1 + 0x15) = bVar1;
    iVar4 = bVar1 - 2;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)(param_1 + 0x16) = (char)iVar4;
    *(byte *)(param_1 + 0x14) = param_5;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (uVar6 == 1) {
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(byte *)(param_1 + 0x1a) = param_5;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c4619f8(param_1,1,param_3,param_4,0,0);
      uVar9 = *(undefined1 *)(param_1 + 0x1a);
      uVar8 = 0x2c7992ae;
    }
    else if (uVar6 == 2) {
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c4619f8(param_1,4,param_3,param_4,0,0);
      uVar9 = *(undefined1 *)(param_1 + 0x1a);
      uVar8 = 0x2c7992e3;
    }
    else {
      if (uVar6 != 0) {
        uVar8 = 0x2c799382;
        goto LAB_0c46b212;
      }
      *(uint *)(param_1 + 0x58) = param_3;
      *(uint *)(param_1 + 0x5c) = param_4;
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(byte *)(param_1 + 0x1a) = param_5;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar2
                      );
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0c4619f8(param_1,5,param_3,param_4,0,0);
        uVar9 = *(undefined1 *)(param_1 + 0x1a);
        uVar8 = 0x2c79934c;
      }
      else {
        FUN_0c4619f8(param_1,2,param_3,param_4,0,0);
        uVar9 = *(undefined1 *)(param_1 + 0x1a);
        uVar8 = 0x2c79931b;
      }
    }
    city_list_create(4,0x2c7643b1,uVar8,0x45,0x2c7643b1,uVar9,param_3,param_4);
  }
  return;
}



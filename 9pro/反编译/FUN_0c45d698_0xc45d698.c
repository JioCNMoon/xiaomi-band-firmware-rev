// FUN_0c45d698 @ 0xc45d698  (thumb)

void FUN_0c45d698(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x14);
  uVar6 = param_2;
  city_list_create(4,0x2c7643b1,0x2c79927e,0x45,0x2c7643b1,uVar3,param_2);
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == param_2) {
    uVar2 = 0x2c7993a3;
LAB_0c46b212:
    city_list_create(4,0x2c7643b1,uVar2,0x45,0x2c7643b1,uVar3,uVar6);
  }
  else {
    *(byte *)(param_1 + 0x15) = bVar1;
    iVar4 = bVar1 - 2;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)(param_1 + 0x16) = (char)iVar4;
    uVar5 = (undefined1)param_2;
    *(undefined1 *)(param_1 + 0x14) = uVar5;
    *(undefined4 *)(param_1 + 0x60) = 0;
    if (param_2 == 1) {
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      if (*(char *)(param_1 + 0x1a) == '\0') {
        (**(code **)(param_1 + 0x24))(1);
        *(undefined1 *)(param_1 + 0x1a) = uVar5;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c4619f8(param_1,1,param_3,param_4,0,0);
      uVar5 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2c7992ae;
    }
    else if (param_2 == 2) {
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = 0;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      *(undefined1 *)(param_1 + 0x1b) = 0;
      FUN_0c4619f8(param_1,4,param_3,param_4,0,0);
      uVar5 = *(undefined1 *)(param_1 + 0x1a);
      uVar2 = 0x2c7992e3;
    }
    else {
      if (param_2 != 0) {
        uVar2 = 0x2c799382;
        goto LAB_0c46b212;
      }
      *(undefined4 *)(param_1 + 0x58) = param_3;
      *(undefined4 *)(param_1 + 0x5c) = param_4;
      city_list_create(4,0x2c7643b1,0x2c764446,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      if (*(char *)(param_1 + 0x1a) != '\0') {
        (**(code **)(param_1 + 0x24))(2);
        *(undefined1 *)(param_1 + 0x1a) = uVar5;
      }
      city_list_create(4,0x2c7643b1,0x2c764462,0x45,0x2c7643b1,*(undefined1 *)(param_1 + 0x1a),uVar6
                      );
      *(undefined1 *)(param_1 + 0x1b) = 1;
      if (*(char *)(param_1 + 0x16) == '\0') {
        FUN_0c4619f8(param_1,5,param_3,param_4,0,0);
        uVar5 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2c79934c;
      }
      else {
        FUN_0c4619f8(param_1,2,param_3,param_4,0,0);
        uVar5 = *(undefined1 *)(param_1 + 0x1a);
        uVar2 = 0x2c79931b;
      }
    }
    city_list_create(4,0x2c7643b1,uVar2,0x45,0x2c7643b1,uVar5,param_3,param_4);
  }
  return;
}



// FUN_0cb21c6c @ 0xcb21c6c  (thumb)

undefined4 FUN_0cb21c6c(uint param_1,byte *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int aiStack_2c [2];
  
  FUN_0cb2a138(0x2cd156b0,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x77,param_1);
  pbVar5 = param_2;
  FUN_0cb2a138(0x2cd156d8,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x78,*param_3,param_2);
  if ((*param_2 == 0) || (*param_2 == 0x30)) {
    FUN_0ca46938(param_2,0x80,0x2cd15604,param_1);
    uVar3 = func_0x0cbbb1f8(param_2);
    *param_3 = uVar3;
    FUN_0cb2a138(0x2cd15708,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x7d,uVar3,param_2);
    uVar3 = 1;
  }
  else {
    aiStack_2c[0] = 0;
    uVar1 = FUN_0cb21a9c(param_2,0x5f,aiStack_2c);
    FUN_0cb2a138(0x2cd15740,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x85,uVar1,pbVar5);
    if (uVar1 - 2 < 3) {
      uVar8 = *param_2 - 0x30;
      uVar7 = uVar8;
      FUN_0cb2a138(0x2cd157a0,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x8f,uVar8,pbVar5);
      uVar6 = 0;
      do {
        if (uVar8 <= uVar6) {
          iVar4 = FUN_0ca4803c(*(undefined4 *)(aiStack_2c[0] + 4));
          if (param_1 - iVar4 < 0x93a81) {
            if (uVar8 == 1) {
              FUN_0ca46938(param_2,0x80,0x2cd15898,*(undefined4 *)(aiStack_2c[0] + 4),param_1);
              uVar3 = func_0x0cbbb1f8(param_2);
              *param_3 = uVar3;
              FUN_0cb2a138(0x2cd158a0,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0xae,param_2);
              uVar3 = 1;
            }
            else if (uVar8 == 2) {
              FUN_0ca46938(param_2,0x80,0x2cd158d8,*(undefined4 *)(aiStack_2c[0] + 4),
                           *(undefined4 *)(aiStack_2c[0] + 8),param_1);
              uVar3 = func_0x0cbbb1f8(param_2);
              *param_3 = uVar3;
              FUN_0cb2a138(0x2cd158e4,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0xb4,param_2);
              uVar3 = 1;
            }
            else if (uVar8 == 3) {
              FUN_0cb2a138(0x2cd1591c,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0xb9,param_2,pbVar5);
              uVar3 = 0;
            }
            else {
              uVar3 = 0;
            }
          }
          else {
            FUN_0cb2a138(0x2cd15860,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0xa3,uVar7,pbVar5);
            FUN_0ca46938(param_2,0x80,0x2cd15604,param_1);
            uVar3 = func_0x0cbbb1f8(param_2);
            *param_3 = uVar3;
            uVar3 = 1;
          }
          goto LAB_0cb21dd8;
        }
        uVar6 = uVar6 + 1;
        pbVar5 = *(byte **)(aiStack_2c[0] + uVar6 * 4);
        uVar7 = uVar6;
        FUN_0cb2a138(0x2cd157cc,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x91,uVar6,pbVar5);
        uVar2 = FUN_0ca4803c(*(undefined4 *)(aiStack_2c[0] + uVar6 * 4));
      } while (uVar2 < param_1);
      FUN_0cb2a138(0x2cd157f4,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x95,param_1,uVar2,
                   *(undefined4 *)(aiStack_2c[0] + uVar6 * 4));
      FUN_0cb2a138(0x2cd15830,0x2cbbff2c,0x2cd156a8,0x2ce92ff4,0x96);
      FUN_0ca46938(param_2,0x80,0x2cd15604,param_1);
      uVar3 = func_0x0cbbb1f8(param_2);
      *param_3 = uVar3;
      uVar3 = 1;
    }
    else {
      FUN_0cb2a138(0x2cd1576c,0x2cd11cc8,0x2cd156a8,0x2ce92ff4,0x87,uVar1,pbVar5);
      FUN_0ca46938(param_2,0x80,0x2cd15604,param_1);
      uVar3 = func_0x0cbbb1f8(param_2);
      *param_3 = uVar3;
      uVar3 = 1;
    }
LAB_0cb21dd8:
    if (aiStack_2c[0] != 0) {
      for (uVar7 = 0; uVar7 < uVar1; uVar7 = uVar7 + 1) {
        if (*(int *)(aiStack_2c[0] + uVar7 * 4) != 0) {
          FUN_0cb2a130();
        }
      }
      FUN_0cb2a130(aiStack_2c[0]);
    }
  }
  return uVar3;
}



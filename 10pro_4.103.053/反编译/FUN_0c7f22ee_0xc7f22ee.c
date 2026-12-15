// FUN_0c7f22ee @ 0xc7f22ee  (thumb)

int FUN_0c7f22ee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uStack_30;
  int iStack_2c;
  
  uVar9 = 0x2cde94f8;
  FUN_0ca4ef40(6,0,0x2cc4c4a4,0x2cca65c0,0x2cde950c,0x2cde94f8);
  uVar1 = param_3;
  uVar10 = param_2;
  FUN_0ca4ef40(6,0,0x2cca66c4,0x2cca65c0,0x2cde950c,uVar9,param_3,param_2);
  uStack_30 = *param_5;
  if ((int)uStack_30 < 1) {
    iVar5 = ps_record_2(uStack_30 & 0xffff,0x10);
    if (iVar5 == 0) {
      return -1;
    }
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    do {
      uVar1 = *(undefined4 *)(param_5[1] + iVar5 + 8);
      uVar9 = *(undefined4 *)(param_5[1] + iVar5 + 4);
      FUN_0ca4ef40(6,0,0x2cca66d8,0x2cca65c0,0x2cde950c,uVar9,uVar1,uVar10);
      uStack_30 = *param_5;
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 < (int)uStack_30);
    iVar5 = ps_record_2(uStack_30 & 0xffff,0x10);
    if (iVar5 == 0) {
      return -1;
    }
    if (0 < (int)uStack_30) {
      iVar6 = 0;
      uVar7 = param_5[1];
      do {
        puVar8 = (undefined4 *)(iVar5 + iVar6 * 4);
        puVar4 = (undefined4 *)(iVar6 * 3 + uVar7);
        uVar2 = puVar4[1];
        uVar3 = puVar4[2];
        *puVar8 = *puVar4;
        puVar8[1] = uVar2;
        puVar8[2] = uVar3;
        *(undefined4 *)(iVar5 + 0xc + iVar6 * 4) = 0;
        iVar6 = iVar6 + 4;
      } while (uStack_30 * 4 != iVar6);
    }
  }
  iStack_2c = iVar5;
  iVar6 = (**(code **)(iRam20113d40 + 0x14))
                    (param_1,*(code **)(iRam20113d40 + 0x14),param_3,param_2,&uStack_30);
  if (iVar6 == 0) {
    FUN_0ca4ef40(6,0,0x2cca66f4,0x2cca65c0,0x2cde950c,uVar9,uVar1,uVar10);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cca6728,0x2cca65c0,0x2cde950c,uVar9,uVar1,uVar10);
  }
  FUN_0ca57f88(iVar5);
  return iVar6;
}



//  @ 0xc185e84  (thumb)

undefined4 FUN_0c185e84(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar4 = *param_2;
  if (uVar4 >> 1 < 0xffff) {
    if (uVar4 >> 1 == 0) {
      FUN_0c17fa78(param_1,2,0xffffffff);
    }
    else {
      uVar3 = param_2[2];
      uVar5 = *(uint *)(uVar3 + (uVar4 + 0x3fffffff) * 4);
      uVar7 = uVar4 >> 1 & 0xffff;
      if (uVar5 == 0xffffffff) {
        uVar3 = uVar3 + (uVar4 + 0x3fffffff) * 4;
        uVar5 = *(uint *)(uVar3 - 4);
      }
      if (uVar5 < 0x10000) {
        load_slot_position_from_file(param_1,0x15,uVar3,uVar5,param_4);
        func_0x0c14abd6(param_1,uVar7);
        for (iVar8 = 0; iVar8 < (int)*param_2; iVar8 = iVar8 + 2) {
          func_0x0c14abd6(param_1,*(undefined2 *)(param_2[2] + iVar8 * 4));
          iVar6 = *(int *)(param_2[2] + iVar8 * 4 + 4);
          sVar2 = (short)iVar6 + -1;
          if (iVar6 == -1) {
            sVar2 = -1;
          }
          func_0x0c14abd6(param_1,sVar2);
        }
      }
      else {
        load_slot_position_from_file(param_1,0x16,uVar3,uVar5,param_4);
        func_0x0c14abd6(param_1,uVar7);
        for (iVar8 = 0; iVar8 < (int)*param_2; iVar8 = iVar8 + 2) {
          func_0x0c14abec(param_1,*(undefined4 *)(param_2[2] + iVar8 * 4));
          func_0x0c14abec(param_1,*(int *)(param_2[2] + iVar8 * 4 + 4) + -1);
        }
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0c17f318(param_1,0x2c667891);
  }
  return uVar1;
}



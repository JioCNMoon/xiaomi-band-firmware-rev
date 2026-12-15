// FUN_0ca71be0 @ 0xca71be0  (thumb)

undefined4 FUN_0ca71be0(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar8;
  undefined4 in_lr;
  
  uVar8 = param_3 & 3;
  if (uVar8 != 0) {
    uVar8 = 1;
  }
  uVar8 = uVar8 + (param_3 >> 2);
  iVar1 = param_1[2];
  if (uVar8 == 0) {
    if (iVar1 != 0) {
      FUN_0ca87d4c(iVar1,param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    puVar2 = (uint *)0x0;
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else if (uVar8 == param_1[1]) {
    func_0x0cbbb510(iVar1,0,uVar8 * 4);
    uVar8 = param_1[1];
    puVar2 = (uint *)param_1[2];
    *param_1 = 1;
  }
  else {
    if (iVar1 != 0) {
      FUN_0ca87d4c(iVar1,param_1[1] << 2);
      FUN_0ca57f88(param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    if ((10000 < uVar8) || (puVar2 = (uint *)ps_record_2(uVar8,4), puVar2 == (uint *)0x0)) {
      return 0xfffffff0;
    }
    param_1[1] = uVar8;
    param_1[2] = puVar2;
  }
  uVar5 = param_3 & 3;
  if (uVar5 != 0) {
    uVar5 = 1;
  }
  uVar5 = uVar5 + (param_3 >> 2);
  if (uVar8 < uVar5) {
    uVar4 = 0xfffffff8;
  }
  else {
    if (uVar8 != 0) {
      iVar1 = uVar8 * 4;
      func_0x0cbbb510(puVar2,0,iVar1,uVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
      if (param_3 != 0) {
        func_0x0cbbb388((iVar1 - param_3) + (int)puVar2,param_2,param_3);
      }
      puVar6 = puVar2 + (uVar8 - 1);
      if (!CARRY4((uint)puVar2,iVar1 - 4)) {
        do {
          uVar5 = *puVar2;
          uVar8 = *puVar6;
          puVar3 = puVar2 + 1;
          *puVar2 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18;
          puVar7 = puVar6 + -1;
          *puVar6 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                    uVar5 >> 0x18;
          puVar2 = puVar3;
          puVar6 = puVar7;
        } while (puVar3 <= puVar7);
      }
    }
    uVar4 = 0;
  }
  return uVar4;
}



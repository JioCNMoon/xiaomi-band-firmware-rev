// FUN_0ca747fc @ 0xca747fc  (thumb)

undefined4 FUN_0ca747fc(uint *param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  
  uVar4 = param_4 & 3;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  if (param_2 < uVar4 + (param_4 >> 2)) {
    uVar2 = 0xfffffff8;
  }
  else {
    if (param_2 != 0) {
      iVar7 = param_2 * 4;
      func_0x0cbbb510(param_1,0,iVar7);
      if (param_4 != 0) {
        func_0x0cbbb388((iVar7 - param_4) + (int)param_1,param_3,param_4);
      }
      puVar5 = param_1 + (param_2 - 1);
      if (!CARRY4((uint)param_1,iVar7 - 4)) {
        do {
          uVar3 = *param_1;
          uVar4 = *puVar5;
          puVar1 = param_1 + 1;
          *param_1 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
          puVar6 = puVar5 + -1;
          *puVar5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                    uVar3 >> 0x18;
          param_1 = puVar1;
          puVar5 = puVar6;
        } while (puVar1 <= puVar6);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



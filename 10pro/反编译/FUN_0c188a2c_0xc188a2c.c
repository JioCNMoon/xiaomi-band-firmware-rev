// FUN_0c188a2c @ 0xc188a2c  (thumb)

undefined4
FUN_0c188a2c(undefined4 param_1,uint param_2,uint param_3,uint *param_4,uint *param_5,uint *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  
  if (param_2 < 2) {
    if ((param_3 & 0xf) == 0) {
      if (param_2 == 0) {
        if (param_3 != 0) {
          puVar4 = param_6;
          do {
            uVar1 = *param_5;
            uVar3 = param_5[1];
            uVar5 = param_5[2];
            uVar6 = param_5[3];
            FUN_0c188900(param_1,0,param_5,puVar4);
            *puVar4 = *puVar4 ^ *param_4;
            puVar4[1] = puVar4[1] ^ param_4[1];
            puVar4[2] = puVar4[2] ^ param_4[2];
            puVar7 = puVar4 + 4;
            puVar4[3] = puVar4[3] ^ param_4[3];
            param_5 = param_5 + 4;
            *param_4 = uVar1;
            param_4[1] = uVar3;
            param_4[2] = uVar5;
            param_4[3] = uVar6;
            puVar4 = puVar7;
          } while (puVar7 != (uint *)((int)param_6 + param_3));
        }
      }
      else {
        uVar1 = param_3;
        if (param_3 != 0) {
          do {
            puVar4 = (uint *)((int)param_5 + (param_3 - uVar1));
            puVar7 = (uint *)((int)param_6 + (param_3 - uVar1));
            *puVar7 = *puVar4 ^ *param_4;
            puVar7[1] = puVar4[1] ^ param_4[1];
            puVar7[2] = puVar4[2] ^ param_4[2];
            puVar7[3] = puVar4[3] ^ param_4[3];
            FUN_0c188900(param_1,1,puVar7,puVar7);
            uVar3 = puVar7[1];
            uVar5 = puVar7[2];
            uVar6 = puVar7[3];
            uVar1 = uVar1 - 0x10;
            *param_4 = *puVar7;
            param_4[1] = uVar3;
            param_4[2] = uVar5;
            param_4[3] = uVar6;
          } while (uVar1 != 0);
        }
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffda;
    }
  }
  else {
    uVar2 = 0xffffffdc;
  }
  return uVar2;
}



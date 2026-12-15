// FUN_0cae125e @ 0xcae125e  (thumb)

undefined4 FUN_0cae125e(uint *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *puVar4;
  float fVar5;
  
  if (param_1 == (uint *)0x0) {
    uVar1 = 0x6d;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0x6e;
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      param_1[5] = 0;
      uVar3 = 0;
      do {
        *(undefined4 *)(param_1[3] + uVar3 * 4) = *param_2;
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 1;
      } while (uVar3 <= param_1[1]);
      uVar3 = 0;
      do {
        *(undefined4 *)(param_1[2] + uVar3 * 4) = *param_3;
        uVar3 = uVar3 + 1;
        param_3 = param_3 + 1;
      } while (uVar3 <= *param_1);
      fVar5 = *(float *)param_1[2];
      uVar3 = 0;
      do {
        pfVar2 = (float *)(param_1[2] + uVar3 * 4);
        *pfVar2 = *pfVar2 * (1.0 / fVar5);
        uVar3 = uVar3 + 1;
      } while (uVar3 <= *param_1);
      uVar3 = 0;
      do {
        pfVar2 = (float *)(param_1[3] + uVar3 * 4);
        *pfVar2 = *pfVar2 * (1.0 / fVar5);
        uVar3 = uVar3 + 1;
      } while (uVar3 <= param_1[1]);
      if (param_1[1] == *param_1) {
        param_1[5] = *(uint *)param_1[3];
        uVar3 = 0;
        do {
          pfVar2 = (float *)(param_1[3] + uVar3 * 4);
          *pfVar2 = *pfVar2 + -(float)param_1[5] * *(float *)(param_1[2] + uVar3 * 4);
          uVar3 = uVar3 + 1;
        } while (uVar3 <= param_1[1]);
        uVar3 = 0;
        while (uVar3 < param_1[1]) {
          uVar3 = uVar3 + 1;
          puVar4 = (undefined4 *)(param_1[3] + uVar3 * 4);
          puVar4[-1] = *puVar4;
        }
        param_1[1] = param_1[1] - 1;
      }
      return 0;
    }
    uVar1 = 0x6f;
  }
  FUN_0caed17c(1,0xffffffff,uVar1,param_4,param_4);
  return 0xffffffff;
}



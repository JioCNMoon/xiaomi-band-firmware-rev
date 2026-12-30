// FUN_0c167e0c @ 0xc167e0c  (thumb)

void FUN_0c167e0c(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  
  puVar5 = (uint *)(param_1 + 0xc2);
  piVar6 = param_1;
  for (uVar7 = 0; uVar7 < (uint)param_1[0xc0]; uVar7 = uVar7 + 1) {
    uVar3 = puVar5[2];
    uVar2 = *puVar5;
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 & 0x7fffffff;
      if ((4 < uVar4) || (uVar4 == 3)) {
        piVar6 = (int *)puVar5[1];
        func_0x0c4c83c0(0x14,0x2cccde33,0x2ccd4bb7,uVar2);
        uVar4 = uVar2;
        uVar2 = FUN_0c124180(0x2ccd4b96,0xb0,0x2cccc99a);
        param_2 = uVar3;
      }
      func_0x0c4c8db0(uVar2,puVar5 + 1,uVar4);
    }
    else {
      FUN_0c166924(uVar2,puVar5[1] + (int)param_1,uVar3,param_1[0xc0],piVar6,param_2,param_3);
    }
    puVar5 = puVar5 + 3;
  }
  for (uVar7 = 0; uVar7 < (uint)param_1[0xc1]; uVar7 = uVar7 + 1) {
    func_0x0c4c8980(puVar5[uVar7 * 2],0,puVar5[uVar7 * 2 + 1]);
  }
  piVar6 = (int *)0xa01fff00;
  do {
    if (*param_1 == 1) {
      piVar6[-0x40] = (param_1[1] | 1U) + 0x60000000;
      iVar1 = FUN_0c167db8(param_1[1] & 0xfffffffe,(param_1[2] & 0xfffffffeU) + 0xe0200000);
      *piVar6 = iVar1;
    }
    else if (*param_1 == 2) {
      *piVar6 = param_1[2];
      piVar6[-0x40] = (param_1[1] | 1U) + 0x60000000;
    }
    piVar6 = piVar6 + 1;
    param_1 = param_1 + 3;
  } while (piVar6 != (int *)0xa0200000);
  return;
}



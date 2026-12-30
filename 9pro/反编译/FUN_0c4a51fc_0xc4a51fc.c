// FUN_0c4a51fc @ 0xc4a51fc  (thumb)

void FUN_0c4a51fc(int *param_1,uint param_2,undefined4 param_3)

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
        func_0x0c434630(0x14,0x2c7a4a6c,0x2c7a4aab,uVar2);
        uVar4 = uVar2;
        uVar2 = FUN_0c064b8a(0x2c7a4a8a,0xb0,0x2c6797c4);
        param_2 = uVar3;
      }
      func_0x0c4349f0(uVar2,puVar5 + 1,uVar4);
    }
    else {
      FUN_0c4a4374(uVar2,puVar5[1] + (int)param_1,uVar3,param_1[0xc0],piVar6,param_2,param_3);
    }
    puVar5 = puVar5 + 3;
  }
  for (uVar7 = 0; uVar7 < (uint)param_1[0xc1]; uVar7 = uVar7 + 1) {
    func_0x0c4349c0(puVar5[uVar7 * 2],0,puVar5[uVar7 * 2 + 1]);
  }
  piVar6 = (int *)0xa01fff00;
  do {
    if (*param_1 == 1) {
      piVar6[-0x40] = (param_1[1] | 1U) + 0x60000000;
      iVar1 = FUN_0c4a51a8(param_1[1] & 0xfffffffe,(param_1[2] & 0xfffffffeU) + 0xe0200000);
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



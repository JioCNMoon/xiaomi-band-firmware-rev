// FUN_0c9d4258 @ 0xc9d4258  (thumb)

void FUN_0c9d4258(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  uVar6 = 0;
  piVar4 = param_1 + 0xc2;
  piVar5 = param_1;
  do {
    if ((uint)param_1[0xc0] <= uVar6) {
      for (uVar6 = 0; uVar6 < (uint)param_1[0xc1]; uVar6 = uVar6 + 1) {
        func_0x0cbbb510(piVar4[uVar6 * 2],0,piVar4[uVar6 * 2 + 1]);
      }
      piVar5 = (int *)0xa01fff00;
      do {
        if (*param_1 == 1) {
          piVar5[-0x40] = (param_1[1] | 1U) + 0x60000000;
          iVar1 = FUN_0c9d4204(param_1[1] & 0xfffffffe,(param_1[2] & 0xfffffffeU) + 0xe0200000);
          *piVar5 = iVar1;
        }
        else if (*param_1 == 2) {
          *piVar5 = param_1[2];
          piVar5[-0x40] = (param_1[1] | 1U) + 0x60000000;
        }
        piVar5 = piVar5 + 1;
        param_1 = param_1 + 3;
      } while (piVar5 != (int *)0xa0200000);
      return;
    }
    uVar2 = piVar4[2];
    iVar1 = *piVar4;
    if ((int)uVar2 < 0) {
      uVar3 = uVar2 & 0x7fffffff;
      if ((4 < uVar3) || (uVar3 == 3)) {
        func_0x0cbbadf0(0,0x2ce16c51,0x2ce1e27f,iVar1,piVar4[1],uVar2);
        FUN_0ca3dfe4(0x2ce1e25e,0xb0,0x2ce15701);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      func_0x0cbbb388(iVar1,piVar4 + 1,uVar3);
    }
    else {
      FUN_0c9d2cfc(iVar1,piVar4[1] + (int)param_1,uVar2,param_1[0xc0],piVar5,param_2,param_3);
    }
    piVar4 = piVar4 + 3;
    uVar6 = uVar6 + 1;
  } while( true );
}



// FUN_0c070d58 @ 0xc070d58  (thumb)

uint FUN_0c070d58(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint extraout_r1;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  
  uVar1 = param_3;
  if (8 < param_2) goto LAB_0c070d8a;
  uVar1 = FUN_0c070bb0();
  if (uVar1 == 0) {
LAB_0c070d6e:
    uVar1 = 0;
  }
  else if (uVar1 != param_2 * (uVar1 / param_2)) {
    uVar5 = 0x5a;
LAB_0c070d84:
    while( true ) {
      while( true ) {
        uVar1 = 0;
        FUN_0c064b8a(0x2c5e5d2d,uVar5);
        param_3 = extraout_r1;
LAB_0c070d8a:
        if (param_2 < 0x10) {
          param_2 = 0x10;
        }
        if (uVar1 < 0xc) {
          param_3 = 0xc;
        }
        uVar1 = param_3 + 7 & 0xfffffff8;
        uVar6 = uVar1 + param_2 * 2;
        if (((uVar1 < param_3) || (CARRY4(uVar1,param_2 * 2))) ||
           (uVar2 = FUN_0c070bb0(), uVar2 == 0)) goto LAB_0c070d6e;
        iVar3 = FUN_0c07053c(param_1);
        if (-1 < iVar3) break;
        uVar5 = 0x8e;
      }
      uVar1 = (param_2 - 1) + uVar2 & -param_2;
      puVar7 = (uint *)(uVar2 - 8);
      puVar9 = puVar7;
      if (uVar2 == uVar1) break;
      uVar4 = uVar1 - uVar2;
      if (uVar4 < 0x10) {
        uVar1 = uVar1 + param_2;
      }
      uVar10 = *(uint *)(uVar2 - 4) & 0xfffffffc;
      if (uVar4 < 0x10) {
        uVar4 = uVar1 - uVar2;
      }
      puVar9 = (uint *)(uVar1 - 8);
      puVar8 = puVar7;
      if (-1 < (int)(*(uint *)(uVar2 - 4) << 0x1e)) {
LAB_0c070e22:
        uVar6 = (int)puVar7 + (uVar10 - (int)puVar9);
        puVar8[1] = uVar4;
        *puVar9 = uVar4;
        *(uint *)(uVar1 - 4) = uVar6 | 3;
        *(uint *)((int)puVar7 + uVar10 + 4) = *(uint *)((int)puVar7 + uVar10 + 4) & 0xfffffffd;
        FUN_0c06f550(param_1);
        uVar6 = uVar6 - 4;
        break;
      }
      puVar8 = (uint *)((int)puVar7 - *(int *)(uVar2 - 8));
      if (puVar8[3] != 0) {
        uVar6 = puVar8[2];
        *(uint *)(puVar8[3] + 8) = uVar6;
        if (uVar6 != 0) {
          *(uint *)(uVar6 + 0xc) = puVar8[3];
        }
        uVar4 = uVar4 + (puVar8[1] & 0xfffffffc);
        goto LAB_0c070e22;
      }
      uVar5 = 0xce;
    }
    if ((param_3 + 0xb & 0xfffffff8) < uVar6) {
      FUN_0c06f5ac(param_1,puVar9);
    }
    FUN_0c070584(param_1);
    if (uVar1 != param_2 * (uVar1 / param_2)) {
      uVar5 = 0x10d;
      goto LAB_0c070d84;
    }
  }
  return uVar1;
}



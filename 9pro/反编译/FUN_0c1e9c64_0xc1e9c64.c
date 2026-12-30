// FUN_0c1e9c64 @ 0xc1e9c64  (thumb)

short * FUN_0c1e9c64(undefined1 *param_1,short *param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  sVar1 = *param_2;
  uVar2 = (param_2[2] + 0x10) - sVar1 & 0xfff0;
  uVar3 = FUN_0c1e7f94((int)(short)uVar2,1);
  *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)param_2;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 2);
  param_2[0x18] = sVar1 + -1 + uVar2;
  if ((param_3 & 2) == 0) {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_2 + 2);
    *(uint *)(param_2 + 0x14) =
         *(uint *)(param_2 + 0x14) & 0x80000000 |
         uVar3 * (int)(short)((param_2[0x19] + 1) - param_2[0x17]) & 0x7fffffff;
    uVar5 = FUN_0c1e8a3e(0x40);
    *(undefined4 *)(param_2 + 10) = uVar5;
    FUN_0c066740(uVar5,*(uint *)(param_2 + 0x14) & 0x7fffffff);
    *(byte *)((int)param_2 + 0x2b) = *(byte *)((int)param_2 + 0x2b) | 0x80;
    if (*(int *)(param_2 + 10) != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_2 + 10);
      *(short **)(param_1 + 8) = param_2 + 0x16;
      *(short **)(param_1 + 0xc) = param_2 + 4;
      *(byte *)(*piRam200bf4a4 + 0x10) = *(byte *)(*piRam200bf4a4 + 0x10) | 0x40;
      *param_1 = 5;
      return param_2;
    }
LAB_0c1e9d42:
    param_2 = (short *)0x0;
  }
  else {
    uVar6 = *(uint *)(param_2 + 0x14);
    uVar7 = uVar6 & 0x80000000 | 0x6000;
    *(uint *)(param_2 + 0x14) = uVar7;
    uVar8 = uVar3 * (int)(short)((param_2[0x19] + 1) - param_2[0x17]);
    if (uVar8 < 0x6000) {
      uVar7 = uVar6 & 0x80000000 | uVar8 & 0x7fffffff;
    }
    if (uVar8 < 0x6000) {
      *(uint *)(param_2 + 0x14) = uVar7;
    }
    iVar4 = FUN_0c1e8a3e(0x40,*(uint *)(param_2 + 0x14) & 0x7fffffff);
    *(int *)(param_2 + 10) = iVar4;
    if (iVar4 == 0) {
      FUN_0c1d97ec(2,0x2c68563f,0x50,0x2c689212,0x2c681dfc,*(uint *)(param_2 + 0x14) & 0x7fffffff,
                   0xc00);
      *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) & 0x80000000 | 0xc00;
      iVar4 = FUN_0c1e8a3e(0x40,0xc00);
      *(int *)(param_2 + 10) = iVar4;
      if (iVar4 == 0) goto LAB_0c1e9d42;
    }
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)param_2;
    *(undefined4 *)(param_2 + 6) = *(undefined4 *)(param_2 + 2);
    param_2[7] = param_2[1];
    sVar1 = (short)((*(uint *)(param_2 + 0x14) & 0x7fffffff) / uVar3);
    param_2[8] = sVar1;
    param_2[9] = sVar1;
  }
  return param_2;
}



// FUN_0c9d1368 @ 0xc9d1368  (thumb)

undefined4 * FUN_0c9d1368(undefined4 param_1,uint *param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  
  if (param_2 == (uint *)0x0) {
    FUN_0c130d20(3,0x2ccb37ac,0x2cb8991c,0x2cdbe964,param_4);
  }
  else if (param_3 < *param_2) {
    uVar6 = param_2[1];
    iVar5 = uVar6 + param_3 * 0xc;
    puVar1 = (uint *)FUN_0c9d08f0(param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
    if (puVar1 == (uint *)0x0) {
      FUN_0c130d20(3,0x2ccb3958,0x2cb8991c,0x2cdbe964,param_4);
    }
    else {
      uVar4 = *(uint *)(iVar5 + 8);
      if ((int)uVar4 < 1) {
        FUN_0c130d20(3,0x2ccb37e4,0x2cb8991c,0x2cdbe964,param_4);
        return (undefined4 *)0x0;
      }
      puVar3 = puVar1;
      if (uVar4 < 0x10) {
        puVar3 = (uint *)screen_init(0x10);
        func_0x0ca01220(puVar3,puVar1,uVar4);
        FUN_0c9d099c(puVar1);
      }
      puVar2 = (undefined4 *)SQRT1_2(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[3] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[4] = 0;
        *puVar2 = *(undefined4 *)(uVar6 + param_3 * 0xc);
        puVar2[1] = *(undefined4 *)(iVar5 + 4);
        uVar6 = *puVar3;
        puVar2[2] = uVar6;
        uVar6 = uVar6 & 0xf000000;
        *(short *)(puVar2 + 3) = (short)puVar3[1];
        bVar7 = uVar6 == 0x8000000;
        *(undefined2 *)((int)puVar2 + 0xe) = *(undefined2 *)((int)puVar3 + 6);
        if (bVar7) {
          uVar6 = puVar3[2];
        }
        if (bVar7) {
          puVar2[4] = uVar6;
        }
        FUN_0c9d099c(puVar3);
        return puVar2;
      }
      FUN_0c130d20(3,0x2ccb3984,0x2cb8991c,0x2cdbe964,param_4);
      puVar1 = puVar3;
    }
    FUN_0c9d099c(puVar1);
  }
  else {
    FUN_0c130d20(3,0x2ccb3934,0x2cb8991c,0x2cdbe964,param_4);
  }
  return (undefined4 *)0x0;
}



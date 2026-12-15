// FUN_0c9c4ca0 @ 0xc9c4ca0  (thumb)

undefined4 * FUN_0c9c4ca0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  if (2000 < param_3) {
    puVar1 = (undefined4 *)FUN_0c9c1e5c(0x30);
    puVar6 = (undefined4 *)0x2ccf50ac;
    *param_1 = 0x31;
    param_1[1] = 0x22;
    param_1[2] = puVar1;
    puVar7 = puVar1;
    do {
      puVar8 = puVar7 + 4;
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      bVar9 = puVar6 != (undefined4 *)0x2ccf50bc;
      puVar6 = puVar6 + 4;
      *puVar7 = uVar2;
      puVar7[1] = uVar3;
      puVar7[2] = uVar4;
      puVar7[3] = uVar5;
      puVar7 = puVar8;
    } while (bVar9);
    *(undefined2 *)puVar8 = *(undefined2 *)puVar6;
    *(undefined1 *)((int)puVar1 + 0x22) = 0;
    return param_1;
  }
  FUN_0c9c4bf0(param_1,param_3);
  return param_1;
}



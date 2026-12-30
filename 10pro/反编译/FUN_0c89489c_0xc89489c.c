// FUN_0c89489c @ 0xc89489c  (thumb)

undefined4 * FUN_0c89489c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 *puVar5;
  int unaff_r5;
  undefined1 auStack_60 [60];
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,param_2,0x38);
  if (iVar1 != 0) {
    uVar4 = FUN_0c12bc8c(2);
    puVar2 = (undefined4 *)FUN_0c12b9ac(uVar4,0x2cca6868,iVar1);
    return puVar2;
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*param_1 + 0x10))();
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = puVar2[2] + 1;
    return puVar2;
  }
  FUN_0c124180(0x2cca6884,0x6c);
  puVar3 = *(undefined4 **)(unaff_r5 + 4);
  uStack_24 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar5 = (undefined4 *)*extraout_r1;
  *extraout_r1 = 0;
  uVar4 = extraout_r1[1];
  extraout_r1[1] = 0;
  *puVar3 = puVar5;
  puVar3[1] = uVar4;
  if (puVar2 == (undefined4 *)0x0) {
    (**(code **)(*(int *)*puVar5 + 8))();
    uVar4 = *puVar3;
    func_0x0c4c8980(auStack_60,0,0x38);
    FUN_0c89489c(uVar4,auStack_60);
  }
  return puVar3;
}



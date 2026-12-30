// FUN_0c386aac @ 0xc386aac  (thumb)

void FUN_0c386aac(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int aiStack_1c [2];
  
  iVar1 = update_blood_pressure_by_unit(param_2);
  if (iVar1 != 0) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = FUN_0c065b16(param_2);
    uVar4 = 1;
    *puVar5 = uVar2;
    puVar5 = (undefined4 *)param_1[1];
    goto LAB_0c386ace;
  }
  iVar3 = func_0x0c434888(param_2);
  if (iVar3 == 4) {
    aiStack_1c[0] = iVar1;
    func_0x0c4349f0(aiStack_1c,param_2,4);
    if (aiStack_1c[0] != 0x6f747561) goto LAB_0c386afa;
  }
  else {
LAB_0c386afa:
    uVar2 = *(undefined4 *)param_1[2];
    uVar4 = FUN_0c065b16(param_2);
    puVar5 = (undefined4 *)*param_1;
    uVar4 = FUN_0c38e5d0(uVar2,uVar4);
    *puVar5 = uVar4;
  }
  uVar4 = 2;
  puVar5 = (undefined4 *)param_1[1];
LAB_0c386ace:
  *puVar5 = uVar4;
  return;
}



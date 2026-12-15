// FUN_0c3c12ac @ 0xc3c12ac  (thumb)

int FUN_0c3c12ac(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uRam201034ac = 0;
  func_0x0c5975d8();
  uVar1 = func_0x0c5975d8(param_2);
  uVar6 = *param_6;
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x18);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = -1;
  }
  else {
    uVar4 = param_3[1];
    uVar5 = param_3[2];
    uVar7 = param_3[3];
    *puVar2 = *param_3;
    puVar2[1] = uVar4;
    puVar2[2] = uVar5;
    puVar2[3] = uVar7;
    uVar4 = param_3[5];
    puVar2[4] = param_3[4];
    puVar2[5] = uVar4;
    uVar4 = FUN_0ca4e878(param_3[4]);
    puVar2[4] = uVar4;
    iVar3 = FUN_0c282944(param_1,param_2,uVar1,param_5,uVar6,0,0xc3c0899,param_4,puVar2);
    if (iVar3 != 0) {
      FUN_0ca57f88(puVar2[4]);
      FUN_0ca57f88(puVar2);
      return iVar3;
    }
  }
  return iVar3;
}



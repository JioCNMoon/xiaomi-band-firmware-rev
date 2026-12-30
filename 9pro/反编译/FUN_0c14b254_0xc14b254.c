// FUN_0c14b254 @ 0xc14b254  (thumb)

void FUN_0c14b254(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param_3 + 0x28);
  FUN_0c14b15c(param_1,param_2,*puVar2,puVar2[1],param_5);
  FUN_0c14b15c(param_1,extraout_r1,puVar2[2],puVar2[3],param_5);
  puVar4 = puVar2 + 4;
  uVar1 = extraout_r1_00;
  for (iVar3 = 0; iVar3 < (int)puVar2[4]; iVar3 = iVar3 + 1) {
    FUN_0c14b15c(param_1,uVar1,puVar4[2],puVar4[3],param_5);
    puVar4 = puVar4 + 2;
    uVar1 = extraout_r1_01;
  }
  return;
}



// FUN_0c14c520 @ 0xc14c520  (thumb)

void FUN_0c14c520(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar2 = *(undefined4 **)(param_3 + 0x28);
  FUN_0c14c1a0(param_1,param_2,*puVar2,puVar2[1]);
  FUN_0c14c1a0(param_1,extraout_r1,puVar2[2],puVar2[3]);
  uVar1 = extraout_r1_00;
  puVar4 = puVar2 + 4;
  for (iVar3 = 0; iVar3 < (int)puVar2[4]; iVar3 = iVar3 + 1) {
    FUN_0c14c1a0(param_1,uVar1,puVar4[2],puVar4[3]);
    uVar1 = extraout_r1_01;
    puVar4 = puVar4 + 2;
  }
  FUN_0c14ad54(param_1,puVar2);
  return;
}



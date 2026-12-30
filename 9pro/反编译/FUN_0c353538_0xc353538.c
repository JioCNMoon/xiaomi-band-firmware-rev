// FUN_0c353538 @ 0xc353538  (thumb)

void FUN_0c353538(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0c152346(param_3,param_4,uRam200d59b8);
  iVar1 = (int)uVar5;
  if (iVar1 != 0) {
    FUN_0c14b15c(param_1,(int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(iVar1 + 0x78),
                 *(undefined4 *)(iVar1 + 0x7c),param_5);
    uVar2 = extraout_r1;
    puVar4 = (undefined4 *)(iVar1 + 0x80);
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x80); iVar3 = iVar3 + 1) {
      FUN_0c14b15c(param_1,uVar2,puVar4[2],puVar4[3],param_5);
      uVar2 = extraout_r1_00;
      puVar4 = puVar4 + 2;
    }
  }
  return;
}



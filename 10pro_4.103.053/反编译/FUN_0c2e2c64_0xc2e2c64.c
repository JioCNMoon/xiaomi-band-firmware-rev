// FUN_0c2e2c64 @ 0xc2e2c64  (thumb)

void FUN_0c2e2c64(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  iVar3 = param_1[2];
  uVar6 = *param_1;
  if (iVar3 != 0) {
    puVar5 = (undefined4 *)param_1[4];
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)(iVar3 + 0x6c) = *puVar5;
    *(undefined4 *)(iVar3 + 0x70) = uVar1;
    *(undefined4 *)(iVar3 + 0x74) = uVar2;
    *(undefined4 *)(iVar3 + 0x78) = uVar4;
    *(undefined4 *)(iVar3 + 0x7c) = puVar5[4];
  }
  if ((code *)param_1[0x179] != (code *)0x0) {
    (*(code *)param_1[0x179])(param_1[0x178]);
    FUN_0c2de558(uVar6,param_1[0x178]);
    param_1[0x178] = 0;
  }
  return;
}



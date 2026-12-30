// FUN_0c477a74 @ 0xc477a74  (thumb)

void FUN_0c477a74(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (uint *)FUN_0c08ace4(*param_1,0x10);
  if (puVar1 != (uint *)0x0) {
    FUN_0c08a8ca(puVar1,0x10);
    *puVar1 = param_3;
    puVar1[1] = param_4;
    param_3 = param_1[2] - 1 & param_3;
    puVar1[3] = *(uint *)(param_1[3] + param_3 * 4);
    *(uint **)(param_1[3] + param_3 * 4) = puVar1;
    puVar1[2] = param_1[4];
    iVar3 = param_1[2];
    uVar5 = param_1[1] + 1;
    param_1[4] = puVar1;
    param_1[1] = uVar5;
    if (((uint)(iVar3 * 3) <= uVar5) && (uVar5 < 100000)) {
      iVar2 = FUN_0c08a9b8(*param_1);
      if (iVar2 != 0) {
        FUN_0c08a8ca(iVar2,iVar3 << 3);
        puVar1 = (uint *)param_1[4];
        for (uVar5 = 0; uVar5 < (uint)param_1[1]; uVar5 = uVar5 + 1) {
          puVar1[3] = 0;
          uVar4 = iVar3 * 2 - 1U & *puVar1;
          puVar1[3] = *(uint *)(iVar2 + uVar4 * 4);
          *(uint **)(iVar2 + uVar4 * 4) = puVar1;
          puVar1 = (uint *)puVar1[2];
        }
        FUN_0c47784c(*param_1,param_1[3]);
        param_1[2] = iVar3 * 2;
        param_1[3] = iVar2;
      }
    }
  }
  return;
}



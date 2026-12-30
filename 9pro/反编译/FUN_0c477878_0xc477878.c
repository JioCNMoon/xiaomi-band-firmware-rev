// FUN_0c477878 @ 0xc477878  (thumb)

void FUN_0c477878(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_1[0x79] - 1 & *(uint *)(param_2 + 8);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(param_1[0x78] + uVar5 * 4);
  iVar4 = *(int *)(param_1[0x78] + uVar5 * 4);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 0x30) = param_2;
  }
  *(int *)(param_1[0x78] + uVar5 * 4) = param_2;
  iVar4 = param_1[0x74];
  if (iVar4 != 0) {
    *(int *)(param_2 + 0x1c) = iVar4;
    *(int *)(iVar4 + 0x20) = param_2;
  }
  param_1[0x74] = param_2;
  iVar4 = param_1[0x79];
  uVar5 = param_1[0x7a] + 1;
  param_1[0x7a] = uVar5;
  if (((uint)(iVar4 << 2) <= uVar5) && (uVar5 < 100000)) {
    iVar1 = FUN_0c08a9b8(*param_1);
    if (iVar1 != 0) {
      FUN_0c08a8ca(iVar1,iVar4 << 3);
      iVar6 = param_1[0x74];
      for (uVar5 = 0; uVar5 < (uint)param_1[0x7a]; uVar5 = uVar5 + 1) {
        *(undefined4 *)(iVar6 + 0x2c) = 0;
        *(undefined4 *)(iVar6 + 0x30) = 0;
        uVar3 = iVar4 * 2 - 1U & *(uint *)(iVar6 + 8);
        iVar2 = *(int *)(iVar1 + uVar3 * 4);
        *(int *)(iVar6 + 0x2c) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 0x30) = iVar6;
        }
        *(int *)(iVar1 + uVar3 * 4) = iVar6;
        iVar6 = *(int *)(iVar6 + 0x1c);
      }
      FUN_0c47784c(*param_1,param_1[0x78]);
      param_1[0x78] = iVar1;
      param_1[0x79] = iVar4 * 2;
    }
  }
  return;
}



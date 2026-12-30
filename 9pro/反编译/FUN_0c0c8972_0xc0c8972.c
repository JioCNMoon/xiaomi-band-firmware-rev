// FUN_0c0c8972 @ 0xc0c8972  (thumb)

uint * FUN_0c0c8972(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_0c0c893a(param_1,iVar6 + 1,param_2,iVar4,param_4);
  if (iVar1 == 0) {
    puVar2 = *(uint **)(param_1 + 0x20);
    pbVar5 = (byte *)(iVar4 + 10);
    for (puVar3 = puVar2; puVar3 != puVar2 + iVar6; puVar3 = puVar3 + 1) {
      *puVar3 = (uint)pbVar5[1] << 8 | (uint)*pbVar5 << 0x10 | (uint)pbVar5[2];
      pbVar5 = pbVar5 + 0xb;
    }
    puVar2[iVar6] = 0;
  }
  else {
    puVar2 = (uint *)0x0;
  }
  return puVar2;
}



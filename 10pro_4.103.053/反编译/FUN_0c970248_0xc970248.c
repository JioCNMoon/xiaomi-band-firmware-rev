// FUN_0c970248 @ 0xc970248  (thumb)

short FUN_0c970248(int param_1,uint param_2,int param_3)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte abStack_40 [32];
  
  iVar6 = *(int *)(param_3 + 4);
  uVar5 = (uint)*(byte *)(iVar6 + 8);
  uVar4 = **(uint **)(param_3 + 0x30);
  iVar7 = *(int *)(param_3 + 0x10);
  func_0x0c596e18(abStack_40,0xff,0x20);
  if (uVar5 != 0) {
    uVar3 = 0;
    pbVar2 = (byte *)(iVar7 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      abStack_40[*pbVar2 >> 3] = (byte)uVar3;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar5 != uVar3);
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  sVar1 = 0;
  do {
    if (abStack_40[*(byte *)(param_1 + uVar3) >> 3] != 0xff) {
      uVar4 = uVar4 | 1 << (uint)abStack_40[*(byte *)(param_1 + uVar3) >> 3];
    }
    uVar3 = uVar3 + 4 & 0xffff;
    if (((1 << uVar5) - 1U & *(uint *)(iVar6 + 4) & ~uVar4) == 0) {
      uVar4 = 0;
      sVar1 = sVar1 + 1;
    }
  } while (uVar3 < param_2);
  return sVar1;
}



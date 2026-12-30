// FUN_0c34f6e4 @ 0xc34f6e4  (thumb)

short FUN_0c34f6e4(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)(param_4 + 4);
  uVar5 = (uint)*(byte *)(iVar6 + 8);
  uVar4 = **(uint **)(param_4 + 0x30);
  iVar7 = *(int *)(param_4 + 0x10);
  func_0x0c4c8980(&stack0x00000000,0xff,0x20);
  if (uVar5 != 0) {
    uVar3 = 0;
    pbVar2 = (byte *)(iVar7 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      (&stack0x00000000)[*pbVar2 >> 3] = (char)uVar3;
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar5 != uVar3);
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar3 = 0;
  sVar1 = 0;
  do {
    if ((byte)(&stack0x00000000)[*(byte *)(param_1 + uVar3) >> 3] != 0xff) {
      uVar4 = uVar4 | 1 << (uint)(byte)(&stack0x00000000)[*(byte *)(param_1 + uVar3) >> 3];
    }
    uVar3 = uVar3 + 4 & 0xffff;
    if (((1 << uVar5) - 1U & *(uint *)(iVar6 + 4) & ~uVar4) == 0) {
      uVar4 = 0;
      sVar1 = sVar1 + 1;
    }
  } while (uVar3 < param_2);
  return sVar1;
}



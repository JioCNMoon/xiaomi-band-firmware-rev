// FUN_0c123b2c @ 0xc123b2c  (thumb)

void FUN_0c123b2c(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((0 < param_3) && (0 < param_2 >> 1)) {
    iVar5 = 0;
    iVar3 = param_1 + param_3 * 2;
    do {
      iVar2 = 0;
      iVar6 = 0;
      do {
        sVar1 = *(short *)(iVar3 + iVar2);
        iVar4 = *(short *)(param_1 + iVar2) * 0x5a82;
        iVar6 = iVar6 + 1;
        *(short *)(param_1 + iVar2) = (short)(iVar4 + sVar1 * 0x5a82 + 0x4000 >> 0xf);
        *(short *)(iVar3 + iVar2) = (short)(iVar4 + sVar1 * -0x5a82 + 0x4000 >> 0xf);
        iVar2 = iVar2 + param_3 * 4;
      } while (param_2 >> 1 != iVar6);
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 2;
      iVar3 = iVar3 + 2;
    } while (param_3 != iVar5);
  }
  return;
}



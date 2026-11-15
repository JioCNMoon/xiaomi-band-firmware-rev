//  @ 0xc21fff8  (thumb)

void FUN_0c21fff8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = 0;
  while( true ) {
    iVar4 = func_0x0c1c073c(param_1,iVar8);
    if (iVar4 == 0) {
      return;
    }
    sVar1 = func_0x0c1bae24(iVar4,0);
    sVar2 = func_0x0c1bae32(iVar4,0);
    iVar5 = func_0x0c1ba64c(iVar4,0);
    iVar6 = func_0x0c1ba65a(iVar4,0);
    iVar7 = func_0x0c44f210(iVar4);
    if (iVar7 == 5) {
      *(short *)(iVar4 + 0x14) =
           *(short *)(param_1 + 0x14) + sVar1 +
           (short)((short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)) - iVar5 >>
                  1);
      *(short *)(iVar4 + 0x16) = (*(short *)(param_1 + 0x1a) + sVar2) - (short)iVar6;
    }
    else if (iVar7 == 8) {
      *(short *)(iVar4 + 0x14) = sVar1 + *(short *)(param_1 + 0x18);
      *(short *)(iVar4 + 0x16) =
           *(short *)(param_1 + 0x16) + sVar2 +
           (short)((short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) - iVar6 >>
                  1);
    }
    *(short *)(iVar4 + 0x18) = *(short *)(iVar4 + 0x14) + -1 + (short)iVar5;
    *(short *)(iVar4 + 0x1a) = *(short *)(iVar4 + 0x16) + -1 + (short)iVar6;
    if (iVar8 != 0) break;
    iVar8 = 1;
  }
  iVar8 = func_0x0c1c073c(param_1,2);
  if (iVar8 == 0) {
    return;
  }
  sVar2 = func_0x0c1bae24(iVar8,0);
  sVar3 = func_0x0c1bae32(iVar8,0);
  sVar2 = (*(short *)(param_1 + 0x18) - *(short *)(iVar8 + 0x2c)) + sVar2;
  *(short *)(iVar8 + 0x14) = sVar2;
  sVar1 = *(short *)(param_1 + 0x16);
  *(short *)(iVar8 + 0x18) = sVar2 + *(short *)(iVar8 + 0x2c) + -1;
  sVar3 = sVar3 + sVar1;
  *(short *)(iVar8 + 0x16) = sVar3;
  *(short *)(iVar8 + 0x1a) = sVar3 + *(short *)(iVar8 + 0x2e) + -1;
  return;
}



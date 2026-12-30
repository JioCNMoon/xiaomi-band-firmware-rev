// FUN_0c3faf38 @ 0xc3faf38  (thumb)

void FUN_0c3faf38(int param_1,int param_2,float *param_3,int param_4,byte param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar3 = param_1 + 0x10;
    iVar2 = param_2 + 0x10;
    uVar4 = (uint)(param_5 >> 2);
    pfVar1 = param_3;
    do {
      *pfVar1 = *(float *)(iVar2 + -0x10) + *pfVar1 * *(float *)(iVar3 + -0x10);
      pfVar1[1] = *(float *)(iVar2 + -0xc) + pfVar1[1] * *(float *)(iVar3 + -0xc);
      pfVar1[2] = *(float *)(iVar2 + -8) + pfVar1[2] * *(float *)(iVar3 + -8);
      uVar4 = uVar4 - 1 & 0xffff;
      pfVar1[3] = *(float *)(iVar2 + -4) + pfVar1[3] * *(float *)(iVar3 + -4);
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + 0x10;
      pfVar1 = pfVar1 + 4;
    } while (uVar4 != 0);
    iVar5 = iVar5 + 1;
    param_3 = param_3 + (uint)(param_5 >> 2) * 4;
  } while (param_4 != iVar5);
  return;
}



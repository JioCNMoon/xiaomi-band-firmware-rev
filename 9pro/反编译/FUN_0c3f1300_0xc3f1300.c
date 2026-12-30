// FUN_0c3f1300 @ 0xc3f1300  (thumb)

void FUN_0c3f1300(int param_1,int param_2,float *param_3,uint param_4,ushort param_5)

{
  float *pfVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = 0;
  iVar3 = param_1 + 0x10;
  iVar5 = param_2 + 0x10;
  pfVar1 = param_3;
  do {
    do {
      *param_3 = *(float *)(iVar5 + -0x10) + *param_3 * *(float *)(iVar3 + -0x10);
      param_3[1] = *(float *)(iVar5 + -0xc) + param_3[1] * *(float *)(iVar3 + -0xc);
      param_3[2] = *(float *)(iVar5 + -8) + param_3[2] * *(float *)(iVar3 + -8);
      iVar4 = iVar3 + 0x10;
      param_3[3] = *(float *)(iVar5 + -4) + param_3[3] * *(float *)(iVar3 + -4);
      iVar3 = iVar4;
      iVar5 = iVar5 + 0x10;
      param_3 = param_3 + 4;
    } while (iVar4 != param_1 + 0x20 + ((param_5 >> 2) - 1 & 0xffff) * 0x10);
    uVar2 = uVar2 + 1;
    param_3 = pfVar1 + (uint)(param_5 >> 2) * 4;
    iVar3 = param_1 + 0x10;
    iVar5 = param_2 + 0x10;
    pfVar1 = param_3;
  } while (uVar2 < param_4);
  return;
}



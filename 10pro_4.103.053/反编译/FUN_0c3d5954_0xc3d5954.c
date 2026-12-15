// FUN_0c3d5954 @ 0xc3d5954  (thumb)

uint * FUN_0c3d5954(uint *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (param_4 == 0) {
    if (param_3 == 2) {
      param_4 = 0x2cc17e34;
    }
    else {
      param_4 = 0x2cc17e44;
    }
    pbVar1 = (byte *)func_0x0c5975d8(param_4);
LAB_0c3d59c4:
    pbVar3 = (byte *)FUN_0c9c1e5c((uint)(pbVar1 + 0x10) & 0xfffffff0);
    param_1[1] = (uint)pbVar1;
    param_1[2] = (uint)pbVar3;
    *param_1 = (uint)(pbVar1 + 0x10) & 0xfffffff0 | 1;
    pbVar4 = pbVar1;
  }
  else {
    pbVar1 = (byte *)func_0x0c5975d8(param_4);
    if ((byte *)0xa < pbVar1) goto LAB_0c3d59c4;
    pbVar3 = (byte *)((int)param_1 + 1);
    *(byte *)param_1 = (byte)((int)pbVar1 << 1);
    pbVar4 = pbVar1;
    if (pbVar1 == (byte *)0x0) goto LAB_0c3d597c;
  }
  pbVar1 = (byte *)func_0x0c595c58(pbVar3,param_4,pbVar4);
  pbVar3 = pbVar1;
LAB_0c3d597c:
  if (param_2 == 0) {
    param_2 = 0x1e;
  }
  pbVar3[(int)pbVar4] = 0;
  param_1[4] = 0;
  bVar5 = (int)((uint)(byte)*param_1 << 0x1f) < 0;
  if (bVar5) {
    pbVar1 = (byte *)param_1[2];
  }
  *(short *)(param_1 + 3) = (short)param_2;
  *(short *)((int)param_1 + 0xe) = (short)param_3;
  if (!bVar5) {
    pbVar1 = (byte *)((int)param_1 + 1);
  }
  uVar2 = FUN_0c390b04(pbVar1,param_2,param_3);
  param_1[4] = uVar2;
  if (uVar2 == 0) {
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      pbVar1 = (byte *)param_1[2];
    }
    else {
      pbVar1 = (byte *)((int)param_1 + 1);
    }
    FUN_0c3d592c(3,0x2cc17e08,0x2cc17e54,0x37,pbVar1);
    return param_1;
  }
  return param_1;
}



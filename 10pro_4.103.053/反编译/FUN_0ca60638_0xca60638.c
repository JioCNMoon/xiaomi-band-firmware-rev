// FUN_0ca60638 @ 0xca60638  (thumb)

uint * FUN_0ca60638(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint unaff_r8;
  uint unaff_r9;
  
  if (((uint)param_3 & 0x2a800) == 0) {
    if (*(short *)(param_2 + 0x84) != 0) {
      *(undefined2 *)(param_1 + 0x50) = 0;
      return (uint *)((uint)param_3 & 0xfffffffd);
    }
    uVar1 = *(byte *)(param_2 + 0x4d) - 4;
    if (3 < uVar1) {
      FUN_0ca3dfe4(0x2ccfe668,0x7c);
      FUN_0ca5f5f0((uint)param_3 >> 0x12,0x80000000,0x18,uVar1 + (unaff_r8 & 0xff) & 0xffff);
      *param_3 = unaff_r9 << 0x18 | (unaff_r9 >> 8 & 0xff) << 0x10 | (unaff_r9 >> 0x10 & 0xff) << 8
                 | unaff_r9 >> 0x18;
      return param_3;
    }
    *(undefined2 *)(param_1 + 0x50) = 0;
    if ((*(int *)(param_2 + 0x8c) == 0) && (-1 < (int)param_3 << 0x1e)) {
      if ((int)((uint)*(byte *)(param_2 + 0x49) << 0x1e) < 0) {
        return param_3;
      }
      *(byte *)(param_2 + 0x49) = *(byte *)(param_2 + 0x49) | 2;
      return (uint *)((uint)param_3 | 0x8000);
    }
    param_3 = (uint *)((uint)param_3 & 0xfffffffd | 0x800);
    FUN_0ca5e950(param_2);
  }
  if (*(int *)(param_2 + 0xa0) != 0) {
    FUN_0ca58100(*(undefined4 *)(param_2 + 0x88),*(int *)(param_2 + 0xa0),param_2 + 8,param_2 + 0xc)
    ;
    *(undefined4 *)(param_2 + 0xa0) = 0;
  }
  *(ushort *)(param_2 + 0x86) = *(ushort *)(param_2 + 0x86) | 4;
  FUN_0ca6c144(1,param_2 + 0xa8,&UNK_0ca606f9,param_2,0);
  return param_3;
}



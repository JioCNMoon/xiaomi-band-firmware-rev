/* ihash @ 0xc168042 */

void ihash(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 param_6)

{
  ulonglong uVar1;
  ushort unaff_r4;
  ushort uVar2;
  ushort uVar3;
  uint unaff_r5;
  float fVar4;
  ulonglong unaff_d8;
  float unaff_s18;
  
  while( true ) {
    fVar4 = (float)param_4 * (float)unaff_d8 * unaff_s18;
    param_6._0_2_ = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    func_0x0c4c9064(unaff_r5,param_2);
    uVar2 = unaff_r4 + 1;
    param_6._2_2_ = param_6._2_2_ & 0xfe0f | (ushort)(((ushort)param_6 & 0xfff) << 4);
    func_0x0c4c88cc(unaff_r5);
    if (uVar2 == 0x192) break;
    uVar3 = uVar2 | 0x2000;
    func_0x0c4c9064(uVar3,&param_6);
    uVar1 = unaff_d8 >> 0x20;
    unaff_d8 = CONCAT44((int)(unaff_d8 >> 0x20),(float)uVar1);
    fVar4 = (float)(((uint)(ushort)param_6 << 0x17) >> 0x1b) * (float)uVar1 * unaff_s18;
    param_6._0_2_ = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
    func_0x0c4c9064(uVar3,(int)&param_6 + 2);
    param_6._2_2_ = param_6._2_2_ & 0xfe0f | (ushort)(((ushort)param_6 & 0xfff) << 4);
    unaff_r5 = (ushort)(unaff_r4 + 9) | 0x2000;
    func_0x0c4c88cc(uVar3);
    func_0x0c4c9064(unaff_r5,&param_6);
    param_2 = (int)&param_6 + 2;
    param_4 = ((uint)(ushort)param_6 << 0x17) >> 0x1b;
    unaff_r4 = uVar2;
  }
  return;
}


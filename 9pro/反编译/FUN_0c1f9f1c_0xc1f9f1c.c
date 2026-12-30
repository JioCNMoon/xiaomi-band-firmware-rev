// FUN_0c1f9f1c @ 0xc1f9f1c  (thumb)

void FUN_0c1f9f1c(short param_1,short param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int unaff_r4;
  short unaff_r5;
  int unaff_r6;
  short in_r12;
  float in_s14;
  float fVar4;
  
  param_3 = param_3 + unaff_r6 * 2;
  *(short *)(param_4 + (param_3 + 0x3a) * 2) =
       (param_2 - in_r12) + *(short *)(param_4 + (param_3 + 0x3a) * 2);
  *(undefined4 *)(param_4 + 0x70) = *(undefined4 *)(unaff_r4 + 8);
  fVar4 = (float)*(ushort *)(param_4 + (param_3 + 4) * 2) + (*(float *)(unaff_r4 + 0x10) - in_s14);
  *(ushort *)(param_4 + (param_3 + 4) * 2) = (ushort)(0.0 < fVar4) * (short)(int)fVar4;
  fVar4 = *(float *)(unaff_r4 + 0x10);
  *(short *)(param_4 + (param_3 + 0xa6) * 2) =
       (*(short *)(unaff_r4 + 0x14) - unaff_r5) + *(short *)(param_4 + (param_3 + 0xa6) * 2);
  *(uint *)(param_4 + 0x148) = (uint)*(ushort *)(unaff_r4 + 0x14);
  sVar1 = *(short *)(unaff_r4 + 0x16);
  iVar3 = param_3 / 2 + 0x70;
  sVar2 = *(short *)(param_4 + iVar3 * 2);
  *(uint *)(param_4 + 4) = (uint)(0.0 < fVar4) * (int)fVar4;
  *(short *)(param_4 + iVar3 * 2) = (sVar1 - param_1) + sVar2;
  *(uint *)(param_4 + 0xdc) = (uint)*(ushort *)(unaff_r4 + 0x16);
  uRam200c9920 = num_connects(0);
  bg_img_opa(0x130001,2,1);
  FUN_0c1f9d90();
  FUN_0c1f7638();
  return;
}



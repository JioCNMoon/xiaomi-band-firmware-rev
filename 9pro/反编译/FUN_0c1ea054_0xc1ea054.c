// FUN_0c1ea054 @ 0xc1ea054  (thumb)

uint FUN_0c1ea054(undefined4 param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined1 in_r12;
  float in_s15;
  
  sVar1 = unaff_r5[1];
  *(float *)(unaff_r4 + 0x78) = (float)(longlong)(int)*unaff_r5;
  *(float *)(unaff_r4 + 0x7c) = (float)(longlong)(int)sVar1 - in_s15;
  *(undefined4 *)(unaff_r4 + 0x80) = param_1;
  *(undefined4 *)(unaff_r4 + 0x84) = param_2;
  *(undefined4 *)(unaff_r4 + 0x88) = *(undefined4 *)(unaff_r4 + 0x48);
  *(undefined4 *)(unaff_r4 + 0x8c) = *(undefined4 *)(unaff_r4 + 0x4c);
  *(undefined1 *)(unaff_r8 + 0x11) = in_r12;
  *(undefined4 *)(unaff_r6 + 8) = 0x12;
  FUN_0c1e7498();
  iVar2 = FUN_0c1e69ea(0x200a1d08);
  return (uint)(iVar2 << 0xe) >> 0x10;
}



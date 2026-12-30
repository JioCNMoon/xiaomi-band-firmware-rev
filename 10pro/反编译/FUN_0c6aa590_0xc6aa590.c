// FUN_0c6aa590 @ 0xc6aa590  (thumb)

undefined4 FUN_0c6aa590(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  float extraout_s13;
  float fVar2;
  float fVar3;
  undefined4 in_stack_00000068;
  float in_stack_00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000094;
  undefined4 in_stack_00000098;
  undefined4 in_stack_0000009c;
  
  if (param_1 == 0) {
    in_stack_00000068 = *(undefined4 *)(unaff_r4 + 0x90);
    FUN_0c6a7f68(*(undefined4 *)(unaff_r4 + 0x228),&stack0x00000058);
  }
  FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x4c));
  FUN_0c36f218(2,0x2ccd0ff2,0x2ccd1201,param_1);
  start_btmsg_client(&stack0x00000088,unaff_r4 + 0x30,0x48);
  if (*(int *)(unaff_r4 + 0x1e0) != 0 || *(int *)(unaff_r4 + 0x1e4) != 0) {
    in_stack_00000090 = *(undefined4 *)(unaff_r5 + 8);
    in_stack_00000094 = *(undefined4 *)(unaff_r5 + 0xc);
    in_stack_00000098 = *(undefined4 *)(unaff_r5 + 0x10);
    in_stack_0000009c = *(undefined4 *)(unaff_r5 + 0x14);
  }
  FUN_0c6a83a8(*(undefined4 *)(unaff_r4 + 0x228),&stack0x00000088);
  iVar1 = FUN_0c6a8934(*(undefined4 *)(unaff_r4 + 0x228),&stack0x00000070);
  if (iVar1 == 0) {
    fVar3 = 0.01;
    iVar1 = (uint)(in_stack_0000007c < 0.01) << 0x1f;
    fVar2 = extraout_s13;
    if (-1 < iVar1) {
      fVar2 = 1.0;
    }
    if (iVar1 < 0) {
      fVar3 = 0.0;
    }
    if (-1 < iVar1) {
      fVar3 = fVar2 / in_stack_0000007c;
    }
    *(float *)(unaff_r5 + 0x1c) = fVar3;
    *(float *)(unaff_r5 + 0x30) = in_stack_0000007c;
    *(float *)(unaff_r5 + 0x20) = in_stack_00000078 / 60.0;
    *(undefined4 *)(unaff_r5 + 0x24) = in_stack_00000080;
  }
  start_btmsg_client(unaff_r4 + 0x1e0);
  return 0;
}



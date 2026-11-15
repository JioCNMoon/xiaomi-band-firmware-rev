/* parse_request_result @ 0xc9e307c */

void parse_request_result(int param_1,int param_2,int param_3)

{
  int iVar1;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  
  *(short *)(unaff_r4 + 0xe) = (short)unaff_r4;
  *(char *)(param_1 + 4) = (char)param_1;
  *(undefined2 *)(*(byte *)(param_2 + 0x1c) + 0x16) = 0;
  uRam0000009d = 0x99;
  uRam00000099 = unaff_r5 >> 0x12;
  *(undefined2 *)(param_3 * 0x8000000 + 0x12) = 0;
  *(undefined2 *)((unaff_r5 >> 0x12) + 0x14) = 0;
  *(undefined2 *)(unaff_r7 + 6) = 0;
  iVar1 = iRam0c9e30cc;
  *(undefined4 *)(iRam0c9e30cc + 0x1d8) = 0;
  *(undefined4 *)(iVar1 + 0x1dc) = 0;
  func_0x0c9e2ec8();
  return;
}


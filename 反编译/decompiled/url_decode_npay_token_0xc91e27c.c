/* url_decode_npay_token @ 0xc91e27c */

void url_decode_npay_token(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  uVar1 = func_0x0c8d03b0(param_1,(int)*(short *)(param_1 + 0x274));
  func_0x0c971834((undefined4 *)(unaff_r7 + 4),uVar1);
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(param_1 + 0xd8),*(uint *)(param_1 + 0xd0) & 0xfffffffe);
  }
  uVar1 = *(undefined4 *)(unaff_r7 + 8);
  uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(unaff_r7 + 4);
  *(undefined4 *)(param_1 + 0xd4) = uVar1;
  *(undefined4 *)(param_1 + 0xd8) = uVar2;
  if ((int)((uint)*(byte *)(param_1 + 0xd0) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xd8);
  }
  else {
    param_1 = param_1 + 0xd1;
  }
  *param_2 = param_1;
  return;
}


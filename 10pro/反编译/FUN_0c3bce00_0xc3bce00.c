// FUN_0c3bce00 @ 0xc3bce00  (thumb)

void FUN_0c3bce00(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 unaff_r9;
  undefined4 unaff_r10;
  char in_ZR;
  float fVar3;
  
  if (in_ZR == '\0') {
    unaff_r9 = *(undefined1 *)(param_3 + 0xfc);
  }
  *(undefined1 *)(unaff_r5 + 0x71) = unaff_r9;
  *(uint *)(unaff_r7 + 4) =
       (uint)(0.0 < *(float *)(param_3 + 0x100)) * (int)*(float *)(param_3 + 0x100);
  *(undefined1 *)(unaff_r5 + 0x72) = *(undefined1 *)(unaff_r7 + 4);
  *(uint *)(unaff_r7 + 4) =
       (uint)(0.0 < *(float *)(param_3 + 0x104)) * (int)*(float *)(param_3 + 0x104);
  *(undefined1 *)(unaff_r5 + 0x73) = *(undefined1 *)(unaff_r7 + 4);
  fVar3 = *(float *)(param_3 + 0x108);
  *(undefined4 *)(unaff_r5 + 0x124) = unaff_r10;
  *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar3) * (int)fVar3;
  *(undefined1 *)(unaff_r5 + 0x74) = *(undefined1 *)(unaff_r7 + 4);
  if (((unaff_r6 & 4) != 0) || ((unaff_r6 & 3 | 1) == 3)) {
    FUN_0c3bcab8();
    uVar1 = *(int *)(unaff_r5 + 0x124) - 1;
    uVar2 = uVar1;
    if (1 < uVar1) {
      uVar2 = 0;
    }
    if (1 < uVar1) {
      *(uint *)(unaff_r5 + 0x124) = uVar2;
    }
    func_0x0c4c8980(unaff_r5 + 0x38,0,0x40);
    *(undefined1 *)(unaff_r5 + 0x4d) = 0xff;
    *(undefined1 *)(unaff_r5 + 0x51) = 0xff;
    *(undefined1 *)(unaff_r5 + 0x65) = 0xff;
    param_4 = 0;
  }
  FUN_0c130d20(7,0x2cb7acc4,0x2cb79628,param_4);
  return;
}



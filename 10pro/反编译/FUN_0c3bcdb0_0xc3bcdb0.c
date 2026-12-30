// FUN_0c3bcdb0 @ 0xc3bcdb0  (thumb)

void FUN_0c3bcdb0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  undefined1 uVar3;
  undefined4 unaff_r10;
  float in_s14;
  float fVar4;
  
  *(uint *)(unaff_r7 + 4) =
       (uint)(0.0 < *(float *)(param_3 + 0xf0)) * (int)*(float *)(param_3 + 0xf0);
  *(undefined1 *)(unaff_r5 + 0x6d) = *(undefined1 *)(unaff_r7 + 4);
  *(ushort *)(unaff_r5 + 0x6e) =
       (ushort)(0.0 < *(float *)(param_3 + 0xf4)) * (short)(int)*(float *)(param_3 + 0xf4);
  *(bool *)(unaff_r5 + 0x70) = *(float *)(param_3 + 0xf4) != in_s14;
  if (*(float *)(param_3 + 0xf4) == in_s14) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(param_3 + 0xfc);
  }
  *(undefined1 *)(unaff_r5 + 0x71) = uVar3;
  *(uint *)(unaff_r7 + 4) =
       (uint)(0.0 < *(float *)(param_3 + 0x100)) * (int)*(float *)(param_3 + 0x100);
  *(undefined1 *)(unaff_r5 + 0x72) = *(undefined1 *)(unaff_r7 + 4);
  *(uint *)(unaff_r7 + 4) =
       (uint)(0.0 < *(float *)(param_3 + 0x104)) * (int)*(float *)(param_3 + 0x104);
  *(undefined1 *)(unaff_r5 + 0x73) = *(undefined1 *)(unaff_r7 + 4);
  fVar4 = *(float *)(param_3 + 0x108);
  *(undefined4 *)(unaff_r5 + 0x124) = unaff_r10;
  *(uint *)(unaff_r7 + 4) = (uint)(0.0 < fVar4) * (int)fVar4;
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



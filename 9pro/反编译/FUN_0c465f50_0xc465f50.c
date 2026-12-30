// FUN_0c465f50 @ 0xc465f50  (thumb)

void FUN_0c465f50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,undefined1 param_8)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined1 *unaff_r5;
  uint unaff_r6;
  float fVar2;
  float fVar3;
  float fVar4;
  
  for (; unaff_r4[0x38] = unaff_r4[0x37], unaff_r6 != 0; unaff_r6 = unaff_r6 - 1 & 0xff) {
    *unaff_r5 = unaff_r5[-1];
    *unaff_r4 = unaff_r4[-1];
    unaff_r4[0xb] = unaff_r4[10];
    unaff_r4[0x16] = unaff_r4[0x15];
    unaff_r4[0x21] = unaff_r4[0x20];
    unaff_r4[0x2c] = unaff_r4[0x2b];
    unaff_r4 = unaff_r4 + -1;
    unaff_r5 = unaff_r5 + -1;
  }
  iVar1 = param_6 * 0x13c + param_5;
  *(undefined1 *)(iVar1 + 0x42c) = param_8;
  fVar2 = *(float *)(param_5 + 0x28);
  fVar4 = *(float *)(param_5 + 0x24);
  fVar3 = *(float *)(param_5 + 0x2c);
  *(undefined4 *)(iVar1 + 0x438) = param_7;
  *(undefined4 *)(iVar1 + 0x464) = param_1;
  *(undefined4 *)(iVar1 + 0x490) = param_2;
  *(undefined4 *)(iVar1 + 0x4bc) = param_3;
  *(undefined4 *)(iVar1 + 0x4e8) = param_4;
  *(float *)(iVar1 + 0x514) = fVar4 + fVar2 + fVar3;
  return;
}



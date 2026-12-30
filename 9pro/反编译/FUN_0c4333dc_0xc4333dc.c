// FUN_0c4333dc @ 0xc4333dc  (thumb)

void FUN_0c4333dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    *unaff_r5 = param_1;
    unaff_r5[1] = param_2;
    unaff_r5[2] = param_3;
    unaff_r5[3] = param_4;
    uVar1 = unaff_r6[1];
    uVar2 = unaff_r6[2];
    uVar3 = unaff_r6[3];
    unaff_r5[4] = *unaff_r6;
    unaff_r5[5] = uVar1;
    unaff_r5[6] = uVar2;
    unaff_r5[7] = uVar3;
    uVar1 = unaff_r6[5];
    uVar2 = unaff_r6[6];
    unaff_r5[8] = unaff_r6[4];
    unaff_r5[9] = uVar1;
    unaff_r5[10] = uVar2;
    uRam200cc1f0 = *(undefined4 *)(unaff_r4 + 0x34);
    uRam200cc1f4 = *(undefined4 *)(unaff_r4 + 0x38);
    uRam200cc1f8 = *(undefined4 *)(unaff_r4 + 0x3c);
    uRam200cc1fc = *(undefined4 *)(unaff_r4 + 0x40);
    uRam200cc200 = *(undefined4 *)(unaff_r4 + 0x44);
    uRam200cc204 = *(undefined4 *)(unaff_r4 + 0x48);
    uRam200cc208 = *(undefined4 *)(unaff_r4 + 0x4c);
    uRam200cc20c = *(undefined4 *)(unaff_r4 + 0x50);
    uRam200cc210 = *(undefined4 *)(unaff_r4 + 0x54);
    uRam200cc214 = *(undefined4 *)(unaff_r4 + 0x58);
    uRam200cc218 = *(undefined4 *)(unaff_r4 + 0x5c);
    return;
  }
  if (unaff_r4 == 0x76) {
    param_1 = 0x76;
    uVar1 = 0xc;
  }
  else {
    param_3 = 0;
    uVar1 = param_1;
  }
  FUN_0c1c2f3a(uVar1,param_2,param_3);
  FUN_0c1c2f4a(param_1,0xff,0);
  return;
}



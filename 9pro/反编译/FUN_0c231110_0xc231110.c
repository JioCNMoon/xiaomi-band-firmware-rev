// FUN_0c231110 @ 0xc231110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c23112a) */

void FUN_0c231110(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint unaff_r5;
  int unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  if (param_1 == 0) {
    unaff_r5 = 0xa0;
    param_4 = 0x490a4a09;
    if (unaff_r6 != 0) goto LAB_0c231188;
  }
  else {
    param_3 = 0xff40f7ff;
  }
  uStack_c = (unaff_r5 >> 0x10) << 0x18 | (unaff_r5 >> 0x18) << 0x10 | (unaff_r5 & 0xff) << 8 |
             unaff_r5 >> 8 & 0xff;
  register0x00000054 = (BADSPACEBASE *)&uStack_1c;
  uStack_1c = 0xc;
  unaff_r7 = 0x2e;
  uStack_18 = param_2;
  uStack_14 = param_3;
  uStack_10 = param_4;
LAB_0c231188:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r7;
  FUN_0c06b0e8(6,0x2c6a2747,0x2c6a2d1d,0x2c6a45f6);
  FUN_0c3ddeac(0x230000);
  iVar1 = FUN_0c2e6c48();
  if (iVar1 != 0) {
    FUN_0c2e8150();
  }
  return;
}



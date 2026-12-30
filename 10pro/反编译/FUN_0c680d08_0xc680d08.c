// FUN_0c680d08 @ 0xc680d08  (thumb)

undefined8 FUN_0c680d08(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint in_r12;
  int in_lr;
  undefined8 uVar5;
  
code_r0x0c680d08:
  param_3 = param_3 + -1;
  uVar2 = in_r12 << 1;
  iVar4 = param_4 + param_1 * 2;
  if (param_3 != 0) {
    do {
      param_1 = iVar4 - in_lr;
      if (uVar2 < unaff_r5) {
        param_1 = param_1 + -1;
        in_r12 = uVar2 - unaff_r5;
        if (-1 < param_1) goto LAB_0c680d04;
      }
      else {
        in_r12 = uVar2 - unaff_r5;
        if (-1 < param_1) goto code_r0x0c680d24;
      }
      iVar3 = (int)uVar2 >> 0x1f;
      param_3 = param_3 + -1;
      uVar2 = uVar2 << 1;
      iVar4 = iVar4 * 2 - iVar3;
      if (param_3 == 0) break;
    } while( true );
  }
  iVar3 = iVar4 - in_lr;
  if (uVar2 < unaff_r5) {
    iVar3 = iVar3 + -1;
  }
  uVar1 = uVar2 - unaff_r5;
  if (iVar3 < 0) {
    iVar3 = iVar4;
    uVar1 = uVar2;
  }
  if (iVar3 != 0 || uVar1 != 0) {
    for (; iVar3 < 0x100000; iVar3 = iVar3 * 2 - iVar4) {
      iVar4 = (int)uVar1 >> 0x1f;
      unaff_r6 = unaff_r6 + -1;
      uVar1 = uVar1 << 1;
    }
    if (unaff_r6 < -0x3fe) {
      uVar2 = -unaff_r6 - 0x3fe;
      if ((int)uVar2 < 0x15) {
        unaff_r4 = unaff_r4 | iVar3 >> (uVar2 & 0xff);
        uVar2 = iVar3 << (unaff_r6 + 0x41eU & 0xff) | uVar1 >> (uVar2 & 0xff);
      }
      else if ((int)uVar2 < 0x20) {
        uVar2 = iVar3 << (unaff_r6 + 0x41eU & 0xff) | uVar1 >> (uVar2 & 0xff);
      }
      else {
        uVar2 = iVar3 >> (-unaff_r6 - 0x41eU & 0xff);
      }
      uVar5 = CONCAT44(unaff_r4,uVar2);
    }
    else {
      uVar5 = CONCAT44(iVar3 - 0x100000U | unaff_r4 | (unaff_r6 + 0x3ff) * 0x100000,uVar1);
    }
    return uVar5;
  }
LAB_0c680d2a:
  return *(undefined8 *)(((int)unaff_r4 >> 0x1f) * -8 + 0x2cd52f70);
code_r0x0c680d24:
  if (param_1 == 0 && in_r12 == 0) goto LAB_0c680d2a;
LAB_0c680d04:
  param_4 = in_r12 >> 0x1f;
  goto code_r0x0c680d08;
}



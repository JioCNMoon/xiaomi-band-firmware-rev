// FUN_0c9722e4 @ 0xc9722e4  (thumb)

undefined4 FUN_0c9722e4(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int iVar4;
  
  if (((param_1 == 0) ||
      (iVar4 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r6 = iVar4, iVar4 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    uVar2 = 0;
    FUN_0ca3dfe4(0x2ccee1c8,0x3c8);
    uVar1 = extraout_r1;
  }
  else {
    unaff_r6 = iVar4 + 0x2000;
    if (*(char *)(iVar4 + 0x272f) != '\0') {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2ccee204,*(undefined1 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x2c),
                 *param_3);
    uVar2 = *param_3;
    if (uVar2 == 0) {
      return 0;
    }
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar3 = uVar1 * *(int *)(param_1 + 4);
    if (uVar3 < uVar2) {
      *param_3 = uVar3;
      uVar1 = *(uint *)(param_1 + 0x28);
      uVar2 = uVar3;
      goto LAB_0c97233a;
    }
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
LAB_0c97233a:
  uVar1 = uVar1 * (((uVar2 + uVar1) - 1) / uVar1 & 0xffff);
  *unaff_r5 = uVar1;
  if ((uVar1 - *(int *)(unaff_r4 + 0x2c) != 0) && (uVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccee240,*(undefined1 *)(unaff_r4 + 0x34),uVar1,*(int *)(unaff_r4 + 0x2c));
    *(uint *)(unaff_r4 + 0x2c) = *unaff_r5;
    if (*(char *)(unaff_r6 + 0x72e) != '\0') {
      *(undefined1 *)(unaff_r6 + 0x730) = 1;
    }
  }
  return 0;
}



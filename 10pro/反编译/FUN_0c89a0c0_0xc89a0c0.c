// FUN_0c89a0c0 @ 0xc89a0c0  (thumb)

undefined4 * FUN_0c89a0c0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x2cdb26b0;
    uVar1 = *(undefined4 *)(unaff_r4 + 0xc);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x10);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x14);
    param_1[2] = *(undefined4 *)(unaff_r4 + 8);
    param_1[3] = uVar1;
    param_1[4] = uVar2;
    param_1[5] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r4 + 0x1c);
    uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
    uVar3 = *(undefined4 *)(unaff_r4 + 0x24);
    param_1[6] = *(undefined4 *)(unaff_r4 + 0x18);
    param_1[7] = uVar1;
    param_1[8] = uVar2;
    param_1[9] = uVar3;
    uVar1 = *(undefined4 *)(unaff_r4 + 0x2c);
    param_1[10] = *(undefined4 *)(unaff_r4 + 0x28);
    param_1[0xb] = uVar1;
  }
  return param_1;
}



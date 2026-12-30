// FUN_0c37e7cc @ 0xc37e7cc  (thumb)

undefined4 FUN_0c37e7cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  uint unaff_r5;
  int iVar1;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  *(char *)(unaff_r4 + 0x13) = (char)unaff_r5;
  uStack00000000 = param_2;
  uStack00000004 = param_3;
  FUN_0c130d20(6,0x2cb74658,0x2cb7450c);
  *(int *)(unaff_r4 + 0x14) = *(int *)(unaff_r4 + 0x14) + 1;
  iVar1 = unaff_r4 + (unaff_r6 * 4 + (unaff_r5 >> 5)) * 4;
  *(uint *)(iVar1 + 0x2c) = 1 << (unaff_r5 & 0x1f) | *(uint *)(iVar1 + 0x2c);
  if (unaff_r9 < 0x19) {
    iVar1 = unaff_r4 + unaff_r8 * 0x10;
    *(int *)(iVar1 + 0x1ac) = *(int *)(iVar1 + 0x1ac) + 1;
  }
  else if (unaff_r5 - 0x1a < 0x19) {
    iVar1 = unaff_r4 + unaff_r8 * 0x10;
    *(int *)(iVar1 + 0x1b0) = *(int *)(iVar1 + 0x1b0) + 1;
  }
  else if (unaff_r5 - 0x33 < 0x1e) {
    iVar1 = unaff_r4 + unaff_r8 * 0x10;
    *(int *)(iVar1 + 0x1b4) = *(int *)(iVar1 + 0x1b4) + 1;
  }
  else {
    iVar1 = unaff_r4 + unaff_r8 * 0x10;
    *(int *)(iVar1 + 0x1b8) = *(int *)(iVar1 + 0x1b8) + 1;
  }
  return 0;
}



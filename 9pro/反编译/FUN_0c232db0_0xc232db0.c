// FUN_0c232db0 @ 0xc232db0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c232dca) */
/* WARNING: Removing unreachable block (ram,0x0c232df0) */
/* WARNING: Removing unreachable block (ram,0x0c232e06) */
/* WARNING: Removing unreachable block (ram,0x0c232df2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c232db0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  if (unaff_r4 == 0) {
    uVar1 = 0xc;
    uVar2 = 0x2c698a06;
  }
  else {
    FUN_0c06b0e8(unaff_r5 + param_3 + 0x114,unaff_r6 >> 0x14,param_3 + 0x114,unaff_r5 >> 0x10);
    if (*(int *)(*(int *)(unaff_r4 + 0x14) + 0x40) == 4) {
      FUN_0c06b0e8(6,0x2c6a3301,0x2c6a5183,0x2c6a47f6);
      watch_breath(unaff_r7 + 0x30,*(undefined4 *)(unaff_r4 + 0x14),0x38);
      uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
      *(undefined1 *)(unaff_r7 + 0x38) = 1;
      *(uint *)(unaff_r7 + 0x30) = unaff_r5;
      *(uint *)(unaff_r7 + 0x34) = unaff_r6;
      watch_breath(uVar2,unaff_r7 + 0x30,0x38);
      FUN_0c3c90b8();
      uVar2 = 0x2c6a332d;
    }
    else {
      FUN_0c06b0e8(6,0x2c6a3347,0x2c6a5183,0x2c6a47f6);
      *(undefined4 *)(*(int *)(unaff_r4 + 0x14) + 0x40) = 1;
      func_0x0c4349c0(unaff_r7 + 0x30,0,0x38);
      *(uint *)(unaff_r7 + 0x30) = unaff_r5;
      *(uint *)(unaff_r7 + 0x34) = unaff_r6;
      *(undefined4 *)(unaff_r7 + 0x44) = 0;
      *(undefined1 *)(*(int *)(unaff_r4 + 0x14) + 0x44) = 1;
      watch_breath(*(undefined4 *)(unaff_r4 + 0x14),unaff_r7 + 0x30,0x38);
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = _FUN_0c232eec;
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0x14);
      FUN_0c3ca7b4(unaff_r7 + 4);
      uVar2 = 0x2c6a3372;
    }
    uVar1 = 6;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c6a5183,0x2c6a47f6);
  return;
}



// FUN_0c3440b0 @ 0xc3440b0  (thumb)

undefined4 FUN_0c3440b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r7;
  
  uVar1 = (**(code **)(param_4 + 0xd4))(*param_3);
  *(undefined4 *)(unaff_r7 + 4) = uVar1;
  iVar2 = FUN_0c3413d0(7);
  if (iVar2 != 0) {
    FUN_0c06b0e8(7,0x2c6ffd12,0x2c705331,*(undefined4 *)(unaff_r7 + 4));
  }
  return 0;
}



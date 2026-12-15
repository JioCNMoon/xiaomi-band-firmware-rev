// FUN_0c813c24 @ 0xc813c24  (thumb)

void FUN_0c813c24(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  uint unaff_r4;
  int iVar1;
  undefined4 unaff_r7;
  
  *param_3 = param_4;
  param_3[1] = unaff_r4;
  param_3[2] = unaff_r7;
  if (unaff_r4 < 0xcb) {
    iVar1 = *(int *)(param_1 + 0x44);
    if (iVar1 != 0) {
      FUN_0ca4ef40(6,0,0x2ccad860,0x2ccac298,0x2cdeb604);
      if (*(int *)(iVar1 + 8) != 0) {
        (**(code **)(*(int *)(iVar1 + 8) + 0x34))();
        FUN_0c811084(*(undefined4 *)(iVar1 + 8));
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      func_0x0c596b38(iVar1);
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    return;
  }
  return;
}



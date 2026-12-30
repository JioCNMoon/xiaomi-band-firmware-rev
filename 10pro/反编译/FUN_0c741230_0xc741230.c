// FUN_0c741230 @ 0xc741230  (thumb)

void FUN_0c741230(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int unaff_r5;
  undefined2 unaff_r9;
  
  uVar1 = *(undefined2 *)(unaff_r5 + 0x74);
  param_2[1] = unaff_r9;
  *param_2 = uVar1;
  (**(code **)(unaff_r5 + 0x14))(6);
  status_init(unaff_r5 + -8);
  return;
}



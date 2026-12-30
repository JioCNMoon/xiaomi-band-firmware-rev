// FUN_0c2f1358 @ 0xc2f1358  (thumb)

undefined4 FUN_0c2f1358(int param_1,undefined2 *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int unaff_r6;
  
  uVar1 = param_4;
  if ((((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 4), unaff_r6 == 0)) ||
      (param_2 == (undefined2 *)0x0)) ||
     ((param_3 == (uint *)0x0 || (uVar1 = *param_3, uVar1 < 0xc)))) {
    FUN_0c064b8a(0x2c6ede94,0x125,0,uVar1,param_4);
  }
  func_0x0c4349c0(param_2,0,0xc);
  *param_2 = 0x10;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(unaff_r6 + 0x20);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(unaff_r6 + 0x24);
  *param_3 = 0xc;
  return 0;
}



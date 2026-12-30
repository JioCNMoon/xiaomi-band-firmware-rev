// FUN_0c2f1324 @ 0xc2f1324  (thumb)

undefined4 FUN_0c2f1324(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int extraout_r1;
  int unaff_r5;
  
  if ((((param_1 == 0) || (unaff_r5 = *(int *)(param_1 + 4), unaff_r5 == 0)) || (param_2 == 0)) ||
     (iVar1 = param_2, param_3 < 0xc)) {
    FUN_0c064b8a(0x2c6ede94,0xfa,0);
    iVar1 = extraout_r1;
  }
  iVar1 = *(int *)(iVar1 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c03acec();
  }
  *(int *)(unaff_r5 + 0x20) = iVar1;
  *(undefined4 *)(unaff_r5 + 0x24) = *(undefined4 *)(param_2 + 8);
  return 0;
}



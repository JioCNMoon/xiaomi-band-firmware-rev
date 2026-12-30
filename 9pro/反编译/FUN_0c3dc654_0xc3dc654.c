// FUN_0c3dc654 @ 0xc3dc654  (thumb)

void FUN_0c3dc654(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int unaff_r5;
  
  *(int *)(param_2 + param_1) = param_1;
  *(int *)(unaff_r5 + param_1) = unaff_r5;
  *(undefined4 *)(param_3 + param_2) = param_4;
  if (iRam200d6e0c != 0) {
    FUN_0c06b0e8(6,0x2c75506f,0x2c6d53ef,0x2c758c60,param_4);
    FUN_0c4552b0();
    FUN_0c3ccae8(iRam200d6e0c);
    iRam200d6e0c = 0;
  }
  return;
}



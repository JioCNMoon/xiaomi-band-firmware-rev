// FUN_0c24af1c @ 0xc24af1c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c24af1c(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  int unaff_r4;
  char in_NG;
  char in_OV;
  uint uStack00000000;
  int iStack00000004;
  
  while ((in_NG != in_OV && (param_4 = param_4 + 1, param_2 != *(int *)(*param_4 + 0x60)))) {
    unaff_r4 = unaff_r4 + 1;
    in_OV = SBORROW4(unaff_r4,param_3);
    in_NG = unaff_r4 - param_3 < 0;
  }
  iStack00000004 = iRam200cc920;
  uStack00000000 = unaff_r4;
  FUN_0c06b0e8(6,0x2c6ac7f7,0x2c6598d3,0x2c6ad9f2);
  if (iRam200cc920 != unaff_r4) {
    iRam200cc948 = unaff_r4;
    if (unaff_r4 == 0) {
      uStack00000000 = (uint)(0 < *(int *)(iRam200cac80 + 0x14));
      iRam200cc920 = unaff_r4;
      FUN_0c06b0e8(6,0x2c6ac7e2,_FUN_0c24afbc,0x2c6ad9f2);
      if ((iRam200cac80 != 0) && (0 < *(int *)(iRam200cac80 + 0x14))) {
        FUN_0c3ce970();
      }
      FUN_0c3cc894(0x2c6ac7b4);
      bg_img_opa(0x160010,0,1);
      bg_img_opa(0x16000b,0,1);
    }
    else {
      FUN_0c247ccc();
    }
  }
  return;
}



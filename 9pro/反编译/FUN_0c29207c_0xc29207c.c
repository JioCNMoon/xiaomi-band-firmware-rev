// FUN_0c29207c @ 0xc29207c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29207c(undefined4 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 uStack00000004;
  
  uStack00000004 = param_1;
  FUN_0c06b0e8(6,_FUN_0c29215c);
  FUN_0c28b8bc(0);
  iVar1 = FUN_0c3c8910();
  if (iVar1 != 2) {
    FUN_0c3ce76c(0x2c6c58df,0xd);
  }
  *(undefined1 *)(unaff_r7 + 8) = 7;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  bg_img_opa(0x20001,unaff_r7 + 8,1);
  if (unaff_r5 != -1) {
    FUN_0c3d9b40(*(undefined4 *)(*(int *)(unaff_r4 + 0x14) + unaff_r5 * 4));
  }
  FUN_0c06b0e8(6,0x2c6c58f0,0x2c6c58e6,0x2c6c5fb6);
  FUN_0c2929e8(1);
  return;
}



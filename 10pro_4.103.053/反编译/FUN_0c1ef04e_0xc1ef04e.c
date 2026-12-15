// FUN_0c1ef04e @ 0xc1ef04e  (thumb)

void FUN_0c1ef04e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  FUN_0ca4ef40(param_1,param_2,0x2cbd22d0);
  *(undefined4 *)(unaff_r7 + 0xc) = 0x201;
  *(undefined4 *)(unaff_r7 + 4) = 3;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  iVar1 = FUN_0c913260(0xb,0xd,unaff_r7 + 4,0xc);
  if (iVar1 != 0) {
    FUN_0c1dcc38(0xb,unaff_r7 + 0x10,iVar1);
  }
  *unaff_r5 = 0;
  *(undefined2 *)(unaff_r5 + 1) = 0;
  return;
}



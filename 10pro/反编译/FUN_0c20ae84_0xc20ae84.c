// FUN_0c20ae84 @ 0xc20ae84  (thumb)

undefined4 FUN_0c20ae84(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int iVar3;
  int unaff_r9;
  
  do {
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    FUN_0c21a158(param_1,param_2);
    *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(unaff_r4 + 4);
    param_1 = unaff_r9;
    do {
      *(undefined4 *)(unaff_r5 + 0x118) = *(undefined4 *)(unaff_r5 + 0x104);
      FUN_0c21a21c(param_1,0xe);
      iVar2 = FUN_0c20ab80();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      if (*(int *)(unaff_r4 + 0x10) != -0x5f) {
        if (*(int *)(unaff_r4 + 0x10) == -0x5a) {
          uVar1 = FUN_0c202220();
        }
        else {
          FUN_0c1b58cc();
          uVar1 = 0;
        }
        return uVar1;
      }
      iVar2 = FUN_0c20305c();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      iVar2 = *(int *)(unaff_r4 + 0x40);
      iVar3 = iVar2 + 0x100;
      if (*(int *)(iVar2 + 0x11c) != *(int *)(unaff_r4 + 4)) {
        FUN_0c21a21c(iVar3,0xc0);
        *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r4 + 4);
        FUN_0c21a158(iVar3,unaff_r7 + 4);
        *(undefined4 *)(iVar2 + 0x11c) = *(undefined4 *)(unaff_r4 + 4);
      }
      *(undefined4 *)(iVar2 + 0x118) = *(undefined4 *)(iVar2 + 0x104);
      FUN_0c21a21c(iVar3,0x11);
      FUN_0c1d12ac();
      unaff_r5 = *(int *)(unaff_r4 + 0x40);
      param_1 = unaff_r5 + 0x100;
    } while (*(int *)(unaff_r5 + 0x11c) == *(int *)(unaff_r4 + 4));
    FUN_0c21a21c(param_1,0xc0);
    param_4 = *(undefined4 *)(unaff_r4 + 4);
    param_2 = unaff_r7 + 4;
    unaff_r9 = param_1;
  } while( true );
}



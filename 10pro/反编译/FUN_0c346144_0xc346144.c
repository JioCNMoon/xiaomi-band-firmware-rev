// FUN_0c346144 @ 0xc346144  (thumb)

int FUN_0c346144(undefined4 param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  do {
    iVar1 = hVi(param_1,unaff_r7 + 8,unaff_r7 + 4,2);
    if (-1 < iVar1) {
      return iVar1;
    }
    FUN_0c130d20(1);
    if (unaff_r5 == 1) {
      iVar1 = (**(code **)(**(int **)(*(int *)(unaff_r6 + 0x2c) + 0xc) + 4))();
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb6c53c);
        FUN_0c135d0c(1000);
        FUN_0c135d0c(1000);
        unaff_r5 = 2;
      }
      else {
        FUN_0c135d0c(1000);
        unaff_r5 = 2;
      }
    }
    else {
      if (unaff_r5 == 2) {
        return iVar1;
      }
      unaff_r5 = 1;
    }
    param_1 = *(undefined4 *)(*(int *)(unaff_r6 + 0x2c) + 0xc);
  } while( true );
}



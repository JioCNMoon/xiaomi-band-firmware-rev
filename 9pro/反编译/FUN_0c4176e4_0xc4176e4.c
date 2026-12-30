// FUN_0c4176e4 @ 0xc4176e4  (thumb)

void FUN_0c4176e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  do {
    emitHide(*(undefined4 *)(unaff_r6 + 0xc),param_2,*unaff_r4,param_4);
    FUN_0c2fdba4(*unaff_r4);
    FUN_0c070790(unaff_r4);
    do {
      unaff_r4 = unaff_r8;
      if (unaff_r4 == (undefined4 *)0x0) {
        return;
      }
      unaff_r8 = (undefined4 *)unaff_r4[1];
      iVar1 = FUN_0c47e638(unaff_r4 + 3);
    } while ((iVar1 != 0) || (iVar1 = FUN_0c45f2d2(*unaff_r4,unaff_r7 + 0x1c), -1 < iVar1));
    if (unaff_r4[1] != 0) {
      *(undefined4 *)(unaff_r4[1] + 8) = unaff_r4[2];
    }
    *(undefined4 *)unaff_r4[2] = unaff_r4[1];
    param_2 = 2;
    param_4 = 0;
  } while( true );
}



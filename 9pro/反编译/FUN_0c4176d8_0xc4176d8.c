//  @ 0xc4176d8  (thumb)

void FUN_0c4176d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  
  do {
    *(undefined4 *)(param_4 + 8) = param_3;
    do {
      *(undefined4 *)unaff_r4[2] = unaff_r4[1];
      func_0x0c2fdce8(*(undefined4 *)(unaff_r6 + 0xc),2,*unaff_r4,0);
      func_0x0c2fdba4(*unaff_r4);
      func_0x0c070790(unaff_r4);
      do {
        unaff_r4 = unaff_r8;
        if (unaff_r4 == (undefined4 *)0x0) {
          return;
        }
        unaff_r8 = (undefined4 *)unaff_r4[1];
        iVar1 = func_0x0c47e638(unaff_r4 + 3);
      } while ((iVar1 != 0) || (iVar1 = func_0x0c45f2d2(*unaff_r4,unaff_r7 + 0x1c), -1 < iVar1));
      param_4 = unaff_r4[1];
    } while (param_4 == 0);
    param_3 = unaff_r4[2];
  } while( true );
}



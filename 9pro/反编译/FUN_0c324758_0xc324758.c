// FUN_0c324758 @ 0xc324758  (thumb)

int FUN_0c324758(int param_1,undefined4 param_2,undefined4 param_3)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  undefined4 *unaff_r10;
  
  do {
    func_0x0c4349f0(param_1,unaff_r8,param_3);
    param_1 = unaff_r4 + 0x108;
    do {
      unaff_r6 = unaff_r6 + 1;
      do {
        unaff_r8 = *(int *)(unaff_r8 + -8);
        if ((unaff_r8 == 0) || (unaff_r5 <= unaff_r6)) {
          FUN_0c338b00(*unaff_r10);
          return unaff_r6;
        }
      } while ((unaff_r9 & *(uint *)(unaff_r8 + 0x108)) == 0);
    } while (param_1 == 0);
    param_3 = 0x108;
    unaff_r4 = param_1;
  } while( true );
}



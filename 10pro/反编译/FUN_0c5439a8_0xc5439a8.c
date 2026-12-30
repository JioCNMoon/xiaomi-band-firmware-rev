// FUN_0c5439a8 @ 0xc5439a8  (thumb)

int FUN_0c5439a8(int param_1,int param_2)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int iVar2;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar1 = FUN_0c13083c(param_1,param_2);
    param_2 = unaff_r4;
    iVar2 = unaff_r6;
    if ((iVar1 == 0) &&
       ((unaff_r9 == 4 || (iVar1 = FUN_0c13083c(unaff_r5 + 0x1b16,unaff_r4), iVar1 == 0)))) {
      return unaff_r6;
    }
    do {
      do {
        do {
          if (iVar2 == unaff_r8) {
            return 0;
          }
          param_2 = param_2 + 0x840;
          unaff_r6 = iVar2 + 0x840;
          if ((param_2 == 0) || (*(char *)(iVar2 + 0x8e3) == '\0')) {
            FUN_0c130d20(4,0x2cbce4cc,0x2cbd229c,0x2cd355c4);
            return unaff_r6;
          }
          unaff_r5 = FUN_0c543448();
          unaff_r9 = (uint)*(ushort *)(unaff_r5 + 0x198c);
          if (unaff_r9 == 0) {
            return unaff_r6;
          }
          iVar1 = FUN_0c13083c(unaff_r5 + unaff_r10,param_2);
          iVar2 = unaff_r6;
        } while (iVar1 != 0);
        if (unaff_r9 == 1) {
          return unaff_r6;
        }
        iVar1 = FUN_0c13083c(unaff_r5 + unaff_r11,param_2);
      } while (iVar1 != 0);
      if (unaff_r9 == 2) {
        return unaff_r6;
      }
      iVar1 = FUN_0c13083c(unaff_r5 + 0x1a52,param_2);
    } while (iVar1 != 0);
    if (unaff_r9 == 3) {
      return unaff_r6;
    }
    param_1 = unaff_r5 + 0x1ab4;
    unaff_r4 = param_2;
  } while( true );
}



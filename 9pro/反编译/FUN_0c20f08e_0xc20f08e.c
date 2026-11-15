//  @ 0xc20f08e  (thumb)

void FUN_0c20f08e(int param_1,uint param_2,short param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint in_r12;
  char in_NG;
  char in_OV;
  
  do {
    sVar1 = (short)param_2;
    if (in_NG != in_OV) {
      sVar1 = -sVar1;
    }
    uVar2 = (ushort)unaff_r4 & 1;
    if ((int)unaff_r4 < 0) {
      uVar2 = -uVar2;
    }
    sVar1 = sVar1 * (short)in_r12;
    func_0x0c1baf42(param_1,(int)(short)((short)((unaff_r5 *
                                                 ((int)(short)(uVar2 * (short)in_r12) - (int)sVar1))
                                                / unaff_r8) + sVar1),
                    (int)(short)((short)param_4 + param_3));
    do {
      unaff_r4 = unaff_r11;
      if (*(int *)(unaff_r7 + 4) < (int)unaff_r4) {
        return;
      }
      param_1 = func_0x0c1c073c();
      unaff_r11 = unaff_r4 + 1;
    } while (param_1 == 0);
    in_r12 = *unaff_r9 + 8U & 0xffff;
    sVar1 = (short)*unaff_r10 + 10;
    param_3 = (short)((int)unaff_r11 / 2) * sVar1;
    param_4 = (unaff_r5 * ((int)(short)((short)((int)unaff_r4 / 2) * sVar1) - (int)param_3)) /
              unaff_r8;
    in_OV = '\0';
    in_NG = (int)unaff_r11 < 0;
    param_2 = unaff_r11 & 1;
  } while( true );
}



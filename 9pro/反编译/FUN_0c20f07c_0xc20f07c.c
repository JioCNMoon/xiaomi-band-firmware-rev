//  @ 0xc20f07c  (thumb)

void FUN_0c20f07c(int param_1,undefined4 param_2,short param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  
  do {
    uVar2 = (ushort)unaff_r11 & 1;
    if (unaff_r11 < 0) {
      uVar2 = -uVar2;
    }
    uVar3 = (ushort)unaff_r4 & 1;
    if (unaff_r4 < 0) {
      uVar3 = -uVar3;
    }
    sVar1 = uVar2 * (short)in_r12;
    func_0x0c1baf42(param_1,(int)(short)((short)((unaff_r5 *
                                                 ((int)(short)(uVar3 * (short)in_r12) - (int)sVar1))
                                                / unaff_r8) + sVar1),
                    (int)(short)((short)((unaff_r5 * (param_4 - in_lr)) / unaff_r8) + param_3));
    do {
      unaff_r4 = unaff_r11;
      if (*(int *)(unaff_r7 + 4) < unaff_r4) {
        return;
      }
      param_1 = func_0x0c1c073c();
      unaff_r11 = unaff_r4 + 1;
    } while (param_1 == 0);
    in_r12 = *unaff_r9 + 8U & 0xffff;
    sVar1 = (short)*unaff_r10 + 10;
    param_3 = (short)(unaff_r11 / 2) * sVar1;
    in_lr = (int)param_3;
    param_4 = (int)(short)((short)(unaff_r4 / 2) * sVar1);
  } while( true );
}



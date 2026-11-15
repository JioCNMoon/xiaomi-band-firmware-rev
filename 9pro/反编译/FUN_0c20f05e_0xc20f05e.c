//  @ 0xc20f05e  (thumb)

void FUN_0c20f05e(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  uint in_r12;
  
  do {
    sVar1 = (short)*unaff_r10 + 10;
    sVar3 = (short)(param_3 >> 1) * sVar1;
    uVar4 = (ushort)unaff_r11 & 1;
    if (unaff_r11 < 0) {
      uVar4 = -uVar4;
    }
    uVar5 = (ushort)unaff_r4 & 1;
    if (unaff_r4 < 0) {
      uVar5 = -uVar5;
    }
    sVar2 = uVar4 * (short)in_r12;
    func_0x0c1baf42(param_1,(int)(short)((short)((unaff_r5 *
                                                 ((int)(short)(uVar5 * (short)in_r12) - (int)sVar2))
                                                / unaff_r8) + sVar2),
                    (int)(short)((short)((unaff_r5 *
                                         ((int)(short)((short)(unaff_r4 / 2) * sVar1) - (int)sVar3))
                                        / unaff_r8) + sVar3));
    do {
      unaff_r4 = unaff_r11;
      if (*(int *)(unaff_r7 + 4) < unaff_r4) {
        return;
      }
      param_1 = func_0x0c1c073c();
      unaff_r11 = unaff_r4 + 1;
    } while (param_1 == 0);
    param_3 = unaff_r11 - (unaff_r11 >> 0x1f);
    in_r12 = *unaff_r9 + 8U & 0xffff;
  } while( true );
}



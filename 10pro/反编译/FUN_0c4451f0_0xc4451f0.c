// FUN_0c4451f0 @ 0xc4451f0  (thumb)

void FUN_0c4451f0(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  int in_r12;
  int iVar3;
  int in_lr;
  
  do {
    iVar3 = unaff_r5 * in_r12;
    iVar1 = unaff_r5 * (param_3 * param_4 - param_3 * unaff_r11);
    func_0x0c4c7c08(param_1,(((int)((ulonglong)((longlong)unaff_r6 * (longlong)iVar1) >> 0x20) +
                              iVar1 >> 4) - (iVar1 >> 0x1f)) + param_3 * unaff_r11,
                    (((int)((ulonglong)((longlong)unaff_r6 * (longlong)iVar3) >> 0x20) + iVar3 >> 4)
                    - (iVar3 >> 0x1f)) + in_lr);
    do {
      uVar2 = unaff_r4;
      if (uVar2 == unaff_r10) {
        return;
      }
      param_1 = func_0x0c4c86e0(*(undefined4 *)(unaff_r7 + 4),uVar2);
      unaff_r4 = uVar2 + 1;
    } while (param_1 == 0);
    unaff_r11 = uVar2 & 1;
    in_lr = (*unaff_r8 + 0xc) * ((int)uVar2 / 2);
    param_4 = unaff_r4 & 1;
    if ((int)uVar2 < 0) {
      unaff_r11 = -unaff_r11;
    }
    param_3 = *unaff_r9 + 0xc;
    if ((int)unaff_r4 < 0) {
      param_4 = -param_4;
    }
    in_r12 = (*unaff_r8 + 0xc) * ((int)unaff_r4 / 2) - in_lr;
  } while( true );
}



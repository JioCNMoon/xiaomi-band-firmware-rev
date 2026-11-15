/* _fusion_screen_status @ 0xc67ecbe */

int _fusion_screen_status(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r9;
  int unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  undefined8 uVar3;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) goto LAB_0c67ecd6;
    uVar3 = func_0x0c67ec78(param_1);
    unaff_r5 = (int)((ulonglong)uVar3 >> 0x20) + 1;
    if (unaff_r9 <= (int)uVar3 - 1U) {
      return unaff_r7;
    }
    while( true ) {
      iVar2 = unaff_r5 + unaff_r6;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 1;
      }
      unaff_r7 = unaff_r8 + (iVar2 >> 1) * 8;
      uVar3 = func_0x0c67ec78(unaff_r7);
      param_2 = (int)((ulonglong)uVar3 >> 0x20);
      uVar1 = (uint)uVar3;
      if (unaff_r10 != param_2) break;
      if (uVar1 <= unaff_r9) {
        return unaff_r7;
      }
LAB_0c67ecd6:
      unaff_r6 = param_2 + -1;
      if (unaff_r5 == param_2) {
        return 0;
      }
    }
    in_CY = unaff_r9 <= uVar1;
    in_ZR = uVar1 == unaff_r9;
    param_1 = unaff_r8 + (iVar2 >> 1) * 8 + 8;
  } while( true );
}


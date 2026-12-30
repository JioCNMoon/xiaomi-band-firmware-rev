// FUN_0c0f19f0 @ 0xc0f19f0  (thumb)

int FUN_0c0f19f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar2 = param_4 * unaff_r5 + unaff_r4;
    *unaff_r7 = param_2;
    iVar1 = FUN_0c06674e(iVar2 + 1,param_2,0x10);
    if (iVar1 == 0) {
      return iVar2;
    }
    param_4 = 0x44;
    param_2 = *unaff_r7;
    unaff_r5 = unaff_r5 + 1;
    while ((int)unaff_r7[1] <= unaff_r5) {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r11 <= unaff_r8) {
        return 0;
      }
      unaff_r6 = unaff_r10 * unaff_r8 + *(int *)(unaff_r9 + 0x5c);
      unaff_r7[1] = (uint)*(byte *)(unaff_r6 + 0x10);
      unaff_r5 = 0;
    }
    unaff_r4 = *(int *)(unaff_r6 + 0x14);
  } while( true );
}



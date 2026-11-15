/* ecPublicKey @ 0xc07f698 */

undefined4 ecPublicKey(undefined4 param_1,uint param_2)

{
  short sVar1;
  code *pcVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (param_2 == 0) {
        func_0x0c0ada78(unaff_r4 + -4,0,4);
      }
      else {
        sVar1 = (short)param_2;
        *(char *)(unaff_r4 + -2) =
             (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r4 + -2) * (int)sVar1) >> 8);
        *(char *)(unaff_r4 + -3) =
             (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r4 + -3) * (int)sVar1) >> 8);
        *(char *)(unaff_r4 + -4) =
             (char)((uint)((int)(short)(ushort)*(byte *)(unaff_r4 + -4) * (int)sVar1) >> 8);
      }
    }
    unaff_r4 = unaff_r4 + 4;
    unaff_r9 = unaff_r9 + 1;
    if (unaff_r6 == unaff_r9) {
      unaff_r11 = unaff_r11 + 1;
      unaff_r4 = unaff_r5 + unaff_r10;
      if (unaff_r8 == unaff_r11) {
        iVar3 = *(int *)(unaff_r7 + 0xc);
        *(ushort *)(iVar3 + 2) = *(ushort *)(iVar3 + 2) | 1;
        pcVar2 = *(code **)(*(int *)(iVar3 + 0x18) + 0x10);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(iVar3,unaff_r7 + 0x10);
        }
        return 1;
      }
      unaff_r9 = 0;
      unaff_r5 = unaff_r4;
    }
    param_2 = (uint)*(byte *)(unaff_r4 + -1);
    in_ZR = param_2 == 0xff;
  } while( true );
}


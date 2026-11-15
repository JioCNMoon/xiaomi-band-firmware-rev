/* is_repeat @ 0xc7a0f26 */

void is_repeat(undefined4 param_1,undefined4 param_2,byte *param_3,uint param_4)

{
  byte *pbVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  bool bVar3;
  
  do {
    iVar2 = unaff_r8;
    if (in_ZR == '\0') goto LAB_0c7a0e86;
    param_4 = (uint)*param_3;
LAB_0c7a0e82:
    do {
      param_4 = param_4 & 3;
      iVar2 = unaff_r8;
LAB_0c7a0e86:
      do {
        do {
          if (param_4 == 2) {
            func_0x0c7a0e34();
          }
          bVar3 = unaff_r4 == unaff_r9;
          unaff_r8 = iVar2 + 0x10;
          unaff_r4 = unaff_r4 + 1;
          if (bVar3) {
            return;
          }
          pbVar1 = *(byte **)(iVar2 + 0x14);
          param_4 = (uint)pbVar1 & 3;
          iVar2 = unaff_r8;
        } while (param_4 != 0);
        param_4 = (uint)*pbVar1;
        if (param_4 != 9) goto LAB_0c7a0e82;
        pbVar1 = *(byte **)(pbVar1 + 8);
        param_4 = (uint)pbVar1 & 3;
      } while (param_4 != 0);
      param_4 = (uint)*pbVar1;
    } while (param_4 != 9);
    param_3 = *(byte **)(pbVar1 + 8);
    param_4 = (uint)param_3 & 3;
    in_ZR = param_4 == 0;
  } while( true );
}


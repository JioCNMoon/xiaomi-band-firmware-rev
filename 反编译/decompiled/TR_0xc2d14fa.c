/* TR @ 0xc2d14fa */

longlong TR(byte *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  byte *pbVar2;
  int unaff_r4;
  int unaff_r5;
  char in_ZR;
  
  do {
    pbVar2 = param_2 + 4;
    if (in_ZR != '\0') {
      return CONCAT44(pbVar2,param_3);
    }
    if (*param_1 != *pbVar2) {
      iVar1 = (uint)*param_1 - (uint)*pbVar2;
code_r0x0c2d1512:
      return CONCAT44(pbVar2,iVar1);
    }
    if (param_4 == 0) {
      return ZEXT48(pbVar2) << 0x20;
    }
    param_4 = param_4 + -4;
    if (param_1[1] != param_2[5]) {
      pbVar2 = param_2 + 5;
      iVar1 = (uint)param_1[1] - (uint)param_2[5];
      goto code_r0x0c2d1512;
    }
    if (unaff_r4 == 0) {
      return ZEXT48(pbVar2) << 0x20;
    }
    unaff_r4 = unaff_r4 + -4;
    if (param_1[2] != param_2[6]) {
      pbVar2 = param_2 + 6;
      iVar1 = (uint)param_1[2] - (uint)param_2[6];
      goto code_r0x0c2d1512;
    }
    if (unaff_r5 == 0) {
      return ZEXT48(pbVar2) << 0x20;
    }
    unaff_r5 = unaff_r5 + -4;
    if (param_1[3] != param_2[7]) {
      pbVar2 = param_2 + 7;
      iVar1 = (uint)param_1[3] - (uint)param_2[7];
      goto code_r0x0c2d1512;
    }
    param_3 = param_3 + -4;
    in_ZR = param_3 == 0;
    param_1 = param_1 + 4;
    param_2 = pbVar2;
  } while( true );
}


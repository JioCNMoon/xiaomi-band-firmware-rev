/* J8F @ 0xc11c468 */

int J8F(int param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  byte bVar1;
  int iVar2;
  uint unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 0;
  }
  iVar2 = 0;
  do {
    bVar1 = (byte)param_4[1] >> 4;
    if ((byte)param_4[1] < 0x60) {
      if (2 < bVar1) goto code_r0x0c11c478;
    }
    else if (bVar1 == 8) {
code_r0x0c11c478:
      iVar2 = (iVar2 + *(int *)(param_1 + 0xc) + ((int)((uint)*param_4 << 0x16) >> 0x16)) -
              ((*(int *)param_4 << 0xc) >> 0x16);
    }
    param_4 = param_4 + 4;
    param_3 = param_3 + 1;
    if (unaff_r4 < param_3) {
      return iVar2;
    }
  } while( true );
}


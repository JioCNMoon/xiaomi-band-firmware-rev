/* YUV_TILED_INPUT @ 0xc313058 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int YUV_TILED_INPUT(void)

{
  int iVar1;
  code *pcVar2;
  undefined4 *unaff_r4;
  
  while( true ) {
    if (unaff_r4 == (undefined4 *)0x0) {
      return 0;
    }
    if ((unaff_r4[1] == 0) || (pcVar2 = *(code **)(unaff_r4[1] + 0xc), pcVar2 == (code *)0x0))
    break;
    iVar1 = (*pcVar2)(unaff_r4);
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r4 = (undefined4 *)*unaff_r4;
  }
  return _DAT_0c31307c;
}


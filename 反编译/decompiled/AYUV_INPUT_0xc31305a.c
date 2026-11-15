/* AYUV_INPUT @ 0xc31305a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int AYUV_INPUT(void)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      return 0;
    }
    if ((unaff_r4[1] == 0) || (pcVar2 = *(code **)(unaff_r4[1] + 0xc), pcVar2 == (code *)0x0))
    break;
    iVar1 = (*pcVar2)(unaff_r4);
    if (iVar1 < 0) {
      return iVar1;
    }
    unaff_r4 = (int *)*unaff_r4;
    in_ZR = unaff_r4 == (int *)0x0;
  }
  return _DAT_0c31307c;
}


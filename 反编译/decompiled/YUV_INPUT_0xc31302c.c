/* YUV_INPUT @ 0xc31302c */

undefined4 YUV_INPUT(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int *unaff_r4;
  
  while (iVar1 = func_0x0c4c956c(unaff_r4[5]), iVar1 != 0) {
    unaff_r4 = (int *)*unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      func_0x0c130d74(3,uRam0c313078,uRam0c313074,0x1b6);
      return 0xfffffffe;
    }
  }
  if (unaff_r4[1] == 0) {
    return uRam0c31307c;
  }
  pcVar3 = *(code **)(unaff_r4[1] + 0xc);
  if (pcVar3 == (code *)0x0) {
    return uRam0c31307c;
  }
  uVar2 = (*pcVar3)(unaff_r4);
  return uVar2;
}


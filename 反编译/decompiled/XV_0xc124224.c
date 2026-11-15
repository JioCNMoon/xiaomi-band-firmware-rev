/* XV @ 0xc124224 */

/* WARNING: Instruction at (ram,0x0c124226) overlaps instruction at (ram,0x0c124224)
    */

int XV(void)

{
  int iVar1;
  int unaff_r4;
  char in_ZR;
  undefined8 extraout_d0;
  undefined8 in_d0;
  undefined8 unaff_d11;
  
  while( true ) {
    VectorMultiplyAccumulate(unaff_d11,in_d0,4,1);
    if (in_ZR != '\0') {
      return -2;
    }
    iVar1 = func_0x0c4c956c();
    if (iVar1 == 0) break;
    unaff_r4 = unaff_r4 + 1;
    iVar1 = func_0x0c1241fc(unaff_r4);
    in_ZR = iVar1 == 0;
    in_d0 = extraout_d0;
  }
  return unaff_r4;
}


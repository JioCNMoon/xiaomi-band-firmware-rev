/* LE_Set_Host_Channel_Classification @ 0xc39c7ac */

undefined2 LE_Set_Host_Channel_Classification(void)

{
  int iVar1;
  short in_r3;
  int unaff_r4;
  uint unaff_r5;
  uint uVar2;
  short unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  char in_ZR;
  
  while( true ) {
    if (in_ZR == '\0') {
      *(short *)(unaff_r7 + 6) = in_r3;
      unaff_r6 = in_r3;
    }
    else {
      uVar2 = unaff_r5 + 1;
      unaff_r5 = uVar2 & 0xffff;
      *(short *)(unaff_r7 + 4) = (short)uVar2;
    }
    if (unaff_r10 == unaff_r4 + -0x4a8) break;
    unaff_r4 = unaff_r4 + -0x4a8;
    iVar1 = func_0x0c5fb658(unaff_r4);
    in_r3 = unaff_r6 + 1;
    in_ZR = iVar1 == 0;
  }
  func_0x0c130d74(6,uRam0c39c7c8,uRam0c39c7c4,unaff_r5);
  return *(undefined2 *)(unaff_r7 + unaff_r8 * 2 + 4);
}


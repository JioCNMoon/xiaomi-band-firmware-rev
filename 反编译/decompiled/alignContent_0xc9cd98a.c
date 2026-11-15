/* alignContent @ 0xc9cd98a */

undefined4 alignContent(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  
  if (in_r3 == 0) {
    if ((unaff_r7[0xc] & 8) != 0) {
      iVar2 = unaff_r7[7];
      unaff_r7[7] = iVar2 + 1;
      *(undefined1 *)(iVar2 + unaff_r7[6]) = 0x20;
    }
  }
  else {
    iVar2 = unaff_r7[7];
    unaff_r7[7] = iVar2 + 1;
    *(undefined1 *)(iVar2 + unaff_r7[6]) = 0x2b;
  }
  uStack0000000c = unaff_r7[0xc];
  uStack00000008 = unaff_r7[0xb];
  uStack00000004 = unaff_r7[7];
  uStack00000000 = unaff_r7[6];
  uVar1 = func_0x0c9cd786(unaff_r7[3],unaff_r7[2],unaff_r7[1],*unaff_r7);
  return uVar1;
}


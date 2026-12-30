// FUN_0c345150 @ 0xc345150  (thumb)

undefined4 FUN_0c345150(undefined4 param_1)

{
  uint uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  uint *unaff_r9;
  int unaff_r10;
  uint in_r12;
  
  unaff_r9[1] = in_r12;
  FUN_0c130d20(param_1,0x2cb6bea4);
  uVar1 = (uint)(unaff_r8 < *unaff_r9);
  uRam200cc444 = unaff_r4;
  if ((unaff_r10 - unaff_r9[1] == uVar1 &&
       (uint)(0x3b < unaff_r8 - *unaff_r9) <= (unaff_r10 - unaff_r9[1]) - uVar1) && (unaff_r6 == 1))
  {
    uRam200cc444 = unaff_r5;
    FUN_0c130d20();
  }
  uRam201070a8 = 1;
  return uRam200cc444;
}



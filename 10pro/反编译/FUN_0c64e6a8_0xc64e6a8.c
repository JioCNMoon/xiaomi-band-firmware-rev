// FUN_0c64e6a8 @ 0xc64e6a8  (thumb)

void FUN_0c64e6a8(void)

{
  int iVar1;
  undefined2 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  char in_NG;
  char in_OV;
  
  if (in_NG == in_OV) {
    FUN_0c12a8bc(0x2012682c);
    uRam2012684b = 1;
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x38) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x3c) = unaff_r5;
  *(undefined2 *)(unaff_r7 + 0x26) = unaff_r4;
  FUN_0c130d20(0x12);
  FUN_0c718084();
  FUN_0c130d20(6,0x2cc15438,0x2cc10980,0x2cd4afd4);
  iVar1 = FUN_0c31ae94(0x2cc1545c);
  if (iVar1 != 0) {
    return;
  }
  FUN_0c130d20(6,0x2cc1547c,0x2cc10980,0x2cd4afd4);
  FUN_0c64982c();
  FUN_0c31ae44(0x2cc1545c,1);
  return;
}



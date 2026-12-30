// FUN_0c351950 @ 0xc351950  (thumb)

void FUN_0c351950(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  uVar1 = unaff_r5[1];
  uVar2 = unaff_r5[2];
  uVar3 = unaff_r5[3];
  *unaff_r4 = *unaff_r5;
  unaff_r4[1] = uVar1;
  unaff_r4[2] = uVar2;
  unaff_r4[3] = uVar3;
  uVar1 = unaff_r5[5];
  uVar2 = unaff_r5[6];
  unaff_r4[4] = unaff_r5[4];
  unaff_r4[5] = uVar1;
  *(char *)(unaff_r4 + 6) = (char)uVar2;
  electronic(unaff_r7 + 0x1c);
  return;
}



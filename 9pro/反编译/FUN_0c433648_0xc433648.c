// FUN_0c433648 @ 0xc433648  (thumb)

void FUN_0c433648(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  uVar1 = FUN_0c4916d8(1);
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar1;
  while( true ) {
    flexStart();
    if (unaff_r4[3] + 8 <= (uint)unaff_r4[4]) break;
    FUN_0c3550a0();
  }
  unaff_r4[3] = unaff_r4[3] + 8;
  return;
}



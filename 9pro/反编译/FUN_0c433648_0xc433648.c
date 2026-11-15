//  @ 0xc433648  (thumb)

void FUN_0c433648(void)

{
  undefined4 uVar1;
  undefined4 *unaff_r4;
  
  uVar1 = func_0x0c4916d8(1);
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar1;
  while( true ) {
    func_0x0c34d712();
    if (unaff_r4[3] + 8 <= (uint)unaff_r4[4]) break;
    func_0x0c3550a0();
  }
  unaff_r4[3] = unaff_r4[3] + 8;
  return;
}



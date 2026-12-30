// FUN_0c3bdee0 @ 0xc3bdee0  (thumb)

byte * FUN_0c3bdee0(int param_1,uint param_2)

{
  byte *unaff_r4;
  
  while( true ) {
    if (unaff_r4 == (byte *)0x0) {
      return (byte *)0x0;
    }
    if ((*unaff_r4 == param_2) && (*(int *)(unaff_r4 + 8) != 0)) break;
    unaff_r4 = *(byte **)(unaff_r4 + *(int *)(param_1 + 0x74) + 4);
  }
  FUN_0c1d7ece(param_1 + 0x74,unaff_r4);
  return unaff_r4;
}



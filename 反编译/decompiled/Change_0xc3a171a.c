/* Change @ 0xc3a171a */

void Change(int param_1,int param_2)

{
  int unaff_r4;
  
  *(short *)(param_2 + 0x18) = (short)param_1;
  *(short *)(unaff_r4 + 0x38) = (short)param_1;
  *(ushort *)(param_2 + 0x5c) =
       CONCAT11(*(undefined1 *)(param_1 + 0x82),*(undefined1 *)(param_1 + 0x82));
  return;
}


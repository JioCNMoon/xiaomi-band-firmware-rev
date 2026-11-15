/* LE_Transmitter_Test_v2 @ 0xc39e43a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LE_Transmitter_Test_v2(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  
  func_0x0c142034();
  puVar1 = _DAT_0c39e46c;
  uVar2 = *unaff_r7;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  *puVar1 = uVar2;
  func_0x0c142034(1);
  *_DAT_0c39e470 = *unaff_r7;
  return;
}


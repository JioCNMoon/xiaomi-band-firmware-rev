/* FeatureManagerGetContext @ 0xc2fc3b0 */

undefined4 FeatureManagerGetContext(void)

{
  undefined1 in_q4 [16];
  undefined8 uVar1;
  
  uVar1 = VectorShiftRightNarrow(in_q4,0x1d,4,1);
  SatQ(uVar1,4,1);
  return 1;
}


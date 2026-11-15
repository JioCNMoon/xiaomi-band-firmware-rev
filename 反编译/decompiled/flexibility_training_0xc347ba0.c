/* flexibility_training @ 0xc347ba0 */

void flexibility_training(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  undefined4 *unaff_r5;
  short *unaff_r7;
  
  func_0x0c67de50();
  func_0x0c130d74(6,uRam0c347bec);
  *unaff_r5 = 0;
  unaff_r5[1] = 0;
  unaff_r7[0] = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  func_0x0c346a30();
  *(float *)(unaff_r7 + 0xe) = (float)(longlong)(int)*unaff_r7 * fRam0c347be0 + 23.0;
  puVar1 = *(undefined4 **)(*(int *)(unaff_r4 + 0x150) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 4,0x18);
  return;
}


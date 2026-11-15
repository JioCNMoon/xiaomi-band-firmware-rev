/* information @ 0xc140638 */

uint information(undefined4 param_1)

{
  int iVar1;
  uint unaff_r4;
  undefined2 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined8 in_d5;
  undefined8 in_d29;
  
  VectorSub(in_d29,in_d5,2);
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  func_0x0c141cdc(unaff_r8 + 0x94,unaff_r7 + 4);
  func_0x0c13cb20();
  func_0x0c141b20(unaff_r8 + 0x30,unaff_r5);
  *(undefined2 *)(unaff_r6 + 0x38) = 0;
  if ((unaff_r4 & 0x13c0) == 0) {
    iVar1 = *(int *)(unaff_r6 + 0x2c);
  }
  else {
    unaff_r4 = func_0x0c13934c();
    iVar1 = *(int *)(unaff_r6 + 0x2c);
  }
  if (iVar1 != 0) {
    return unaff_r4;
  }
  func_0x0c13cad4();
  return unaff_r4;
}


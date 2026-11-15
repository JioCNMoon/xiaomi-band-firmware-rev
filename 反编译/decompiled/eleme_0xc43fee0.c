/* eleme @ 0xc43fee0 */

void eleme(void)

{
  int in_r3;
  int iVar1;
  int *unaff_r4;
  undefined8 unaff_d9;
  undefined8 in_d19;
  undefined8 in_d22;
  
  VectorComplexMultiplyAccumulate(in_d22,unaff_d9,in_d19,0xb4,2);
  func_0x0c4c9204(*(undefined4 *)(in_r3 + 0x24),0x10);
  iVar1 = *(int *)(*unaff_r4 + 0x3c);
  if (iVar1 != 0) {
    *(ushort *)(iVar1 + 0x18) = *(ushort *)(iVar1 + 0x18) & 0xfe7f | 0x80;
  }
  return;
}


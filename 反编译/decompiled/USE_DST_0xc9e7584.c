/* USE_DST @ 0xc9e7584 */

undefined4 USE_DST(void)

{
  undefined4 uVar1;
  int unaff_r5;
  int iVar2;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  VectorComplexMultiplyAccumulateByElement(in_d6,in_d7,in_d5,0x5a,2);
  if (unaff_r5 != 0) {
    iVar2 = *(int *)(unaff_r5 + 0xc);
    if (*(int *)(iVar2 + 4) != 0) {
      func_0x0c60c748();
      *(undefined4 *)(iVar2 + 4) = 0xfffffffe;
    }
    func_0x0c609fb0();
    func_0x0c609ddc();
    func_0x0c60a92c();
    func_0x0ca00af4();
    return 0;
  }
  uVar1 = func_0x0c60b92c();
  return uVar1;
}


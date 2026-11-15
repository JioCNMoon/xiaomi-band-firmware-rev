/* hungarumlaut @ 0xc7b2056 */

void hungarumlaut(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  undefined8 unaff_d10;
  
  uVar3 = VectorUnsignedDotProduct(unaff_d10,unaff_d10,1);
  func_0x0c4c7f64(param_1,param_2,(int)uVar3);
  iVar1 = func_0x0c4c8604(unaff_r7 + 0xe);
  uVar2 = func_0x0c7a1cac(iVar1 + 1,0x36);
  func_0x0c4c7f64(uVar2,unaff_r7 + 0xe);
  *unaff_r4 = param_3;
  unaff_r4[1] = uVar2;
  return;
}


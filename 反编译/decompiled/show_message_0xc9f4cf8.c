/* show_message @ 0xc9f4cf8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 show_message(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined8 in_d6;
  
  uVar3 = uRam0c9f4d44;
  uVar2 = uRam0c9f4d40;
  uVar1 = _DAT_0c9f4d3c;
  VectorCompareGreaterThan(in_d6,0,1);
  *unaff_r7 = unaff_r6;
  unaff_r7[1] = unaff_r5;
  func_0x0c130d74(param_1,uVar3,uVar2,uVar1);
  iVar4 = func_0x0c9f72a8();
  if (-1 < iVar4) {
    return 1;
  }
  func_0x0c130d74();
  return 0;
}


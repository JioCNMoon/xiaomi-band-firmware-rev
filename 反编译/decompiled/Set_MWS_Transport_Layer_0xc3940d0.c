/* Set_MWS_Transport_Layer @ 0xc3940d0 */

undefined4 Set_MWS_Transport_Layer(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_1;
  func_0x0c12a910(unaff_r7 + 0xe8);
  uVar3 = func_0x0c110aec(unaff_r7 + 0xe8,0x406,0x1ff);
  uVar2 = uRam0c394120;
  uVar1 = uRam0c39411c;
  *(undefined4 *)(unaff_r4 + 0xcc) = uVar3;
  func_0x0c130d74(6,uVar2,uVar1);
  return *(undefined4 *)(unaff_r4 + 0xcc);
}


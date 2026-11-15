/* coefficients @ 0xc15fd90 */

void coefficients(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 *unaff_r6;
  bool bVar2;
  uint uStack00000008;
  int iStack0000000c;
  int iStack00000010;
  
  if (param_1 < param_2) {
    bVar2 = 0xfffffffe < param_4;
    param_4 = param_4 + 1;
    param_2 = param_2 + -1000000000;
    param_3 = param_3 + (uint)bVar2;
  }
  uStack00000008 = param_4;
  iStack0000000c = param_3;
  iStack00000010 = param_2;
  iVar1 = func_0x0c144e90(*unaff_r6,&stack0x00000008);
  if (iVar1 != 0) {
    func_0x0c124610();
    func_0x0c130d74(3,uRam0c15fdf0,uRam0c15fde0,iVar1);
  }
  return;
}


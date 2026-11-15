/* img_angle @ 0xc0e4a78 */

undefined4 img_angle(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_3 & 3) != 1) {
    func_0x0c130d74(3,uRam0c0e4ac4,uRam0c0e4ac0,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = func_0x0c139110(8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 4) = *puRam0c0e4abc;
    *(int *)(param_1 + 0x14) = iVar1;
    return 0;
  }
  func_0x0c130d74(3,uRam0c0e4ac8,uRam0c0e4ac0,0,param_4);
  return 0xfffffff4;
}


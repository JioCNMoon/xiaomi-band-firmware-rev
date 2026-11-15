/* FkHkI @ 0xc2fc9e8 */

undefined4 FkHkI(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *unaff_r7 = param_2;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  unaff_r7[4] = unaff_r4;
  unaff_r7[5] = unaff_r4;
  unaff_r7[7] = unaff_r4;
  unaff_r7[6] = unaff_r5;
  iVar1 = func_0x0c759258();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = func_0x0c3042f8(3);
  if (iVar2 != 0) {
    func_0x0c130d74(3,uRam0c2fca34,uRam0c2fca30,iVar1);
  }
  return 1;
}


/* baro_view @ 0xc445418 */

void baro_view(int param_1)

{
  int iVar1;
  undefined4 *unaff_r5;
  
  iVar1 = func_0x0c4c7a04(*unaff_r5);
  if (iVar1 <= param_1) {
    func_0x0c130d74(6,uRam0c445468,uRam0c445460,uRam0c44545c);
    func_0x0c4c9474(*unaff_r5,iVar1,1);
    *puRam0c445454 = 0;
    return;
  }
  *puRam0c445454 = 0;
  return;
}


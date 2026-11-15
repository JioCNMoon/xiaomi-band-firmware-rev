/* focus_data_v2 @ 0xc33b190 */

void focus_data_v2(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  int *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  
  iVar1 = (*param_4)(param_1 + 0xb4);
  *unaff_r5 = unaff_r6;
  if (iVar1 < 0) {
    func_0x0c130d74(3,uRam0c33b1d8,uRam0c33b1d4,iVar1);
  }
  if (*unaff_r4 != 0) {
    *(undefined1 *)(*unaff_r4 + 1) = 0;
    iVar1 = *unaff_r4;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    return;
  }
  func_0x0c130d74(3,uRam0c33b1e0,uRam0c33b1dc);
  return;
}


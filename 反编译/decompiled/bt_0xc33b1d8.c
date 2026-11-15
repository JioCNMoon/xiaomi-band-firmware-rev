/* bt @ 0xc33b1d8 */

void bt(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  
  *(int *)(param_3 + 0x78) = param_1;
  *(undefined4 *)(param_1 + 0x40) = unaff_r4;
  *(undefined4 *)(param_3 + 0x74) = unaff_r4;
  if (param_1 == 0) {
    iVar1 = (**(code **)(*piRam0c33b21c + 0xb4))(0xe);
    *puRam0c33b220 = (char)param_1;
  }
  else {
    iVar1 = (**(code **)(*piRam0c33b21c + 0xb4))(0xd);
    *puRam0c33b220 = (char)param_1;
  }
  if (-1 < iVar1) {
    return;
  }
  func_0x0c130d74(3,uRam0c33b228,uRam0c33b224,iVar1,param_4);
  return;
}


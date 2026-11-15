/* Odieresissmall @ 0xc7f4c38 */

void Odieresissmall(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_2 * 2) = unaff_r4;
  func_0x0c8547b0(1,uRam0c7f4c84,uRam0c7f4c80,0x3cc);
  iVar1 = func_0x0c7d6e00(param_1,*puRam0c7f4c88,param_3,param_4,*puRam0c7f4c88);
  if ((int)((uint)*(byte *)(iVar1 + 0x48) << 0x1f) < 0) {
    iVar1 = *(int *)(iVar1 + 0x50);
  }
  else {
    iVar1 = iVar1 + 0x49;
  }
  func_0x0c7d6b7c(param_1,iVar1);
  return;
}


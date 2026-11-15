/* ZFCF @ 0xc2617ec */

uint ZFCF(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = sfJfI(param_4 + 0xc4c);
  uVar2 = iVar1 - *(int *)(param_4 + 0xc48);
  if ((uint)(param_3 * param_2) <= uVar2) {
    uVar2 = param_3 * param_2;
  }
  if (uVar2 == 0) {
    return 0;
  }
  iVar1 = func_0x0c240ebc(param_4 + 0xc4c);
  func_0x0c4c8e04(param_1,iVar1 + *(int *)(param_4 + 0xc48),uVar2);
  *(uint *)(param_4 + 0xc48) = *(int *)(param_4 + 0xc48) + uVar2;
  return uVar2;
}


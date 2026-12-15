// FUN_0c8947fc @ 0xc8947fc  (thumb)

void FUN_0c8947fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xad) << 0x1f)) {
    func_0x0c596c78(2,0x2ccc21c8,799,0x2cdfabcc,0x2ccc2224);
    return;
  }
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x90))) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x88) + param_2 * 4), iVar3 != 0)) {
    iVar3 = *(int *)(iVar3 + 0x30);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    FUN_0ca4ef40(6,0,0x2ccc2244,0x2ccbe4d8,0x2cdfabb0,param_2,iVar3);
    iVar3 = *(int *)(*(int *)(param_1 + 0x88) + param_2 * 4);
    if (((iVar3 != 0) && (*(int *)(iVar3 + 0x30) != 0)) && (*(int *)(iVar3 + 0xc) != 0)) {
      iVar1 = func_0x0c597298();
      if ((iVar1 == 0) || (iVar2 = func_0x0c596168(iVar1,0x2cdfad84), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c8948a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
        return;
      }
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) | 2;
      (**(code **)(iVar3 + 0xc))(*(undefined4 *)(iVar3 + 0x30),*(undefined4 *)(iVar3 + 0x28));
      *(byte *)(iVar1 + 0xae) = *(byte *)(iVar1 + 0xae) & 0xfd;
    }
  }
  return;
}



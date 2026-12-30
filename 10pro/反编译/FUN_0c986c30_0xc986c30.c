// FUN_0c986c30 @ 0xc986c30  (thumb)

void FUN_0c986c30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = func_0x0ca00bc0(param_1,&UNK_0ca46c31,param_3,param_4,param_4);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x1c) != 0)) &&
     (iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 4), iVar2 != 0)) {
    uVar1 = UnsignedSaturate(param_2,8);
    UnsignedDoesSaturate(param_2,8);
    func_0x0ca00a40(iVar2,uVar1 & 0xff,0);
  }
  return;
}



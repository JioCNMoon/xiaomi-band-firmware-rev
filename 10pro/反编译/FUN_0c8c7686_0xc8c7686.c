// FUN_0c8c7686 @ 0xc8c7686  (thumb)

void FUN_0c8c7686(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0ca00a48(param_4,0x2cb99c94);
  if (iVar1 == 0) {
    func_0x0ca00a30(*(undefined4 *)(param_1 + 0x14),1);
    func_0x0ca00540(*(undefined4 *)(param_1 + 0x14),0x100000);
    return;
  }
  func_0x0ca000c0(*(undefined4 *)(param_1 + 0x14),0x100000);
  func_0x0ca002d0(*(undefined4 *)(param_1 + 0x14),&UNK_0c9862dd,0x16,param_1);
  if (*(int *)(param_1 + 0x254) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x254) + 0x44);
    uVar2 = *(undefined4 *)(param_1 + 0x14);
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x20) == 0)) goto LAB_0c8c76e4;
    iVar1 = func_0x0ca00e08(uVar2,0,0xc);
    if (0 < iVar1) {
      return;
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x14);
LAB_0c8c76e4:
  func_0x0ca00a30(uVar2,0);
  return;
}



// FUN_0c9a776a @ 0xc9a776a  (thumb)

void FUN_0c9a776a(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar3 = *(int *)(param_1 + 0x534);
    param_3 = param_3 - *(int *)(param_1 + 0x53c) * (param_3 / *(int *)(param_1 + 0x53c));
    uVar1 = func_0x0ca00260(param_2,0);
    func_0x0ca01328(uVar1,*(undefined4 *)(iVar3 + param_3 * 8));
    uVar2 = func_0x0ca00e08(param_1,0,0x58);
    func_0x0ca010d0(uVar1,uVar2,0);
    *(int *)(param_2 + 0x18) = iVar3 + param_3 * 8;
  }
  return;
}



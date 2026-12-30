// FUN_0c8d0ffc @ 0xc8d0ffc  (thumb)

void FUN_0c8d0ffc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 != 0) {
    FUN_0c8f8d68(param_1 + 0x228,0xb1,0,2);
    *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 1;
    return;
  }
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c8d0368(param_1,param_2);
    *(int *)(param_1 + 0xbc) = iVar1;
    uVar3 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = FUN_0c96fe18(iVar1,*(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x6c));
    func_0x0ca00a58(uVar3,uVar2);
    FUN_0c8cf1ec(param_1,0xb1,iVar1,0);
    FUN_0c8f8d68(param_1 + 0x228,0xb1,iVar1,0);
    if (*(int *)(param_1 + 0x24c) == 0) {
      *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 1;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x24c) * iVar1;
    func_0x0ca00e18(*(undefined4 *)(param_1 + 0x14),iVar1 / 100,0,iVar1 * 0x51eb851f);
    *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 1;
    return;
  }
  uVar2 = FUN_0c96fbec(param_2);
  FUN_0c8cf1ec(param_1,0xb1,uVar2,1);
  FUN_0c8f8d68(param_1 + 0x228,0xb1,uVar2,1);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 1;
  return;
}



// FUN_0c8d0f40 @ 0xc8d0f40  (thumb)

void FUN_0c8d0f40(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c965904(param_2);
  if (iVar1 != 0) {
    FUN_0c8f8d68(param_1 + 0x228,0x46,0,2);
    *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 2;
    return;
  }
  iVar1 = FUN_0c965938(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c8d0368(param_1,param_2);
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    uVar3 = FUN_0c96fe18(uVar2,*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x70));
    func_0x0ca01188(uVar4,uVar3);
    FUN_0c8cf1ec(param_1,0x46,uVar2,0);
    FUN_0c8f8d68(param_1 + 0x228,0x46,uVar2,0);
    *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 2;
    return;
  }
  uVar2 = FUN_0c96fbec(param_2);
  FUN_0c8cf1ec(param_1,0x46,uVar2,1);
  FUN_0c8f8d68(param_1 + 0x228,0x46,uVar2,1);
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 2;
  return;
}



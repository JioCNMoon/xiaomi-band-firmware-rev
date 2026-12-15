// FUN_0c46f494 @ 0xc46f494  (thumb)

void FUN_0c46f494(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c4a5db8(param_2);
  if (iVar1 != 0) {
    FUN_0c452fbc(param_1 + 0x80,0x48,0,2);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
    return;
  }
  iVar1 = FUN_0c4a5dec(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c43edf8(param_1,param_2);
    iVar1 = param_1 + 0x80;
    *(undefined4 *)(param_1 + 100) = uVar2;
    uVar5 = *(undefined4 *)(param_1 + 8);
    uVar3 = FUN_0c453f3c(iVar1);
    uVar4 = FUN_0c453fb4(iVar1);
    uVar3 = FUN_0c4abce0(uVar2,uVar3,uVar4);
    func_0x0c596670(uVar5,uVar3);
    FUN_0c43dd20(param_1,0x48,uVar2,0);
    FUN_0c452fbc(iVar1,0x48,uVar2,0);
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
    return;
  }
  uVar2 = FUN_0c4abaac(param_2);
  FUN_0c43dd20(param_1,0x48,uVar2,1);
  FUN_0c452fbc(param_1 + 0x80,0x48,uVar2,1);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
  return;
}


